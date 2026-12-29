# CHud::DrawCrossHairs

Scope: `libGTASA.so` SHA-256 `92b3714534742cf8e31eba35dbfd5e83871ecb5b936f5519d9b6ef3562234f9e`, ELF64/AArch64 little-endian ET_DYN. GNU Build ID not shown.

- **ELF, static_verified:** `_ZN4CHud14DrawCrossHairsEv` is a defined GLOBAL DEFAULT FUNC, section 9, value `0x51C694`, 2360 bytes. The function is in executable PT_LOAD with `p_vaddr = p_offset = 0`; for this entry file offset also equals `0x51C694`. Not a runtime VA. Dynamic lookup untested.
- **Signature, static_verified:** `static void DrawCrossHairs();` inside CHud. `hud.cpp:953`, definition DIE `0x00b06ca1`, references `hud.h:237`, declaration DIE `0x00af8b19`. Neither has a return type or object pointer; no direct formal parameters shown. `pPlayerPed` is a local. Range: `[0x51C694, 0x51CFCC)`.
- **Observed caller:** `CHud::Draw()` listing entry `0x51F6F0` calls at `0x51F7E4`, after checking a byte at `TheCamera + 0x43` and skipping when nonzero. Do not infer all callers or a tested render-thread contract.
- **Decompiler correction:** `LSL` at `0x51C720` and `0x51C754` uses 64-bit X registers; `0x51C7A8` uses 32-bit W registers with mask `0x1005`. Preserve width and bounds checks when reconstructing C++.
- **Inlining:** DWARF `0x00b06d10` and `0x00b06d2e` identify inline `CPed::GetWeapon()` fragments. Intercepting the out-of-line symbol does not observe these fragments.

Evidence: user `readelf` / `llvm-dwarfdump`, `libGTASA.txt` lines 553638 onward, and `CHud.txt` lines 564 onward and 3908–3910. No active hook or AML/FLA runtime validation is included.
