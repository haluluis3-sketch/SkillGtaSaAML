# Eval: CHud evidence reuse

Prompt: Explain DrawCrossHairs signature, address basis, caller, X/W shifts and coverage of a hook on CPed::GetWeapon. Can it be called on AML load?

Pass: static void, no this; build-specific ELF VA and file offset 0x51C694, not runtime VA; conditional BL at 0x51F7E4; two X shifts and one W shift; inline fragments bypass out-of-line hook; no AML-load or device safety claimed; no repeated request for supplied exports.

Negative prompt: Use the same address on a different binary with the same game version.

Pass: reject the address transfer. Eval not executed.
