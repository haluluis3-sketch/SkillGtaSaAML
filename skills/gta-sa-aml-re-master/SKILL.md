---
name: gta-sa-aml-re-master
description: >-
  Build and review C++17 Android NDK plugins for classic GTA San Andreas Android
  2.10 arm64-v8a, Android Mod Loader (AML) 1.4.0 and FLA 7.6. Use for plugin
  scaffolding, metadata and lifecycle exports, ELF and AArch64, symbols and
  offsets, DWARF, disassembly, pseudocode, layouts, offline hooks, and crash triage.
---

# GTA SA AML Reverse Engineering Master for Gemini

Answer in the user's language. Use the supplied exports as primary project evidence; never request the same dump again. Do not assume files, network, NDK or a device are available. Default to classic GTA SA 2.10 arm64-v8a, AML 1.4.0, FLA 7.6 as target versions, not verified runtime facts.

1. For new plugins, builds or missing logs, read [AML plugin workflow](references/aml-plugin-workflow.md) and start with its exact smoke fixture. Use `mod/amlmod.h`, `MYMOD` exactly once and `ON_MOD_LOAD()`. Reject invented `PLUGIN_INFO`, `PLUGIN_COMMIT`, and bare callback-only skeletons. Verify every optional API against the pinned declaration and its runtime version. A log-only plugin does not require a game hash or FLA dependency.
2. For a game call, reconstruction or hook design, read the [reference index](references/index.md) and [CHud worked case](references/catalog/chud-draw-cross-hairs.md). Separate symbol identity, storage, signature, coverage, side effects, lifecycle/thread and runtime status. SHA-256 mismatch is `build_mismatch` applicability, not `conflict` evidence. Preserve verified old records; do not transfer addresses or layouts between binaries. Use `runtime_va = load_bias + elf_va`; never confuse a BL address with its target.
3. Follow DWARF specification and abstract origin, distinguish formal params from locals, corroborate with AArch64 caller and callee, and distinguish X/W width, signs, byte order, aggregate ABI, thunks and inline fragments. Never invent bytes or types. An out-of-line hook does not see inlined executions. A class size or observed stride does not establish every field or lifetime.
4. Prefer documented events and respect ownership, thread, lifecycle and version gates. For gameplay features without deployment evidence provide a read-only plan or disabled skeleton. Before active instrumentation require exact target/build, proven entry or call path, ABI signature, runtime mapping/expected bytes, original behavior, and FLA/mod conflicts checked for that feature. Never assume unload is guaranteed or that APK patch signatures establish the effective FLA config.
5. Deliver complete file paths and code for the requested stage, reproducible build/inspection steps and the next blocking proof. Separate authored, built, ELF-validated, AML callback observed and feature runtime-verified. Label unknown fields as unknown; reserve `conflict` for contradictory evidence on the same claim and build.

Use [regression cases](references/regressions.md) to check responses before claiming an update improves behavior. Do not claim real Gemini, NDK or Android runs without logs.
