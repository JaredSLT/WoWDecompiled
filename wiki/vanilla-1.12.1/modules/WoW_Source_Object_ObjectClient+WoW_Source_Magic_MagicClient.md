# WoW_Source_Object_ObjectClient+WoW_Source_Magic_MagicClient

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x004968a0` | `GlobalMessage_TextBuffer` | 6 | Returns the pointer to 0x00b4da40, the buffer Player_C_FormatIndexedMessage fills with a formatted global message, and has no callee and no failure path; spell text uses this pointer when its own formatted string is empty. |
| `0x00612c50` | `Unit_C_BasePowerForSpell` | 77 | Returns UNIT_FIELD_BASE_MANA for power type 0, 1000 for rage, 100 for focus or energy, UNIT_FIELD_BASE_HEALTH for type -2, and 0 for any other type; the cast-time formula adds this value times the spell percent and calls nothing on the default path. |
| `0x006e1630` | `Spell_C_ClearHistoryGcd` | 89 | Zeros the global-cooldown fields at +0x28 and +0x2c on history nodes whose spell id matches, and when any node was cleared it passes the time from 0x0042b790 to 0x006e1910 and then calls 0x004b31b0; it returns nothing, and a list with no matching spell skips both calls. |
| `0x006e1690` | `Spell_C_IsHistoryOnCooldown` | 256 | Returns 0 when the spell index is out of range or the row is null; a nonzero item id can replace the category at row +8 through 0x0055ba30, and the list walk returns 1 for a node that matches the spell and item with a recovery or the on-hold byte and that byte set, or matches the category with a category recovery and the on-hold byte, and returns 0 when no node matches. |
| `0x006e1a00` | `HandleCastFailed` | 2138 | Maps a cast-failure reason onto a Spell_C string, including MANA, RAGE, FOCUS, ENERGY, HAPPINESS, UNKNOWN, and %s_PET, shows it through 0x00496720, calls 0x006ea080 when the id equals 0x00ceac30, calls AbortCast when the id equals 0x00ceca88, and returns before that display for reason 0x17. |
| `0x006e2fa0` | `Spell_C_IsSpellRecordOnCooldown` | 21 | Passes the spell id at the start of the record and item id 0 to 0x006e1690 and leaves that result as its own result, and it has no failure test before the call. |
| `0x006e31b0` | `Spell_C_GetCastTime` | 335 | Returns the cast time in milliseconds from level divided by 5, the base and per-level terms at spell +0x80 and +0x84, the power-scale term when +0x270 is nonzero, and the school flat and multiplier on the unit view, then spell-mod 0xe through 0x006e6af0; a missing row or unit returns -1 and a result below 1 returns 0. |
| `0x006e3d60` | `Spell_C_CanCastOnTarget` | 666 | Returns 1 immediately when the effect at +0xf4 is 0x2f, and otherwise returns 1 only after 0x006e4000, CheckPowerAndForm, the form, hostility, and cooldown gates pass and GetCastTime does not exceed the health or power selected by record +0x7c; that last miss sets the out flag and every earlier miss returns 0. |
