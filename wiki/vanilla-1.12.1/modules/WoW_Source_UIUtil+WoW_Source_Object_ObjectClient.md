# WoW_Source_UIUtil+WoW_Source_Object_ObjectClient

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x00513bd0` | `InputControl_ClickMove` | 376 | Returns 0, and when Player_C_CheckActionMode and the local-player lookup succeed it aborts a flagged cast through AbortCast, sends opcode 0x13B through SendU32_Opcode013b for a channel spell, and if movement flags allow it clears AFK through CLEARED_AFK and calls Unit_C_ClickMoveOrOpcode171; a failed gate returns 0 first. |
| `0x00517fc0` | `UnitLevel` | 404 | Only function that references the usage string for UnitLevel. |
| `0x00519500` | `UnitBuff` | 862 | Only function that references the usage string for UnitBuff. |
| `0x00529a40` | `Unit_AppendSpecialInfo` | 1152 | Appends damage, armor, health, resistance, diet, tame, and pet-spell lines with 0x00703bf0, 0x0064a7f0, and 0x005303b0, and returns void; a null or empty string from 0x00703bf0 skips a resistance line, and a null +0xb30, a clear bit 1 at that record +0x14, or a zero +0x1c appends NOT_TAMEABLE instead of the pet spells. |
| `0x00529fe0` | `Tooltip_SetUnit` | 2613 | Fills the unit tooltip for the guid with the name, a TOOLTIP_UNIT_LEVEL class or type line, and PLAYER, CORPSE, offline, PVP, rank, and resurrect lines, calls 0x00529ec0 when the unit is skinnable, then virtual +0x88, and returns 0, while a miss of the unit and both corpse lookups clears the tooltip through virtual +0x84 and returns 0. |
| `0x0060dea0` | `Unit_C_ClickMoveOrOpcode171` | 201 | Calls 0x0060e990, then 0x00617930 when UNIT_FIELD_MOUNTDISPLAYID at view +0x1fc is below 1 or movement flags have a low nibble, and otherwise writes opcode 0x171 through 0x00418190 and TheSendFanIn when bits 0x30 are clear and 0x00605650 returns 0; a set 0x30 mask or a nonzero 0x00605650 returns without sending. |
| `0x006125c0` | `Unit_C_PvPCacheByte31` | 46 | Returns 1 only when UNIT_FIELD_FLAGS bit 0x1000 is set, the creature cache at +0xb30 is present, and its byte at +0x31 is nonzero; any miss returns 0, and the function calls nothing. |
| `0x00612610` | `Unit_C_CacheShowsFaction` | 25 | Returns 1 when the creature cache at +0xb30 is null or bit 4 of its dword at +0x14 is clear, and returns 0 when that bit is set; the unit tooltip walks the faction lines only when this returns nonzero. |
| `0x00617930` | `Movement_C_QueueJumpZero` | 56 | Queues move-event type 7, the jump type used by opcode 0xbb, through 0x00617570 with byte 1 and a zero position, and returns nothing; 0x0060dea0 calls it from click-move, and this function neither sets bit 0x2000 nor has a failure return. |
