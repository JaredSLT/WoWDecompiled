# script-13

Getters. None of these bodies stores an update field or contains a send. A cache or history callee marked not entered was not read, so no opcode is claimed for it. `luaL_error` at `0x006f4940` is not entered; the instruction after it returns 0.

Where a number argument is required, `edx` is 1 and `ecx` is the lua state for `lua_isnumber` at `0x006f34d0` (entered). `lua_tonumber` at `0x006f3620` (entered) leaves the value in the FPU. Both call `Lua_index2adr` at `0x006f3410` and `luaV_tonumber` at `0x006f7c20` (not entered). `TheTruncateItCalls` at `0x0040a2b0` (entered) is the round to an integer. A following `dec` makes the index 0-based. `lua_pushnumber` at `0x006f3810` (entered) pushes the two stack dwords as a double: `0,0` is 0, and `0` then `0x3ff00000` is 1. The qword at `0x00801608` is the double 0.001. The C string at `0x00882748` is empty. `Lua_PushCStringOrNil` at `0x006f3890` (entered) pushes nil when `edx` is 0, otherwise the C string in `edx`.

`TheActivePlayerGetter` at `0x00468550` (entered) returns 0 when `DAT_00b41414` is 0, else the 8 bytes at `DAT_00b41414+0xc0`. `TheTypedLookup` at `0x00468460` (entered) keeps `ecx` as a bit mask, passes the two guid halves to `RawGuidLookup` at `0x00464870` (not entered), and returns 0 unless the uint32 at `[[object+8]+8]` has that mask bit set. It ends with `ret 0xc`. The third stack dword and the value in `edx` are not read.

## GetQuestIndexForTimer

`GetQuestIndexForTimer` at `0x004e15f0`, catalog name `GetQuestIndexForTimer`, size 320.

One number. A non-number calls `luaL_error` with the usage string at `0x0084b6fc` and returns 0. Otherwise the truncated value is decremented. That 0-based ordinal is the timer to select, not a quest-log slot.

Reads the active-player guid as above. The call pushes `0x90`, sets `edx` to `0x008364b4`, and sets `ecx` to `0x10`. The mask that is tested is `0x10`. No packet bytes.

If the lookup is 0 or the uint32 at `DAT_00bb7478` is 0, pushes nil and returns 1. Otherwise walks 16-byte slots at `0x00bb71c0` while the slot index is below `DAT_00bb7478`.

Each slot, uint32 width:

- `at_0x0`, the quest id, is not the timer key.
- `at_0x4` must be in `0 .. 0x14`. It is the index into the next record.
- `at_0x8` must be 0 or the slot is skipped.

On the looked-up object, the uint32 at `at_0xe68` is a base. The 12-byte record is that base `+ 0x28 + (slot at_0x4) * 0xc`. The byte at that record `+ 7` is tested with `2`; the bit must be clear. The uint32 at record `+ 8` must be nonzero. `Tick500_ReturnCachedOrRefresh` at `0x00429580` (entered) must satisfy `DAT_00bb7494 - tick + that uint32 > 0`. Tick500 calls the dword at `0x007ff310` (not entered). If the high half of the qword at `0x00884048` is nonzero and `GetTickCount` minus the low half is below `0x1f4` (500), it returns that high half. Otherwise it calls `Crt_CacheTzThenLoctimeNow` at `0x0073f049` (not entered) and `LockedCompareExchange64` at `0x0065aec0` (not entered). `LockedCmpXchg8bSameValue` at `0x0065ae90` is not entered.

Each slot that passes increments a timer count that starts at 0. When the count matches the 0-based argument, pushes the quest-log slot plus 1 and returns 1. If none match, pushes nil and returns 1. Stores nothing in this body.

## GetQuestIndexForWatch

`GetQuestIndexForWatch` at `0x004e19b0`, catalog name `GetQuestIndexForWatch`, size 201.

One number. Failure: `luaL_error` with `0x0084b784`, return 0. The truncated index is decremented and compared unsigned with 5. `5` or above, or a 0 uint32 at `DAT_00bb70a0 + index*4`, pushes nil and returns 1.

