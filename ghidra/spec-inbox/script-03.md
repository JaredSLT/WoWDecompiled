# script-03

Script bodies below. `ecx` on entry is the Lua state, saved and passed back as `ecx` into the Lua calls. A usage string is the `luaL_error` argument, not the read set. No function here reads an inbound packet. None of these bodies appends an opcode. Callees were not opened.

The looked-up object, where a section uses `ScriptEvents_LookupUnit`, is that call at `0x00515940` with `ecx` equal to the string from `lua_tostring_Index2adr`. A zero return is the miss path for that section.

## UnitIsTappedByPlayer

`0x00519d00`, catalog name `UnitIsTappedByPlayer`, size 108. Manifest arguments: `unit`. One stack argument, index 1. Return count 1, or 0 on the usage failure.

`Lua_TypeTagIs3Or4` at `0x006f3510` is called with `edx` 1. A zero return calls `luaL_error` at `0x006f4940` with `Usage: UnitIsTappedByPlayer("unit")` at `0x00851334` and returns 0. Otherwise index 1 is read with `lua_tostring_Index2adr` at `0x006f3690` (`edx` 1) and that pointer is passed to `ScriptEvents_LookupUnit`. A zero lookup, or a clear bit, pushes nil. A nonzero lookup reads the pointer at object `at_0x110`, then the byte at that pointer `at_0x224`. The compare is `test` mask `8` at `0x00519d40`. Nonzero: `lua_pushnumber` at `0x006f3810` of the double whose low dword is 0 and high dword is `0x3ff00000`, return 1. Zero: `Lua_lua_pushnil` at `0x006f37f0`, return 1. No store. No opcode.

## UnitIsTrivial

`0x00519d70`, catalog name `UnitIsTrivial`, size 104. Manifest arguments: `unit`. One stack argument, index 1. Return count 1, or 0 on the usage failure.

Same argument check as `UnitIsTappedByPlayer`. The error string at `0x00851358` is `Usage: UnitIsTrivial("unit")`. Index 1 is the string passed to `ScriptEvents_LookupUnit`. A zero lookup pushes nil. A nonzero lookup is passed in `ecx` to `Player_C_UnitIsGray` at `0x005f0700`. Nonzero `al`: the same 1.0 double, return 1. Zero `al`: `Lua_lua_pushnil`, return 1. This body does not read a field of the object. No store. No opcode.

## UnitIsCivilian

`0x00519de0`, catalog name `UnitIsCivilian`, size 104. Manifest arguments: `unit`. One stack argument, index 1. Return count 1, or 0 on the usage failure.

Same argument check. The error string at `0x00851378` is `Usage: UnitIsCivilian("unit")`. Index 1 is the string passed to `ScriptEvents_LookupUnit`. A zero lookup pushes nil. A nonzero lookup is passed in `ecx` to `Player_C_IsCivilian` at `0x00612550`. Nonzero `al`: the same 1.0 double, return 1. Zero `al`: `Lua_lua_pushnil`, return 1. This body does not read a field of the object. No store. No opcode.

## UnitHasRelicSlot

`0x00519e50`, catalog name `UnitHasRelicSlot`, size 149. Manifest arguments: `unit`. One stack argument, index 1. Return count 1, or 0 on the usage failure.

Same argument check. The error string at `0x00851398` is `Usage: UnitHasRelicSlot("unit")`. Index 1 is the string passed to `ScriptEvents_LookupUnit`. Any miss below pushes nil and returns 1. A nonzero lookup reads the pointer at object `at_0x8`, then the uint32 at that pointer `at_0x8`. `shr` 4 at `0x00519e90` and `test dl, 1` at `0x00519e93` require bit 4 set. Then the pointer at object `at_0x110` supplies the byte at `at_0x79`, zero-extended. The `jl` at `0x00519ea4` follows `test eax, eax` on that zero-extended byte and does not reject it. The rejecting compare is signed `jg` at `0x00519eac` against the dword at `0x00c0def8`. The row is the uint32 at `0x00c0def4 + byte * 4`. A zero row misses. The uint32 at the row `at_0x40` must be nonzero. Success pushes the same 1.0 double and returns 1. No store. No opcode.

