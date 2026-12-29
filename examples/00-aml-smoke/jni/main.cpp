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