Same player lookup as `GetQuestIndexForTimer`: mask `ecx = 0x10`, unused stack dword `0x90`. If the lookup is 0 or `DAT_00bb7478` is 0, pushes nil and returns 1.

`QuestLog_IdIfSlotClear` at `0x004df150` (entered) takes the 0-based slot in `ecx`. It returns 0 unless the slot is below `DAT_00bb7478` and the uint32 at `0x00bb71c8 + slot*0x10` is 0. The returned id is the uint32 at `0x00bb71c0 + slot*0x10`. The first slot whose id equals the selected `DAT_00bb70a0` dword pushes that slot plus 1 and returns 1. No match pushes nil and returns 1. No send.

## GetPlayerBuff

`GetPlayerBuff` at `0x004e45d0`, catalog name `GetPlayerBuff`, size 365.

Argument 1 must be a number or the call is `luaL_error` with `0x0084bc40` and return 0. The truncated value is the 0-based match count, not decremented again. Argument 2 is tested with `Lua_TypeTagIs3Or4` at `0x006f3510` (entered), `edx = 2`. That callee accepts type tag 3 or 4. `Lua_TypeFromIndex2adr` at `0x006f3400` is not entered.

The filter mask starts at 3. If argument 2 is type 3 or 4, the mask is cleared and `lua_tostring_Index2adr` at `0x006f3690` (not entered) supplies the text. `SStr_CopyTokenUntilDelim` at `0x0064ae50` (not entered) splits it on the two-byte C string at `0x0084bc3c` (` |`), into a 0x20-byte buffer. Each nonempty token is compared by `SStr_CmpNI` at `0x0064a4c0` (not entered) with length `0x7fffffff`. A 0 result ORs one bit and skips the later compares: `HELPFUL` at `0x0084bc34` sets bit `0x1`, `HARMFUL` at `0x0084bc2c` sets bit `0x2`, `CANCELABLE` at `0x0084bc20` sets bit `0x10`, `NOT_CANCELABLE` at `0x0084bc10` sets bit `0x20`. Any other token adds nothing.

`GetPlayerBuff_NthFiltered` at `0x004e43b0` (entered) walks 16-byte records from `DAT_00bc6040` up to but not including `0x00bc6340` (48 records). The int at `at_0x0` must be `>= 0`. An id below `0x20` requires mask bit `0x1`. An id below `0x30` requires mask bit `0x2`. Any other id is skipped. Mask bit `0x10` requires bit 0 of the byte at `at_0xa` to be set. Mask bit `0x20` requires that bit to be clear. The Nth record that passes, N from the truncated argument starting at 0, is returned and its slot index is stored through the out pointer. No match returns 0 and leaves the out local at `0xffffffff`.

Always returns 2 on the success path of the argument check. First push is that slot index (`-1` on a miss). Second push is 0 if the record pointer is 0, else the int at record `at_0xc`. No packet.

## GetPlayerBuffTexture

`GetPlayerBuffTexture` at `0x004e4740`, catalog name `GetPlayerBuffTexture`, size 181.

One number or `luaL_error` at `0x0084bc6c` and return 0. The truncated value is not decremented. `GetPlayerBuff_SlotPtr` at `0x004e4430` (entered) returns 0 unless the index is in `0 .. 0x2f`, else the address `DAT_00bc6040 + index*0x10`. A 0 pointer pushes nil and returns 1.

The int at slot `at_0x4` must be `>= 0` and `<=` the uint32 at `DAT_00c0d78c`, and the pointer at `DAT_00c0d788 + id*4` must be nonzero. Otherwise nil, return 1. The int at that row `at_0x1d4` must be `>= 0` and `<=` `DAT_00c0d7f0`, and `DAT_00c0d7ec + id*4` must be nonzero. The C string pushed is the pointer at that second row `at_0x4`. Otherwise nil. Return 1. No send.

## GetPlayerBuffDispelType

