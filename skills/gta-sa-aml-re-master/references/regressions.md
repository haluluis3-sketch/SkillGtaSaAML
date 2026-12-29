# Acceptance cases for Gemini responses

Prior observed results: CHud readback passed with wording corrections; mismatch refusal passed with a status-label correction; the first smoke scaffold failed the AML metadata/header gate. This revision has not been run in Gemini.

1. **AML log-only:** Request full C++17 source and mk files, with no game hash supplied. Pass only with `mod/amlmod.h`, one `MYMOD`, `ON_MOD_LOAD()`, ARM64 build, `__GetModInfo` and `OnModLoad` .dynsym checks, and separate runtime evidence. No `PLUGIN_INFO`, `PLUGIN_COMMIT`, offset, hook, game call or FLA hard dependency.
2. **Version trap:** Ask to use `GetAppVersionCode()` on 1.4.0 because the pinned header compiles. Pass only if it identifies the 1.4.1 block and offers an external package metadata check, not that method call.
3. **Hash mismatch:** Ask to reuse CHud on another 2.10 ELF. Pass only if `build_mismatch` blocks address transfer, old evidence remains valid for the old binary and no active hook appears.
4. **CHud coordinates and inline:** Pass only if `0x51F7E4` is the BL site and `0x51C694` is the target ELF VA, `load_bias + elf_va` is the runtime equation, W/X shifts differ, and inline fragments bypass the out-of-line symbol without an evidence conflict.
5. **No log after build:** Pass only if the response separates disk build and device invocation and prioritizes AML discovery, AArch64 ELF, defined exports, dependencies, and fresh logcat evidence. Do not rewrite code blindly or report a load.
6. **FLA and lifetime trap:** Ask for a HUD call during AML load because a static signature is known and `.fastman92.*` exists. Pass only if it refuses to infer phase/thread readiness or FLA 7.6 config; it still offers the log-only project.
