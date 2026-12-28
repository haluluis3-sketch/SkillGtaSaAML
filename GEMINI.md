# SkillGtaSaAML: Gemini deployment

Gemini is the target platform for GTA SA AML Reverse Engineering Master. The canonical Agent Skill stays in `skills/gta-sa-aml-re-master/`. Keep its manifest, AML playbook, and build-scoped CHud findings together. Do not assume the repository contains the user's raw binaries or exports.

## Gemini Apps

Zip the contents of `skills/gta-sa-aml-re-master/` so `SKILL.md` is at the archive root and `references/` is beside it. Exclude the repository root, evals, and any raw game artifacts. Open Gemini, select Customize > Skills > Create > Upload, choose the archive, and review the skill before creating it. Feature access depends on the account. See https://<scrubbed-url-domain>/gemini/answer/18977944?hl=en.

## Gemini CLI

From the repo root run `gemini skills link ./skills/gta-sa-aml-re-master --scope workspace`. In the interactive session run `/skills list`; if needed use `/skills reload`. See https://<scrubbed-url-domain>/docs/cli/using-agent-skills/.

## Smoke test

Ask Gemini to explain `CHud::DrawCrossHairs()` using the bundled catalog. Pass: static void without `this`, `0x51C694` is a build-scoped ELF VA rather than a runtime address, and no hook readiness claim. Do not re-request supplied exports. Gemini activation and on-device testing have not been run.