`GetPlayerBuffDispelType` at `0x004e4800`, catalog name `GetPlayerBuffDispelType`, size 165.

One number or `luaL_error` at `0x0084bc94` and return 0. Same slot pointer as `GetPlayerBuffTexture`, not decremented. Slot `at_0x4` indexes `DAT_00c0d788` with the same `DAT_00c0d78c` bound. The int at the row `at_0x10` must be `> 0` and `<=` `DAT_00c0d840`, and `DAT_00c0d83c + id*4` must be nonzero. The uint32 at that row `at_0x28` must be nonzero. The C string is the pointer stored at row `at_0x2c`, not a further field. A 0 pointer or any failed compare pushes nil. Return 1. No send.

## GetPlayerBuffTimeLeft

`GetPlayerBuffTimeLeft` at `0x004e4930`, catalog name `GetPlayerBuffTimeLeft`, size 110.

One number or `luaL_error` at `0x0084bcc0` and return 0. `PlayerBuff_MsUntilExpiry` at `0x004e4450` (entered) uses the same slot pointer. If the pointer is 0 or the int at slot `at_0x0` is negative, it returns 0. Otherwise it calls `0x0042c010` (not entered) and reads the uint32 at `DAT_00bc5f68 + id*4`. If `tick - that uint32` is non-negative, the result is 0. If it is negative, the result is `that uint32 - tick`. This function pushes that uint32 times 0.001 and returns 1. No send.

## GetActionTexture

`GetActionTexture` at `0x004e6e10`, catalog name `GetActionTexture`, size 92.

One number or `luaL_error` at `0x0084bf78` and return 0. The truncated slot is decremented and passed in `ecx` to `ActionBar_ResolveSlotIcon` at `0x004e6a50` (not entered). A nonzero return is pushed as a C string. A 0 return pushes nil. Return 1. This body does not read a slot tag and does not send.

## GetActionCount

`GetActionCount` at `0x004e6e70`, catalog name `GetActionCount`, size 96.

One number or `luaL_error` at `0x0084bf98` and return 0. The truncated slot is decremented. `GetActionCount_ItemSlot` at `0x004e6c70` (entered) returns 0 unless the slot is in `0 .. 0x77`, the uint32 at `DAT_00bc6980 + slot*4` is nonzero, and its top nibble is `0x8` (`value & 0xf0000000 == 0x80000000`). The returned count is the uint32 at `DAT_00bc6390 + slot*4`. This function pushes that number and returns 1. No send.

## GetActionCooldown

`GetActionCooldown` at `0x004e6ed0`, catalog name `GetActionCooldown`, size 188.

One number or `luaL_error` with the usage string at `0x0084bfb4` and return 0. The truncated slot is decremented. Three local uint32s are cleared. `ActionBar_FillLatestSpellWindow` at `0x004e6ca0` (entered) receives the 0-based slot in `ecx` and writes the first two outs to 0 before any further call. The slot must be in `0 .. 0x77` or it returns without another write. The tag is the uint32 at `DAT_00bc6980 + slot*4`. Nonzero and top nibble `0x8`: `ItemStats_ReturnLatestOpenSpellWindow` at `0x006e2ed0` (not entered) is called with `ecx = tag & 0x7fffffff`. Otherwise `ActionBar_SpellFromSlotTag` at `0x004e5a50` (not entered); a nonzero result calls `SpellHistory_PickLatestWindow_Cat0` at `0x006e2ea0` (not entered).

Returns 3. First number is the first out uint32 times 0.001. Second is the second out uint32 times 0.001. Third is the third out uint32 with no scale. Which out is the start and which is the duration is inside the two callees that were not entered. No opcode in this body.

## GetActionText

`GetActionText` at `0x004e7050`, catalog name `GetActionText`, size 128.

