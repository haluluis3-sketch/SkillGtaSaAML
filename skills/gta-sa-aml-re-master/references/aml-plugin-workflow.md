# AML 1.4.0 plugin authoring and acceptance

## Pinned contract

Use RusJJ/AndroidModLoader commit `dbd30f15d3a7cbc2473e8930e54ba75fe1b14461`. At that revision `mod/amlmod.h` defines `MYMOD` (unquoted arguments, one definition in one TU) and exports `__GetModInfo`; `ON_MOD_LOAD()` expands to a C-linkage JNI-exported `void OnModLoad()`. `MYMOD` initializes `aml` via the interface lookup; its attempt does not prove the pointer is non-null. `mod/iaml.h` declares `IAML_VER 01040000` but also lists methods under AML 1.4.1: never use `ListInterfaces`, `GetAppVersionName`, `GetAppVersionCode`, `GetApkPath` or `GetApkMD5` as 1.4.0 APIs merely because they compile. A header check is not a runtime check. Cite revision and path for each new AML dependency. Keep a single pinned `mod/` tree with sibling headers; never combine a random fork with another runtime's vtable. Do not link directly against `libAML.so` or `libGTASA.so` for the smoke test.

Sources: https://<scrubbed-url-domain>/RusJJ/AndroidModLoader/tree/dbd30f15d3a7cbc2473e8930e54ba75fe1b14461/mod and https://<scrubbed-url-domain>/ndk/guides/application_mk .

## Minimal reproducible fixture

Run from a project root containing `jni/`. Copy the pinned `mod/` tree to `jni/include/mod/`; do not place headers in `jni/mod/` unless you adjust the include root. Use a host with an Android NDK installed, record the exact revision, and keep separate source, output and device logs. No game `.so`, offsets, hooks or FLA dependency is needed for this fixture.

`jni/main.cpp`:

```cpp
#include <mod/amlmod.h>
#include <android/log.h>
#include <atomic>

#if !defined(__ANDROID__) || !defined(__aarch64__)
#error This fixture targets Android arm64-v8a only.
#endif
#if !defined(IAML_VER) || IAML_VER != 01040000
#error Use the pinned AML headers for this fixture.
#endif

MYMOD(net.haluluis3.amlminimallog, AML Minimal Log, 1.0.0, haluluis3)

ON_MOD_LOAD()
{
    static std::atomic_flag logged = ATOMIC_FLAG_INIT;
    if (!logged.test_and_set(std::memory_order_relaxed)) {
        __android_log_write(ANDROID_LOG_INFO, "AmlMinimalLog", "OnModLoad invoked once (arm64-v8a, no hooks)");
    }
}
```

`jni/Android.mk`:

```makefile
LOCAL_PATH := $(call my-dir)
include $(CLEAR_VARS)
LOCAL_MODULE := aml_minimal_log
LOCAL_SRC_FILES := main.cpp
LOCAL_C_INCLUDES := $(LOCAL_PATH)/include
LOCAL_LDLIBS := -llog -ldl
include $(BUILD_SHARED_LIBRARY)
```

`jni/Application.mk`:

```makefile
APP_ABI := arm64-v8a
APP_PLATFORM := android-21
APP_STL := c++_static
APP_CPPFLAGS := -std=c++17
```

Build and inspect:

```sh
"$ANDROID_NDK_HOME/ndk-build" NDK_DEBUG=1
SO=libs/arm64-v8a/libaml_minimal_log.so
readelf -h -l -d -W "$SO"
readelf --dyn-syms -W "$SO" | awk '$4=="FUNC" && $5=="GLOBAL" && $6=="DEFAULT" && $7!="UND" && ($8=="__GetModInfo" || $8=="OnModLoad") { print; seen[$8]=1 } END { exit !(seen["__GetModInfo"] && seen["OnModLoad"]) }'
adb logcat -v threadtime 'AmlMinimalLog:I' '*:S'
```

Verify ET_DYN, ELF64, AArch64, and both exact exports. Review DT_NEEDED; direct dependence on AML/GTA is unexpected for this fixture. On 16 KiB devices check ELF LOAD alignment and the whole host stack; do not assume AML, GTA or FLA compatibility from plugin alignment. Install only the plugin .so in the actual configured AML mod folder. Record device, Android version, process and fresh cold-start log; one message is expected per loaded instance. A log from a prior process does not count. If missing, inspect the unfiltered loader/linker log and distinguish undiscovered module, wrong bitness, missing dependency, missing export and callback crash. Preserve the matching unstripped plugin in `obj/local/arm64-v8a/` for symbolication.

## Expand by feature, not by offsets

Separate entry/config, compatibility, engine adapter and feature logic. A loaded module is not proof of renderer/pool readiness; Java UI and game/render thread are not interchangeable. Avoid crossing STL and allocation ownership boundaries without an explicit ABI contract. Never use stale pointers across reloads. Prefer documented extension points. An entry hook covers out-of-line calls reaching that entry; a PLT hook covers only that path; a branch site is not the callee. If runtime preconditions are missing, deliver a disabled feature and a concrete evidence checklist, not an active patch. FLA-dependent behavior requires the actual FLA runtime/hash, effective config and a comparable device test. No production hooks are included here.
