# Reference index

Start with the [verified CHud case](catalog/chud-draw-cross-hairs.md) and the [AML plugin playbook](aml-plugin-workflow.md). Target: GTA SA Android classic 2.10 arm64-v8a, AML 1.4.0, FLA 7.6. This stack is an intended target; no device compatibility has been established.

- [AndroidModLoader](https://<scrubbed-url-domain>/RusJJ/AndroidModLoader): pin `mod/` headers and inspect `template_of_mod/` and `docs/DOCUMENTATION_EN.MD`.
- [AML Plugin SDK](https://<scrubbed-url-domain>/AndroidModLoader/aml-psdk): compare `examples/game_sa/` and target headers to concrete ELF/DWARF evidence.
- [Android NDK ABIs](https://<scrubbed-url-domain>/ndk/guides/abis) and [Arm AAPCS64](https://<scrubbed-url-domain>/ARM-software/abi-aa/blob/main/aapcs64/aapcs64.rst): check argument placement, data alignment and return ABI.
- [Ghidra](https://<scrubbed-url-domain>/NationalSecurityAgency/ghidra) and [Android matching project](https://<scrubbed-url-domain>/Almamu/gtasa-android-matching): supplementary references, not replacement for the user's exports.
- [FLA upstream](https://<scrubbed-url-domain>/fastman92/fastman92_limit_adjuster): confirm exact runtime and INI separately; do not equate upstream HEAD or `.fastman92.*` sections to FLA 7.6 compatibility.