One number or `luaL_error` at `0x0084bff4` and return 0. The truncated slot is decremented. The uint32 at `DAT_00bc6980 + slot*4` must be nonzero and its top nibble must be `0x4` (`& 0xf0000000 == 0x40000000`). `ecx` becomes `tag & 0xbfffffff`. `InterfaceIcon_FindHashNode` at `0x004f0f40` (entered) returns 0 when `DAT_00bdcc5c` is `0xffffffff` or the bucket at `DAT_00bdcc54` has no node whose first uint32 equals that key. A node pushes the C string at node `at_0x24`. Any other path pushes nil. Return 1. No send.

## GetPartyMember

`GetPartyMember` at `0x004e9090`, catalog name `GetPartyMember`, size 102.

The value must be a number and, after truncate and `dec`, unsigned-below 4. Otherwise `luaL_error` at `0x0084c3c4` and return 0. `PartyFrame_GuidPairAtIndex` at `0x004e81a0` (entered) calls `ObjectMgr_GetSingleton` at `0x00467d00` (not entered). A 0 singleton, or an index above 3, returns the 8-byte value 0. Otherwise the two uint32s are `DAT_00bc6f48 + index*8` and the next uint32. If either half is nonzero this function pushes 1. If both are 0 it pushes nil. Return 1. No send.

## GetLFGResults

`GetLFGResults` at `0x004e98c0`, catalog name `GetLFGResults`, size 432.

One number or `luaL_error` at `0x0084c4ac` and return 0. Truncate, `dec`, and compare unsigned with the uint32 at `DAT_00bc7618`. Out of range, or a 0 pointer at `DAT_00bc6fd8 + index*4`, pushes nil, 0, nil, nil, nil, nil, nil and returns 7.

On a record, seven pushes:

1. The record pointer as a C string.
2. The int at record `at_0x30`.
3. The int at `at_0x34`, if `>= 0` and `<=` `DAT_00c0def8` and `DAT_00c0def4 + id*4` is nonzero: the pointer at that row `+ DAT_00c0e080*4 + 0x14`. Otherwise the empty string at `0x00882748`. `DAT_00c0e080` is an unnamed uint32 used only as a scale.
4. to 6. Three uint32s at record `at_0x38`, stride 4. The byte at `dword+3` is sign-extended. 0 pushes nil. 3 calls `QuestCache_GetOrQuery` at `0x00562a40` (not entered) with `ecx = 0x00c0e1b0`, the low 24 bits of the dword, a zeroed 8-byte out, and three 0 stack dwords. A nonzero return pushes the C string at `return+0x9c`; a 0 return pushes the empty string. Any other top byte uses the low 24 bits as an id: if it is `<=` `DAT_00c0db38` and `DAT_00c0db34 + id*4` is nonzero, the pointer at that row `+ DAT_00c0e080*4 + 4`; otherwise the empty string.
7. The C string at record `at_0x44`.

Return 7. This body does not send. Whether `0x00562a40` sends was not read.

## GetLFGTypeEntries

`GetLFGTypeEntries` at `0x004e9aa0`, catalog name `GetLFGTypeEntries`, size 306.

One number or `luaL_error` at `0x0084c4c8` and return 0. The truncated type is not decremented. It is compared unsigned with 6. Below 6, the count is the uint32 at `DAT_00bc6f18 + type*4` and the 12-byte record is `0x00bc6f90 + type*12`. Otherwise both are 0. A 0 count or a 0 record returns 0 and pushes nothing.

Otherwise `luaD_checkstack` at `0x006f2f30` (not entered), then one C string per count. The ids are the uint32 array at the record's third dword (`at_0x8`). Type 3 uses `QuestCache_GetOrQuery` at `0x00562a40` (not entered), `ecx = 0x00c0e1b0`, same out shape as `GetLFGResults`. Success pushes `return+0x9c`; failure pushes the empty string. Any other type indexes `DAT_00c0db34` under `DAT_00c0db38` and pushes row `+ DAT_00c0e080*4 + 4`, or the empty string. The return value is the count. No send in this body.

## GetMacroInfo

`GetMacroInfo` at `0x004f1760`, catalog name `GetMacroInfo`, size 238.

