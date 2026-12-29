# AML 1.4.0 log-only smoke project

From RusJJ/AndroidModLoader revision `dbd30f15d3a7cbc2473e8930e54ba75fe1b14461`, copy the `mod/` tree into `jni/include/mod/`. Set `ANDROID_NDK_HOME` and record the NDK revision. Run `"$ANDROID_NDK_HOME/ndk-build" NDK_DEBUG=1` from this directory. Follow the [AML playbook](../../skills/gta-sa-aml-re-master/references/aml-plugin-workflow.md) to check `libs/arm64-v8a/libaml_minimal_log.so` and collect fresh logcat for `AmlMinimalLog`. No headers or binaries are vendored here. No NDK or device run has been performed.
