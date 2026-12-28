# Reference index

Target: GTA SA Android classic 2.10 arm64-v8a, AML 1.4.0, FLA 7.6. The stack is the intended target, not verified device compatibility.

- [AML plugin workflow](aml-plugin-workflow.md): copy-ready C++17 smoke plugin and validation gates.
- [CHud worked case](catalog/chud-draw-cross-hairs.md): user ELF, DWARF and disassembly evidence scoped to the exact libGTASA.so SHA-256.
- [Regression cases](regressions.md): loader metadata, version trap, hash mismatch, address/inline, missing logs and FLA/lifetime.
- [Pinned AML metadata and callbacks](https://<scrubbed-url-domain>/RusJJ/AndroidModLoader/blob/dbd30f15d3a7cbc2473e8930e54ba75fe1b14461/mod/amlmod.h) and [pinned IAML version blocks](https://<scrubbed-url-domain>/RusJJ/AndroidModLoader/blob/dbd30f15d3a7cbc2473e8930e54ba75fe1b14461/mod/iaml.h). `01040000` is a C/C++ integer literal with a leading zero; use the exact header literal, not decimal 1040000. Per-API version and actual runtime still matter.
- [Android NDK ABIs](https://<scrubbed-url-domain>/ndk/guides/abis) and [Arm AAPCS64](https://<scrubbed-url-domain>/ARM-software/abi-aa/blob/main/aapcs64/aapcs64.rst) for argument, return and layout rules.
- [AML Plugin SDK](https://<scrubbed-url-domain>/AndroidModLoader/aml-psdk), [Ghidra](https://<scrubbed-url-domain>/NationalSecurityAgency/ghidra), [Android matching project](https://<scrubbed-url-domain>/Almamu/gtasa-android-matching) and [FLA upstream](https://<scrubbed-url-domain>/fastman92/fastman92_limit_adjuster): supplementary; no automatic offset transfer or proof of effective FLA 7.6 configuration.