## UnitCreatureType

`0x0051a280`, catalog name `UnitCreatureType`, size 130. Manifest arguments: `unit`. One stack argument, index 1. Return count 1, or 0 on the usage failure.

Same argument check. The error string at `0x008513e4` is `Usage: UnitCreatureType("unit")`. Index 1 is the string passed to `ScriptEvents_LookupUnit`. A zero lookup pushes nil. A nonzero lookup is passed in `ecx` to `Unit_C_CreatureType` at `0x00605570`. The return misses on zero, on signed `< 0` (`jl` at `0x0051a2c5`), or on signed `>` the dword at `0x00c0de30` (`jg` at `0x0051a2cd`). The row is the uint32 at `0x00c0de2c + index * 4`. A zero row pushes nil. Otherwise the uint32 at `0x00c0e080` is the scale: the pointer passed in `edx` to `Lua_PushCStringOrNil` at `0x006f3890` is the uint32 at `row + scale * 4 + 4` (`0x0051a2e2`). `ecx` is the Lua state. Return 1. No store. No opcode.

## UnitCreatureFamily

`0x0051a310`, catalog name `UnitCreatureFamily`, size 130. Manifest arguments: `unit`. One stack argument, index 1. Return count 1, or 0 on the usage failure.

Same argument check. The error string at `0x00851404` is `Usage: UnitCreatureFamily("unit")`. Index 1 is the string passed to `ScriptEvents_LookupUnit`. A zero lookup pushes nil. A nonzero lookup is passed in `ecx` to `Unit_C_CreatureFamily` at `0x006055e0`. The same three rejects: zero, signed `< 0` (`0x0051a355`), signed `>` the dword at `0x00c0de80` (`0x0051a35d`). The row is the uint32 at `0x00c0de7c + index * 4`. A zero row pushes nil. Otherwise the pointer in `edx` is the uint32 at `row + (uint32 at 0x00c0e080) * 4 + 0x20` (`0x0051a372`), passed to `Lua_PushCStringOrNil`. Return 1. No store. No opcode.

## UnitPVPRank

`0x0051a8a0`, catalog name `UnitPVPRank`, size 139. Manifest arguments: `unit`. One stack argument, index 1. Return count 1, or 0 on the usage failure. The miss path pushes a number, not nil.

Same argument check. The error string at `0x00851430` is `Usage: UnitPVPRank("unit")`. Index 1 is the string passed to `ScriptEvents_LookupUnit`. A zero lookup, or a clear bit, pushes the double 0 (`push 0; push 0` at `0x0051a916`) and returns 1. A nonzero lookup reads the pointer at object `at_0x8`, then the uint32 at that pointer `at_0x8`. `shr` 4 and `test dl, 1` at `0x0051a8e7` require bit 4 set. The pointer at object `at_0xe68` supplies the byte at `at_0x1f`, zero-extended, stored to a stack dword, and `fild` / `fstp` as the qword passed to `lua_pushnumber` (`0x0051a8f5`). Return 1. A zero byte on the success path still pushes double 0. No object store. No opcode.

## SetUnitBuff

`0x00534ac0`, catalog name `SetUnitBuff`, size 809. Manifest arguments: `unit, index [,raidFilter]`. Measured stack indexes are 1 through 4. Return count 0. Failure return 0. No opcode.

If the dword at `0x00c0d414` is 0, the dword at `0x00ceef6c` is incremented and that value is stored to both `0x00ceef6c` and `0x00c0d414` (`0x00534ad4`). Otherwise the existing dword at `0x00c0d414` is kept and nothing is stored. That dword is the stack argument to the indirect call below.

