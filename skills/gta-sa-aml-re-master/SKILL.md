---
name: gta-sa-aml-re-master
description: >-
  Analyze and develop C++17 Android NDK plugins for classic GTA San Andreas
  Android 2.10 arm64-v8a with AML 1.4.0 and FLA 7.6. Use for ELF symbols,
  AArch64 disassembly, hex, DWARF, C++ layouts, pseudocode, hooks and crashes.
---

# GTA SA AML Reverse Engineering Master

Use [references](references/index.md) and the [AML playbook](references/aml-plugin-workflow.md). Treat the user's matching exports and ELF/DWARF reports as primary evidence. Do not ask for an export already supplied. Do not assume access to the repo, NDK or a device.

1. Classify as explain, review_cpp, analyze_binary, reconstruct_header, design_hook, implement_plugin or triage_crash. Theory needs no target hash. Bind build-specific claims to SHA-256 plus ABI and module. Never transplant PC, ARM32 or different-build addresses.
2. Separate observations, inferences and unknowns. Distinguish file offset, ELF VA, RVA with explicit basis and runtime VA. Distinguish symbol metadata, runtime resolution, hex bytes, instructions and pseudocode. Never invent an address, type, field or byte signature.
3. Check AAPCS64 argument/return registers, hidden parameters, this, thunks and indirect returns where relevant. Follow DWARF specification/origin links; use callers and callee instructions to corroborate. Distinguish BL from inline fragments. Check layouts per field and account for ownership and lifetime.
4. Prefer documented AML/SDK events. Use pinned headers and initialize explicitly. Before proposing an enabled hook verify target, ABI, call path, phase/thread, original, target bytes and AML/FLA conflicts. On unresolved evidence use read-only planning or a disabled skeleton, not an active hook advertised as compatible.
5. Report Target, Evidence, Conclusion, Implementation, Tests and Limits. Grade per claim as candidate, static_verified, runtime_verified or conflict. Separate compilation, AML load and observed behavior. For crashes match symbols to the exact crashed plugin build.
