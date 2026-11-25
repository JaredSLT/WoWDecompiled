# WoW_Source_Magic_MagicClient+WoW_Source_Object_ObjectClient

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x006e5250` | `Spell_C_ArmCast` | 562 | Copies the target mask from spell record +0x34, adjusts it from the implicit target at +0x148, and returns 1 after 0x006e54f0 when the mask is 0 or after a nonzero return from 0x006e5b40; a failed bind returns 0 unless the guid does not resolve and the max from 0x006e3480 is above 100, which still sends, and the ground-target case returns 0. |