Index 1 is passed to `Lua_TypeFromIndex2adr` at `0x006f3400` with `edx` 1. The compare is `cmp eax, 5` at `0x00534af2`. Not equal: `luaL_error` with `Attempt to find 'this' in non-table object (used '.' instead of ':' ?)` at `0x00847ef8`. Equal: `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` with `edx` 1 and a stack dword 0, then `lua_touserdata` at `0x006f3740` with `edx` `0xffffffff`, then `Lua_lua_settop` at `0x006f3080` with `edx` `0xfffffffe`. A null userdata calls `luaL_error` with `Attempt to find 'this' in non-framescript object` at `0x00847ec0`. A non-null userdata is `ecx` for the dword at `[*userdata + 0x10]`, with the counter dword pushed. A zero `al` calls `luaL_error` with `Wrong object type for member function` at `0x00847e98`. If any of those three `luaL_error` calls returns, the saved object pointer is stored as 0 and the argument check still runs (`0x00534b49`). A nonzero `al` saves the userdata.

Index 2 must make `Lua_TypeTagIs3Or4` nonzero (`edx` 2). Index 3 must make `lua_isnumber` at `0x006f34d0` nonzero (`edx` 3). If either is zero, `luaL_error` with `Usage: SetUnitBuff("unit", index [,raidFilter])` at `0x008554f8` and return 0. The body only rejects those two arguments that way. A failing range returns 0 with no usage string.

Index 2 is read with `lua_tostring_Index2adr` (`edx` 2). That pointer is `ecx` for `ScriptEvents_ResolveUnitToken` at `0x00515970`. The 8-byte result is kept: low dword `eax` at a local, high dword `edx` at the next local. `TheTypedLookup` at `0x00468460` gets `ecx` 8, `edx` `0x00854750`, and, top of stack first, the low dword, the high dword, and `0x10a7`. The bytes at `0x00854750` are `E:\build\buildWoW\WoW\Source\UIUtil\Tooltip.cpp`. Index 3 is `lua_tonumber` at `0x006f3620` (`edx` 3), then `TheTruncateItCalls` at `0x0040a2b0`, then `dec`. Unsigned compare at `0x00534bc5`: if that value is `>= 0x20`, return 0. The kept index is that decremented value, so the passing truncated numbers are 1 through 32.

`FrameScript_CoerceEnabled` at `0x006f1c10` is called with `edx` 4 and a stack dword 0. Its return is the filter flag.

If the lookup is nonzero and `Object_TestE4Mask1` at `0x00614ea0` (`ecx` the lookup) returns 0, the aura walk runs and the group path does not. The pointer is object `at_0x110`. Slot offsets run from `0xa4` through `0x120` inclusive, step 4, and the slot index runs 0 through 31. The end compare is `cmp eax, 0x124; jb` after the add, at `0x00534c8e`. Each slot is the int32 at `view + offset`. Signed `<= 0` (`jle` at `0x00534c1b`) skips the slot. Otherwise the byte at `view + 0x164 + (index / 2)` is shifted by `(index & 1) << 2`. The divide and remainder are the signed sequence at `0x00534c1d` (`cdq`, `sar` 1, `and 0x80000001`, and the negative fix). These indexes are nonnegative, so that is index/2 and the low bit times 4. `test dl, 0xe` at `0x00534c3f` must be nonzero. A nibble of 1 is not counted. The int32 must also be signed `<=` the dword at `0x00c0d78c`. The row is the uint32 at `0x00c0d788 + id * 4`. A zero row skips. `SetUnitBuff_LowByte1IfSlotsClear` at `0x00534df0` gets `ecx` the row and must return a nonzero `al`. If the filter flag is nonzero, `UnitBuff_PassesFilter` at `0x004b3870` gets `ecx` equal to the uint32 at the row `at_0x0` and must return nonzero. A zero filter flag skips that call. Each slot that passes increments a count. When the count equals the decremented index, the walk stops. The arguments reloaded from the view are the uint32 at `view + 0xa4 + index * 4`, the byte at `view + 0x17c + index`, the byte at `view + 0x1ac + index` plus 1, and the same nibble masked with `and eax, 0xffffff0f` at `0x00534cd8`. If the offsets pass `0x120` with no match, return 0. The group path is not tried.

