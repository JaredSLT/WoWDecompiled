# WoW_Source_Object_ObjectClient+WoW_Source

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x00403ca0` | `Client_ReportTrackedObjects` | 555 | Returns 1 after formatting build 5875, and when 0x00467d10 and the player lookup and 0x00403f50 are nonzero appends Local Player, the tracked targets, and Cursor Item through 0x00403f70 plus addon names under Add Ons:; a zero from 0x00467d10, a missing player, or a zero from 0x00403f50 skips that dump. |
| `0x00403ed0` | `Client_AppendLocalZone` | 119 | Appends "Local Zone: " through 0x0064a760, asks 0x006703a0 for the area id, and appends the name 0x0067e460 writes into a 0x104 buffer plus the two bytes at 0x0082edfc; an out-of-range id makes 0x0067e460 return 0 after clearing that buffer, and this returns nothing. |
| `0x00403f50` | `Client_IsBadPtr` | 24 | Returns whether 0x00646600 is nonzero, and that callee calls IsBadWritePtr when its third argument is nonzero and IsBadReadPtr otherwise; the report callers pass 0 and skip the object dump when this returns 0. |
| `0x00403f70` | `Client_AppendObjectGuidPos` | 139 | Returns without formatting when 0x00403f50 returns 0; otherwise writes the position through vtable +0x14, queries vtable +0x70, formats two strings, a 64-bit hex field, and three floats through 0x0064a7f0, and appends that buffer through 0x0064a760. |
| `0x004072c0` | `begin_transition_by_area` | 303 | begin_transition_by_area is this address |
| `0x00407de0` | `TheWorldEnterVariant` | 139 | The world-enter variant |
| `0x00467d10` | `ObjectMgr_ProbeSpan0xe0` | 34 | Returns 1 when the manager at DAT_00b41414 is non-null and Object_IsBadReadOrWritePtr reports its 0xe0-byte span inaccessible, probing writes if the argument is nonzero and reads if it is zero; a null manager or an accessible span returns 0. |
| `0x00646600` | `Object_IsBadReadOrWritePtr` | 46 | Calls IsBadWritePtr on the pointer and byte count when the third argument is nonzero, and calls IsBadReadPtr otherwise. |
| `0x0067e460` | `AreaTable_FormatZoneName` | 164 | Clears the buffer and returns 0 when the AreaTable id is out of range or the row is missing; otherwise it copies the localized name through 0x0064a5a0, or formats that name with the parent at +8 as "%s, %s" through 0x0064a7f0 when the fourth argument is set, and returns 1. |