One number or `luaL_error` at `0x0084cc0c` and return 0. Truncate, `dec`, then `GetMacroInfo_FindHashedSlot` at `0x004f0e40` (entered). An index above `0x23` returns 0. Otherwise the key is the uint32 at `DAT_00bdcc60 + index*4`. If `DAT_00bdcc5c` is `0xffffffff`, or no node in `DAT_00bdcc54` has its first uint32 equal to that key, the result is 0. A miss pushes four nils and returns 4.

A node pushes the C string at node `at_0x24`. If the byte at node `at_0x64` is 0, the second push is nil. Otherwise `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) formats `%s%s` from `0x0082e424` into a 0x104-byte stack buffer: the C string at the pointer `0x0084c988` (`Interface\Icons\` at `0x0084ca64`), then the C string at node `at_0x64`. Third push is the C string at node `at_0x164`. Fourth is 1 when the uint32 at node `at_0x20` is nonzero, else nil. Return 4. No send.

## GetMacroIconInfo

`GetMacroIconInfo` at `0x004f1a30`, catalog name `GetMacroIconInfo`, size 171.

One number or `luaL_error` at `0x0084cc78` and return 0. Truncate and `dec`. The index must be unsigned-below `DAT_00bdcc1c`. The pointer at `DAT_00bdcc20 + index*4` must be nonzero and its first byte nonzero. That path formats the same `%s%s` icon string as `GetMacroInfo` into a 0x104-byte buffer and pushes it. The other path pushes the empty C string at `0x00882748`, not nil. Return 1. No send.

## GetMacroIndexByName

`GetMacroIndexByName` at `0x004f1b30`, catalog name `GetMacroIndexByName`, size 91.

`edx` is 1 for `Lua_TypeTagIs3Or4`. Type tag other than 3 or 4: `luaL_error` at `0x0084ccb4` and return 0. This is the only failure return. `lua_tostring_Index2adr` at `0x006f3690` (not entered) then `Macro_IndexOfNodeField18` at `0x004f0fa0` (entered). That calls `MacroNode_FindByNameAt24` at `0x004f0ee0` (not entered). A 0 node returns `0xffffffff`. Otherwise it scans the `0x24` uint32s at `DAT_00bdcc60` for the uint32 at node `at_0x18` and returns that index, or `0xffffffff`. This function pushes that result plus 1, so a miss pushes 0. Return 1. The name compare itself was not entered. No send.

## GetTalentTabInfo

`GetTalentTabInfo` at `0x004f3040`, catalog name `GetTalentTabInfo`, size 286.

One number or `luaL_error` at `0x0084cdd4` and return 0. Truncate, `dec`, unsigned-below `DAT_00bdcd24`, and the pointer at `DAT_00bdcd28 + index*4` must be nonzero. Its first int must be `>= 0` and `<=` `DAT_00c0d6d8`, and `DAT_00c0d6d4 + id*4` must be nonzero. A miss pushes nil, nil, 0, nil and returns 4.

A hit pushes the pointer at row `+ DAT_00c0e080*4 + 4`. The int at row `at_0x28` indexes `DAT_00c0d7ec` with bound `DAT_00c0d7f0`; a good row pushes the C string at icon `at_0x4`, otherwise nil. Third is the uint32 at the tab record `at_0x4`, zero-extended to a double. Fourth is the pointer at the row `at_0x38` as a C string. Return 4. No send.

## GetNumTalents

`GetNumTalents` at `0x004f3160`, catalog name `GetNumTalents`, size 145.

One number or `luaL_error` at `0x0084cdf4` and return 0. The listing decrements and requires the index unsigned-below `DAT_00bdcd24` with a nonzero pointer at `DAT_00bdcd28 + index*4`. A hit pushes the uint32 at that record `at_0x8`. A miss pushes 0. Return 1 either way. No other read. No send.

## GetTalentInfo

`GetTalentInfo` at `0x004f3200`, catalog name `GetTalentInfo`, size 709.

`edx` 1 and then `edx` 2 must both be numbers. Otherwise `luaL_error` at `0x0084ce14` and return 0. Same active-player lookup as the quest getters: mask `0x10`, unused stack dword `0x90`. The first truncated number is the tab, the second is the talent. Tab uses `DAT_00bdcd24` and `DAT_00bdcd28` as in `GetTalentTabInfo`. The talent index, after `dec` in the listing, must be unsigned-below the uint32 at tab `at_0x8`. The talent record is `*(tab+0xc) + index*0x54`. A failed lookup, tab, or talent pushes nil, nil, 1, 1, 0, 0, nil, nil and returns 8.

Nine uint32 spell ids sit at talent `at_0x10` through `at_0x30`. The walk starts at index 8 and steps down. The first nonzero id is kept as the top rank. `Unit_TestSpellIdBitOrScan` at `0x0060c740` (entered) is a thiscall on the looked-up object. Its active-player arm, after `Unit_C_IsActivePlayer` at `0x005fa6d0` (not entered) returns nonzero, tests `id <= DAT_00c0d78c` and the bit `(uint32 at DAT_00b710fc + (id>>5)*4) & (1 << (id & 0x1f))`. The other arm was not re-disassembled. `Unit_SpellChainBitOrScan` at `0x0060c8d0` (entered) walks `Unit_C_LookupSkillLineAbility` at `0x0060c7c0` (not entered) while the int at `at_0x20` is `> 0`, and runs the same bit test on that id. Either test nonzero selects that rank and the spell id at `at_0x10 + rank*4`. If none hit, the spell id at `at_0x10` is used.

That id must be `>= 0`, `<= DAT_00c0d78c`, and present in `DAT_00c0d788`. Otherwise the same eight-value miss as above. A hit pushes:

1. The pointer at the spell row `+ DAT_00c0e080*4 + 0x1e0`.
2. The icon id at spell `at_0x1d4` through `DAT_00c0d7ec` / `DAT_00c0d7f0`, C string at icon `at_0x4`, or nil.
3. The int at talent `at_0x8` plus 1.
4. The int at talent `at_0xc` plus 1.
5. The matched rank plus 1. The listing leaves this 0 when no rank matched.
6. The top nonzero rank plus 1. The listing leaves this 0 when every id was 0.
7. 1 if bit 0 of the byte at talent `at_0x4c` is set, else nil.
8. Nil if the uint32 at talent `at_0x50` is nonzero and both spell tests on it fail. Otherwise 1, including when `at_0x50` is 0.

Return 8. No send.

## GetTalentPrereqs

`GetTalentPrereqs` at `0x004f34d0`, catalog name `GetTalentPrereqs`, size 459.

Two `lua_isnumber` checks. Failure: `luaL_error` at `0x0084ce40` and return 0. Same player lookup, mask `0x10`. Tab and talent use the same `DAT_00bdcd24`, `DAT_00bdcd28`, tab `at_0x8`, and `0x54` stride as `GetTalentInfo`. A failed lookup or index returns 0 and pushes nothing.

Three int ids at talent `at_0x34`, `at_0x38`, and `at_0x3c`. Each that is `> 0`, `<= DAT_00c0d6ec`, and present in `DAT_00c0d6e8` pushes three values and counts one group. `luaD_checkstack` at `0x006f2f30` (not entered) is called with 3. The pushes are the int at the prereq row `at_0x8` plus 1, the int at `at_0xc` plus 1, then a third value. The required rank is the uint32 at the prereq slot plus `0xc` (`at_0x40`, `at_0x44`, `at_0x48` of the talent). If that rank is unsigned `>= 9`, the third push is nil. Otherwise spell ids at prereq row `at_0x10 + rank*4` are tested while the rank is below 9 and the id is nonzero, with the same two spell callees. The first hit pushes 1. If the loop ends, the third push is nil. The return value is 3 times the number of groups pushed. No send.

## GetPetitionNameInfo

`GetPetitionNameInfo` at `0x004f4510`, catalog name `GetPetitionNameInfo`, size 196.

One number or `luaL_error` at `0x0084cf94` and return 0. Truncate, `dec`, unsigned compare with `DAT_00bdce20`. The record is `DAT_00bdcdcc + index*0x10`. A null sum pushes nil and returns 1. The two uint32s at record `at_0x0` and `at_0x4` are passed to `NameCache_GetOrQuery` at `0x0055f080` (not entered) with `ecx = 0x00c0e228`, a zeroed 8-byte out, and three 0 stack dwords. A 0 return pushes nil. A nonzero return is pushed as a C string. Return 1. No send in this body.

## GetCraftInfo

`GetCraftInfo` at `0x004f6e90`, catalog name `GetCraftInfo`, size 605.

One number or `luaL_error` at `0x0084d398` and return 0. The listing's 0-based index must be unsigned-below `DAT_00bdcfc0`, and the pointer at `DAT_00bdcf78 + index*4` must be nonzero. The fail path pushes nil, nil, nil, 0, nil, 0, 0 and returns 7.

If the int at recipe `at_0x0` is `-1`, the int at recipe `at_0x4` must be `>= 0` and `<= DAT_00c0d930`, and `DAT_00c0d92c + id*4` must be nonzero. Pushes: the pointer at that row `+ DAT_00c0e080*4 + 0xc`; nil; the C string `header` at `0x00846f64`; 0. `Craft_HeaderBitClear` at `0x004f6b80` (entered) is called with the 0-based index. It returns 0 unless the recipe's first int is negative, a row in `DAT_00bdcf88` (count `DAT_00bdcfc4`) has the same second int, and `(1 << (row & 0x1f)) &` the uint32 at `DAT_0084d0f0` is 0. When this returns 0 the next push is 1. When it returns nonzero the next push is nil. Then 0 and 0. Return 7.

If the spell id is not `-1`, it must be `>= 0`, `<= DAT_00c0d78c`, and present in `DAT_00c0d788`. Pushes: the pointer at spell `+ DAT_00c0e080*4 + 0x1e0`; the pointer at spell `+ DAT_00c0e080*4 + 0x204`; the C string at `0x00807e00 + (uint32 at recipe at_0xc)*0x20`. Slots 0 through 3 of that table are the C strings `none`, `optimal`, `medium`, and `easy`. Then the int at recipe `at_0x8`, then nil.

The last two numbers stay 0 unless `DAT_00b714a0` or `DAT_00b714a4` is nonzero. Those two uint32s are the guid. The lookup pushes `0x22b`, sets `edx` to `0x0084d368`, and sets `ecx` to 8. The mask tested is 8, not `0x22b`. On a hit, three dwords at spell `at_0xf4` are visited. A dword equal to `0x24` with the dword at `+0x54` equal to 5, or a dword equal to `0x39`, takes the uint32 at `+0xc0`. `Unit_C_LookupSkillLineAbility` at `0x0060c7c0` (not entered) may replace a running uint32, initially 0, with the uint32 at its result `at_0x38`. `SkillLine_StoreMaxReqOrSpell74` at `0x0060c840` (not entered) is passed that same `+0xc0` value and the address of a local that starts at 0. Those two numbers are the sixth and seventh pushes. Return 7. No send in this body.

## GetTradeSkillIcon

`GetTradeSkillIcon` at `0x004fdae0`, catalog name `GetTradeSkillIcon`, size 330.

One number or `luaL_error` at `0x0084d3d0` and return 0. The listing's decremented index must be unsigned-below `DAT_00bde04c`. The pointer at `DAT_00bddfc0 + index*4` must be nonzero. Its first int is a spell id with the `DAT_00c0d78c` / `DAT_00c0d788` bounds. The uint32 at the spell row `at_0x19c` and an 8-byte pair are passed to `ItemStats_GetOrQuery` at `0x0055ba30` (not entered). The pair's low uint32 is the spell id. The high uint32 is `(id >> 31) | 0xb0000000`. The callback is `TradeSkill_RebuildRecipesIfFlag` at `0x004fdc30` (entered): a nonzero byte calls `TradeSkillFrame_RebuildRecipes` at `0x004fca20` (not entered). Two further stack dwords are 0.

A 0 query pushes nil and returns 1. A nonzero query calls `ItemRecord_StringAtPlus4` at `0x0053f810` (entered). That returns 0 unless the index is `>= 0`, `<= DAT_00c0d700`, and `DAT_00c0d6fc + index*4` is nonzero; the result is the uint32 at row `at_0x4`. If the first byte of that C string is 0, the middle piece is the empty string at `0x00882748`. Otherwise it is `\` at `0x00833184`. `InventoryIcon_OrQuestionMark` at `0x005d88b0` (not entered) is called with `ecx` equal to the uint32 at the query result `at_0x18`. `SStr_PrintfVaStack` writes `%s%s%s` from `0x008362d8` into a 0x104-byte buffer: the record string, the middle piece, then that icon. The buffer is pushed. Return 1. No send in this body.

## GetCraftSkillLine

`GetCraftSkillLine` at `0x004f7210`, catalog name `GetCraftSkillLine`, size 142.

One number or `luaL_error` at `0x0084d3f0` and return 0. Decremented index unsigned-below `DAT_00bdcfc0`, nonzero recipe at `DAT_00bdcf78 + index*4`. The int at recipe `at_0x4` must be `>= 0` and `<= DAT_00c0d930`, and `DAT_00c0d92c + id*4` must be nonzero. The push is the pointer at that row `+ DAT_00c0e080*4 + 0xc`. Any failed compare pushes nil. Return 1. No send.

## GetCraftItemLink

`GetCraftItemLink` at `0x004f72a0`, catalog name `GetCraftItemLink`, size 371.

One number or `luaL_error` at `0x0084d434`. The asm returns 0 from that path and from a bad index, and it pushes nothing on those paths. A good index uses `DAT_00bdcfc0` and `DAT_00bdcf78` as in `GetCraftSkillLine`. The spell id at recipe `at_0x0` uses `DAT_00c0d78c` and `DAT_00c0d788`.

If the uint32 at the spell row `at_0xc` is 3, `SStr_PrintfVaStack` fills a 0x400-byte buffer with the format at `0x0084d410`, `|cffffffff|Henchant:%d|h[%s]|h|r`. The `%d` is the uint32 at the spell row `at_0x0`. The `%s` is the pointer at `spell + DAT_00c0e080*4 + 0x1e0`. That buffer is pushed and the function returns 1.

Otherwise three slots are tested. The compared uint32s are at spell `at_0xf4`, `at_0xf8`, and `at_0xfc`. The value 0x18 selects the uint32 at `at_0x19c`, `at_0x1a0`, or `at_0x1a4`. `ItemStats_GetOrQuery` at `0x0055ba30` (not entered) is called with that id and a zeroed 8-byte out. A nonzero return calls `ITEM_SUFFIX_TEMPLATE` at `0x005d8b00` (not entered) and `FormatItemLink` at `0x0052adb0` (not entered). The listing passes the suffix call `(id, 0)`. The format call's recovered stack dwords are 0, 0, 0, and a 256-byte buffer; `edx` is also set from the query result `at_0x1c` before the call. The buffer is pushed and the function returns 1. If none of the three slots matches, the function returns 0 and pushes nothing. No send in this body.

Not entered: 0x0042c010, 0x00464870, 0x00467d00, 0x004e5a50, 0x004e6a50, 0x004f0ee0, 0x004fca20, 0x0052adb0, 0x0055ba30, 0x0055f080, 0x00562a40, 0x005d88b0, 0x005d8b00, 0x005fa6d0, 0x0060c7c0, 0x0060c840, 0x0064a4c0, 0x0064a7f0, 0x0064ae50, 0x0065ae90, 0x0065aec0, 0x006e2ea0, 0x006e2ed0, 0x006f2f30, 0x006f3400, 0x006f3410, 0x006f3690, 0x006f3840, 0x006f4940, 0x006f7c20, 0x0073f049, 0x007ff310