The group path runs when the lookup is 0 or `Object_TestE4Mask1` is nonzero. `Group_MemberRecordForGuid` at `0x00496400` gets `ecx` pointing at the saved 8-byte result. A nonzero record whose byte `at_0x8` has bit 0 clear returns 0 (`0x00534d06`). Bit 0 set uses `record + 0x1a` as the array. A zero member record calls `Group_PetRecordForGuid` at `0x00496420` with the same `ecx`. A zero pet record returns 0. A nonzero pet record uses `record + 0x64`. A zero pointer after that add returns 0. The array walk reads a uint16, zero-extended, at `base + index * 2` for index 0 through 31 (`cmp ecx, 0x20; jb` at `0x00534d89`). The `jl` after `test` does not reject a zero-extended uint16. Signed `>` the dword at `0x00c0d78c` skips. The row is the uint32 at `0x00c0d788 + id * 4`. A zero row skips. The same `SetUnitBuff_LowByte1IfSlotsClear` and, when the filter flag is nonzero, `UnitBuff_PassesFilter` with `ecx` the uint32 at row `at_0x0` must pass. A passing slot increments the count. A count match uses that uint16. Exhausting index `0x20` returns 0.

On either match, `Tooltip_FillSpellNameAndExpandedDesc` at `0x0052f880` gets `ecx` the saved userdata (0 if the earlier `luaL_error` returned) and, top of stack first, the id, then the `at_0x17c` byte or 0, then the incremented `at_0x1ac` byte or 1, then the masked nibble or 0. The group match pushes the constants 0, 1, 0 under the uint16. Then uint32 1 is stored at the userdata `at_0xd0` (`0x00534db9`). The dword at `[*userdata + 0x88]` is called with `ecx` the userdata. This body does not set `edx` for that call. Return 0.

## SetUnitDebuff

`0x00534e30`, catalog name `SetUnitDebuff`, size 830. Manifest arguments: `unit, index [,raidFilter]`. Measured stack indexes are 1 through 4. Return count 0. Failure return 0. No opcode.

The `0x00c0d414` / `0x00ceef6c` store, the index-1 userdata check, and the three `luaL_error` strings are the same calls as `SetUnitBuff`, at `0x00534e44` through `0x00534ec0`. If a this-check `luaL_error` returns, the saved object is 0 and the argument check still runs. Index 2 must make `Lua_TypeTagIs3Or4` nonzero and index 3 must make `lua_isnumber` nonzero. Otherwise `luaL_error` with `Usage: SetUnitDebuff("unit", index [,raidFilter])` at `0x00855528` and return 0.

Index 2 is the string for `ScriptEvents_ResolveUnitToken`. The 8-byte result is saved the same way. `TheTypedLookup` gets `ecx` 8, `edx` `0x00854750` (the same `Tooltip.cpp` string), and, top of stack first, the low dword, the high dword, and `0x10eb`. Index 3 is truncated and then decremented. The range is `lea eax, [ebx + 0x20]` then unsigned `< 0x20` rejects and unsigned `>= 0x30` rejects (`0x00534f38`, `0x00534f44`). Passing truncated numbers are 1 through 16. A failing range returns 0 with no usage string. `FrameScript_CoerceEnabled` again uses `edx` 4 and a stack dword 0.

The aura walk runs only when the lookup is nonzero and `Object_TestE4Mask1` returns 0. Slot offsets run from `0x124` through `0x160` inclusive, step 4. The slot index runs `0x20` through `0x2f`. The end compare is `cmp eax, 0x164; jb` at `0x0053500f`. The same int32 `> 0`, nibble mask `0xe`, signed max at `0x00c0d78c`, and row at `0x00c0d788 + id * 4` apply, with the nibble byte still at `view + 0x164 + (index / 2)`. `SetUnitBuff_LowByte1IfSlotsClear` gets the row. When the filter flag is nonzero, `UnitDebuff_IdInList` at `0x004b3920` gets `ecx` equal to the uint32 at the row `at_0x10`, not the uint32 at row `at_0x0`. A match reloads the uint32 at `view + 0xa4 + index * 4`, the byte at `view + 0x17c + index`, the byte at `view + 0x1ac + index` plus 1, and the nibble after `and eax, 0xffffff0f` at `0x00535059`. No match returns 0 without the group path.

The group path is the same member bit-0 test at record `at_0x8`, `record + 0x1a`, pet `record + 0x64`, and the same two record calls. The uint16 walk starts at index `0x20` and stops when the index reaches `0x30` (`0x0053510e`), so the bytes are `base + 0x40` through `base + 0x5e`. The row check uses `0x00c0d788` and `0x00c0d78c`. The filter, when the flag is nonzero, is `UnitDebuff_IdInList` with `ecx` the uint32 at row `at_0x10`. A match pushes that uint16 with the constants 0, 1, 0 under it.

The fill, the store of uint32 1 at userdata `at_0xd0` (`0x0053513e`), and the call through the dword at `[*userdata + 0x88]` match `SetUnitBuff`. Return 0.

## SpellCanTargetUnit

`0x006e6d00`, catalog name `SpellCanTargetUnit`, size 130. Manifest arguments: `unit`. One stack argument, index 1. Return count 1, or 0 on the usage failure.

`Lua_TypeTagIs3Or4` with `edx` 1. A zero return calls `luaL_error` with `Usage: SpellCanTargetUnit("unit")` at `0x00870d7c` and returns 0. Index 1 is read with `lua_tostring_Index2adr` (`edx` 1). That pointer is `ecx` for `ScriptEvents_ResolveUnitToken`. If `eax | edx` is 0 (`0x006e6d41`), nil is pushed and the function returns 1. Otherwise the low dword is stored at a local and the high dword at the next dword. `mov dl, 1` at `0x006e6d48` does not clear the rest of `edx`, which still holds that high dword. `Spell_C_QueryCanTargetUnit` at `0x006e6460` gets `ecx` pointing at the 8-byte local. Nonzero `al`: the 1.0 double, return 1. Zero `al`: `Lua_lua_pushnil`, return 1. No store past those locals. No opcode.

## SpellTargetUnit

`0x006e6d90`, catalog name `SpellTargetUnit`, size 156. Manifest arguments: `unit`. One stack argument, index 1. Return count 0. Failure return 0. This body appends no opcode.

`Lua_TypeTagIs3Or4` with `edx` 1. A zero return calls `luaL_error` with `Usage: SpellTargetUnit("unit")` at `0x00870da0` and returns 0. `Player_C_CheckActionMode` at `0x00494a50` is called with `ecx` 2 (`0x006e6dbc`). A zero return returns 0. `IsTargeting` at `0x006e48a0` is called with no register written by this body between the two calls. A zero `al` returns 0. Neither of those zero returns calls `HandleCastFailed`.

Otherwise index 1 is read with `lua_tostring_Index2adr` and passed to `ScriptEvents_LookupUnit`. A zero lookup takes the fail call below. A nonzero lookup reads the pointer at object `at_0x8`, then the uint32 at that pointer `at_0x8`. `shr` 3 and `test cl, 1` at `0x006e6df0` require bit 3 set. On a set bit, the uint32 at that pointer `at_0x0` and the uint32 at `at_0x4` are stored as a local pair. `Spell_C_BindLookedUpTarget` at `0x006e5b10` gets `ecx` pointing at that pair. Return 0.

A zero lookup or a clear bit 3 calls `HandleCastFailed` at `0x006e1a00`. `ecx` is the uint32 at `0x00ceac58`. Only `dl` is set, to `0x59` at `0x006e6e1e`. The stack, top first, is `0xffffffff`, `0xffffffff`, and 0. Return 0.

Not entered: 0x0040a2b0, 0x00468460, 0x00494a50, 0x00496400, 0x00496420, 0x004b3870, 0x004b3920, 0x00515940, 0x00515970, 0x0052f880, 0x00534df0, 0x005f0700, 0x00605570, 0x006055e0, 0x00612550, 0x00614ea0, 0x006e1a00, 0x006e48a0, 0x006e5b10, 0x006e6460, 0x006f1c10, 0x006f3080, 0x006f3400, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f3740, 0x006f37f0, 0x006f3810, 0x006f3890, 0x006f3bc0, 0x006f4940, and the indirect calls through the dword at [*userdata + 0x10] and the dword at [*userdata + 0x88]
