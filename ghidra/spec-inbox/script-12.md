# script-12

Getters. No body here stores an opcode or calls a send helper. A usage failure calls `luaL_error` at `0x006f4940` (not entered) with the Usage C string named in that section and returns 0.

Where a section says the player lookup, the measured calls are: push `0x90`, call `TheActivePlayerGetter` at `0x00468550` (not entered), push the two halves it returned, then call `TheTypedLookup` at `0x00468460` (not entered) with `ecx = 0x10` and `edx = 0x008364b4`, the C string `..\\Object/ObjectClient/Player_C.h`. The pointer used after that is the lookup's `eax`. `0x90` is not compared. The locale index is the uint32 at `0x00c0e080`.

`lua_isnumber` is `0x006f34d0`, `lua_tonumber` is `0x006f3620`, `TheTruncateItCalls` is `0x0040a2b0`, `lua_tostring_Index2adr` is `0x006f3690`, `Lua_TypeTagIs3Or4` is `0x006f3510`, `SStr_CmpNI` is `0x0064a4c0` (third argument `0x7fffffff`; a match is return 0), `lua_pushnumber` is `0x006f3810`, `Lua_lua_pushnil` is `0x006f37f0`, `Lua_PushCStringOrNil` is `0x006f3890`. Those were not entered. A pushed `1.0` is the qword with high dword `0x3ff00000`. `-1.0` is high dword `0xbff00000`. `4.0` is high dword `0x40100000`. A pushed `0` is two zero dwords. An int32 count pushed through a zero high dword is `fild` of that int32 zero-extended to 64 bits.

Three auction type strings, measured: `owner` at `0x0084941c`, `bidder` at `0x00849414`, `list` at `0x0084940c`. Row tables, index already minus 1, element stride 4:

- `owner`: count `0x00b72624`, second count `0x00b72628`, pointers at `0x00b72340`, selected id `0x0084905c`, name callback `AuctionOwner_SignalEventIfNameFlag` at `0x004cf2b0` (not entered).
- `bidder`: count `0x00b7262c`, second count `0x00b72630`, pointers at `0x00b72470`, selected id `0x00849060`, callback `AuctionBidder_SignalEventIfNameFlag` at `0x004cf2d0` (not entered).
- `list`: count `0x00b7261c`, second count `0x00b72620`, pointers at `0x00b72278`, selected id `0x00849058`, callback `AuctionBrowse_SignalEventIfNameFlag` at `0x004cf290` (not entered).

## GetNumAuctionItems

`GetNumAuctionItems` at `0x004ced20`, size 283.

One argument. `Lua_TypeTagIs3Or4` is called with `edx = 1`. Return 0 calls `luaL_error` with `Usage: GetNumAuctionItems("type")` at `0x00849424` and this function returns 0. Otherwise the argument is read as a C string and compared, in order, with `owner`, `bidder`, and `list`.

`owner` pushes the int32 at `0x00b72624`, then the int32 at `0x00b72628`, and returns 2. `bidder` pushes `0x00b7262c` then `0x00b72630` and returns 2. `list` pushes `0x00b7261c` then `0x00b72620` and returns 2. Any other string falls through at `0x004cee30` and returns 2 with nothing pushed. Stores nothing. Sends no opcode.

## GetAuctionItemInfo

`GetAuctionItemInfo` at `0x004cee40`, size 1097.

Two arguments: a type string, then a number. The string must pass `Lua_TypeTagIs3Or4` and the second value must pass `lua_isnumber`, or `luaL_error` gets `Usage: GetAuctionItemInfo("type", index)` at `0x00849448` and this returns 0. The number is truncated and then 1 is subtracted. The string selects one of the three row tables above. A string that matches none of them, a null row, or a failed item query uses the failure pack below. `luaD_checkstack` at `0x006f2f30` (not entered) is called once before the compares.

On a live row, `ItemStats_GetOrQuery` at `0x0055ba30` (not entered) is called with the uint32 at row `+0x8`. A zero result is the failure pack. A nonzero item record then:

1. `ITEM_SUFFIX_TEMPLATE` at `0x005d8b00` (not entered) is called with `ecx` = a stack buffer, `edx = 0x100`, and the uint32s at row `+0x8` and row `+0x10` pushed. The same buffer is the first pushed C string.
2. `ItemRecord_StringAtPlus4` at `0x0053f810` (not entered) is called with `ecx = 3`. If the first byte of its pointer is 0, the separator is the empty C string at `0x00882748`; otherwise it is `\` at `0x00833184`. `InventoryIcon_OrQuestionMark` at `0x005d88b0` (not entered) is called with `ecx` = the int32 at item record `+0x18`. Those three C strings are formatted with `%s%s%s` at `0x008362d8` by `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) into a stack buffer of `0x104` bytes, and that buffer is the second push.
3. Signed int32 at row `+0x18`.
4. Signed int32 at item record `+0x1c`.
5. The player lookup, with type argument `0x90` only in the listing; the measured lookup is the one in the header. If that `eax` is 0, or if `Spell_TestUnitCanUseRecord` at `0x005ea930` (not entered) returns nonzero, push `1.0`. Otherwise push nil.
6. If the signed int32 at item record `+0x3c` is greater than 0, push it, else push 1.
7. Uint32 at row `+0x28`, high half forced to 0.
8. Uint32 at row `+0x2c`, same.
9. Uint32 at row `+0x30`, same.
10. Uint32 at row `+0x40`, same.
11. Bidder slot. Only the `owner` table sets the owner-arm flag. On that arm, if the two int32s at row `+0x20` and `+0x24` equal the two halves from `TheActivePlayerGetter` and the two int32s at row `+0x38` and `+0x3c` are not both 0, `NameCache_GetOrQuery` at `0x0055f080` (not entered) is called with that `+0x38` guid, the address of row `+0x38`, and the table's name callback. Nonzero pushes the returned C string; zero pushes nil. If the `+0x20` guid does not match, this arm falls into the other tables' test: `+0x38`/`+0x3c` equal to the player getter pushes `1.0`, otherwise nil. `bidder` and `list` take that test directly.
12. If row `+0x20` or `+0x24` is nonzero, `NameCache_GetOrQuery` is called with that guid, the address of row `+0x20`, and the same callback. Nonzero pushes the C string and returns 12. Zero, or a zero guid, pushes nil and returns 12.

Failure pack, also return 12: nil, nil, `1.0`, `-1.0`, nil, `0`, `0`, `0`, `0`, `0`, nil, nil. Stores nothing in this body. Sends no opcode.

## GetAuctionItemLink

`GetAuctionItemLink` at `0x004cf2f0`, size 374.

Type string, then a number. `Lua_TypeTagIs3Or4` must be nonzero and `lua_isnumber` must be nonzero, or `luaL_error` gets `Usage: GetAuctionItemLink("type", index)` at `0x00849474` and this returns 0. The index is truncated, then minus 1. The string selects `owner`, `bidder`, or `list`. An unknown string, an index greater than or equal to that table's count, a null row, or `ItemStats_GetOrQuery` (`0x0055ba30`, not entered) returning 0 on the uint32 at row `+0x8` returns 0 and pushes nothing.

Otherwise `ITEM_SUFFIX_TEMPLATE` (`0x005d8b00`, not entered) is called with the uint32s at row `+0x8` and row `+0x10`. `FormatItemLink` at `0x0052adb0` (not entered) is called with the uint32s at row `+0xc`, `+0x10`, and `+0x14` and a 256-byte stack buffer. That buffer is pushed. Return 1. Stores nothing. Sends no opcode.

## GetAuctionItemTimeLeft

`GetAuctionItemTimeLeft` at `0x004cf470`, size 415.

Type string, then a number. Either check failing calls `luaL_error` with `Usage: GetAuctionItemTimeLeft("type", index)` at `0x008494a0` and returns 0. Index is truncated, then minus 1. Unknown string, index greater than or equal to the table count, or a null row pushes `0` and returns 1.

Otherwise call `0x0042c010`. Those 5 bytes are `e9 7b f7 ff ff`, a jump to `0x0042b790` (`ServerLink_TruncTickOrTsc`). Neither body was entered. The return is a tick. The int32 at row `+0x34` is the deadline.

If `tick - deadline` is negative, `deadline - tick` is compared with the three uint32s at `0x008072a8`: `1800000`, `7200000`, `28800000`. The first threshold the difference is still below selects the push, and the pushed number is 1, 2, or 3 in that order. If it is below none of them, push `4.0`. Return 1.

If `tick - deadline` is not negative, push `1.0`. If that unsigned difference is greater than `10000` (`0x2710`), call `AuctionLists_RemoveIdAndSignal` at `0x004cdfe0` (not entered) with `ecx` = the int32 at row `+0x4`. Return 1 either way. Stores nothing in this body. Sends no opcode.

## GetAuctionItemSubClasses

`GetAuctionItemSubClasses` at `0x004cf9c0`, size 225.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetAuctionItemSubClasses(index)` at `0x008494fc` and returns 0. Index is truncated, then minus 1. If that index is not below 10, or the enable uint32 at `0x00807064 + index * 8` is 0, return 0 and push nothing.

The ten pairs at `0x00807060`, stride 8, measured as (class id, enable): `(2,1), (4,1), (1,1), (0,0), (7,0), (6,1), (11,1), (9,1), (5,0), (15,0)`. The class id compared is the first uint32 of the selected pair.

Walk the records at `0x00c0db90`, count `0x00c0db94`, stride `0x74`. A record matches when its first uint32 equals that class id and bit 1 of the byte at record `+0x14` is clear. Each match pushes one C string and adds 1 to the return count. The string is the pointer at record `+0x4c + locale * 4` when its first byte is nonzero; otherwise the pointer at record `+0x28 + locale * 4`. The first byte is read with no null-pointer test in this body. `luaD_checkstack` (`0x006f2f30`, not entered) runs before each push. Return is the match count, which may be 0. Stores nothing. Sends no opcode.

## GetAuctionInvTypes

`GetAuctionInvTypes` at `0x004cfab0`, size 253.

Two numbers. Either `lua_isnumber` failing calls `luaL_error` with `Usage: GetAuctionInvTypes(classIndex, subClassIndex)` at `0x00849524` and returns 0. Both are truncated, then 1 is subtracted. If the class index is not below 10, or the enable uint32 at `0x00807064 + class * 8` is 0, return 0.

The same `0x74`-stride records are walked. A match is the same class-id and bit-1 test as `GetAuctionItemSubClasses`. The subclass index counts matching records down from its already-minus-1 value. When that counter is 0 on a match, the uint32 at that record `+0x10` is tested for bit `0x200`. Clear returns 0 and pushes nothing. Set breaks out and pushes the 14 strings below. If the walk ends without the counter hitting 0, it still pushes those 14 strings. Return is 14.

The 14 C strings start at `0x008070b4` and are separated by `0x24` bytes: `INVTYPE_HEAD`, `INVTYPE_NECK`, `INVTYPE_SHOULDER`, `INVTYPE_BODY`, `INVTYPE_CHEST`, `INVTYPE_WAIST`, `INVTYPE_LEGS`, `INVTYPE_FEET`, `INVTYPE_WRIST`, `INVTYPE_HAND`, `INVTYPE_FINGER`, `INVTYPE_TRINKET`, `INVTYPE_CLOAK`, `INVTYPE_HOLDABLE`. `luaD_checkstack` (`0x006f2f30`, not entered) is called once with `edx = 14` before the loop. Stores nothing. Sends no opcode.

## GetSelectedAuctionItem

`GetSelectedAuctionItem` at `0x004cfec0`, size 364.

One type string. `Lua_TypeTagIs3Or4` returning 0 calls `luaL_error` and returns 0; the pushed Usage pointer is not recovered in the listing. A string that is not `owner`, `bidder`, or `list` pushes `1.0` and returns 1. It does not call `luaL_error`.

Otherwise, if the table's selected id is negative or the table count is 0, push `0` and return 1. Else scan `0 .. count-1`. The compared field is the int32 at `row + 0x4`. A match pushes that index plus 1 and returns 1. No match pushes `0` and returns 1. Stores nothing. Sends no opcode.

## GetSkillLineInfo

`GetSkillLineInfo` at `0x004d3610`, size 1177.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetSkillLineInfo(index)` at `0x00849eb4` and returns 0. The player lookup runs before the number is truncated. The index is then truncated and 1 is subtracted. If that value is below the uint32 at `0x00b731b8`, the row pointer is the uint32 at `0x00b7318c + index * 4`. Otherwise the row is null. A null player or a null row uses the 13-value failure pack.

The row's first int32 is the record id. If it is 0, the header arm reads the int32 at row `+0x4`. That id must be in `0 ..` the int32 at `0x00c0d944` inclusive, and the pointer at `0x00c0d940 + id * 4` must be nonzero. The pushed C string is at that record `+ locale * 4 + 0x4`. Then push `1.0`. `GetSkillLineInfo_MatchRowField` at `0x004d31c0` (not entered) is called with `ecx` = the already-minus-1 index. Its return 0 pushes `1.0`; nonzero pushes nil. Then four `0` values, three nils, and two `0` values. Return 12. An out-of-range header id falls into the 13-value failure pack.

If the first int32 is not 0, it must be in `0 ..` the int32 at `0x00c0d930` inclusive or the skill record is forced to null (a null record is the failure pack). The record is the pointer at `0x00c0d92c + id * 4`. `SkillLineAbility_FirstRaceClassMatch` at `0x006ddf90` (not entered) is called with the skill id pushed, `ecx` = the byte at `*(player + 0x110) + 0x78`, and `edx` = the byte at `*(player + 0x110) + 0x79`. Its return is the ability record.

The 13 pushes on this arm:

1. C string at skill record `+ locale * 4 + 0xc`.
2. Nil.
3. Nil.
4. Current rank. `ActivePlayer_FindU16StrideCAt848` at `0x005ea3f0` (not entered) returns the slot. The rank is read only when the int64 at `*(player + 0x8)` equals `TheActivePlayerGetter` again. The base is the pointer at player `+0xe68`. The uint16 at `base + slot * 0xc + 0x84c` is the rank; if it is nonzero, the uint16 at `base + slot * 0xc + 0x852` is added. A guid mismatch stores 0.
5. The uint32 at row `+0x10`.
6. Signed int16 at `base + slot * 0xc + 0x850`, or 0 on a guid mismatch. Same guid test.
7. Max. Uint16 at `base + slot * 0xc + 0x84e`, plus the uint16 at `+0x852` when the first is nonzero, or 0 on a guid mismatch. If bit `0x400` of the uint32 at ability `+0x10` is set and the current rank is greater than 1, this max is forced to 1 and the current rank pushed above is also forced to 1.
8. A third uint16, at `base + slot * 0xc + 0x84a`, or 0 on a guid mismatch. If that value is 0 or bit `0x20` of ability `+0x10` is clear, push nil. Otherwise push `1.0`.
9. If bit `0x8` of ability `+0x10` is clear and either the `+0x84a` value is nonzero or bit `0x4` is clear, push nil. Otherwise `Player_SkillLineField16` at `0x006de1c0` (not entered) is called; 0 pushes nil, nonzero pushes that int.
10. `Player_LookupSkillRankCell` at `0x006de110` (not entered): 0 pushes nil, nonzero pushes that int.
11. Signed int32 at ability `+0x14`.
12. Signed int32 at ability `+0x1c`, plus 1.
13. C string at skill record `+ locale * 4 + 0x30`.

Return 13. Failure pack, return 13: nil, nil, nil, `0`, `0`, `0`, `0`, nil, nil, nil, `0`, `0`, nil. Stores nothing. Sends no opcode.

## GetFactionInfo

`GetFactionInfo` at `0x004d64f0`, size 808.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetFactionInfo(index)` at `0x0084a298` and returns 0. The truncated value is passed to `FactionIndex_ReadEntryPlus4` at `0x004d5fa0` (not entered). Its int result is the id. The id fails the record test when it is negative, when it is greater than the int32 at `0x00c0dd54`, or when the pointer at `0x00c0dd50 + id * 4` is null.

On a live record the first two pushes are C strings at `record + locale * 4 + 0x4c` and `record + locale * 4 + 0x70`. `Faction_RankFromIndexedBar` at `0x004d63a0` (not entered) is called with `ecx` = the id; the push is that return plus 1. The low edge is the int32 at `0x0080928c + rank * 4`. The high edge is the int32 at `0x00809290 + rank * 4`. Measured edges, rank 0 through 7: low `-42000, -6000, -3000, 0, 3000, 9000, 21000, 42000` and high `-6000, -3000, 0, 3000, 9000, 21000, 42000, 43000`. Then `Faction_IndexedBarSum` at `0x004d6370` (not entered) is pushed. `Faction_Bit1OfIndexedByte` at `0x004d61b0` (not entered) returning 0 pushes nil, else `1.0`. If the bar sum is less than `-3000`, or `Faction_PeaceForcedBit` at `0x004d61e0` (not entered) returns nonzero, push nil, else `1.0`.

The header scan walks `0 ..` the uint32 at `0x00b736b0`, minus 1. Each slot at `0x00b736c0 + index * 4` is a pointer, and the uint32 at that pointer is compared with the id. A match with index below `0x20` pushes `1.0`. The image uint32 at `0x0084a0a4` is `0xffffffff` (`.data`, so not a fixed constant). The test is `(1 << (index & 0x1f)) &` that uint32. Nonzero, or an index of `0x20` or more, pushes nil. A clear bit pushes `1.0`. No match pushes nil, then nil. `Player_C_IsWatchedFaction` at `0x004d62f0` (not entered) returning nonzero pushes `1.0`; otherwise the last push is nil. Return 11.

The no-record arm uses the same pointer array. A match also requires the index to be below `0x20` and the id to be greater than or equal to `-1`. The id 0 selects `FrameScript_GetText` at `0x00703bf0` (not entered) with the C string `FACTION_OTHER` at `0x0084a288` and a pushed 0. Any other accepted id selects `FACTION_INACTIVE` at `0x0084a274`. The second push is the empty C string at `0x00882748`. Then `1.0`, three `0` values, two nils, and `1.0`. The same bit test of `0x0084a0a4` follows: a clear bit pushes `1.0` then nil and returns 11; a set bit pushes nil then nil and returns 11. No accepted match pushes nil, nil, `1.0`, `0`, `0`, `0`, nil, nil, nil, nil, nil and returns 11. Stores nothing. Sends no opcode.

## GetTrainerServiceInfo

`GetTrainerServiceInfo` at `0x004d8dc0`, size 149.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetTrainerServiceInfo(index)` at `0x0084a884` and returns 0. The number is truncated. The truncated local is not kept. The four pushes are the returns of `TrainerService_GetLocalizedText` at `0x004d8aa0`, `GetTrainerServiceInfo_NamePtr` at `0x004d8b50`, and `TrainerServiceInfo_StatusString` at `0x004d8ba0`, all not entered, then either nil or `1.0`. `GetTrainerServiceInfo_HeaderBitClear` at `0x004d8c30` (not entered) returning nonzero selects the nil; zero selects `1.0`. Return 4. This body reads no row field itself. Stores nothing. Sends no opcode.

## GetTrainerServiceIcon

`GetTrainerServiceIcon` at `0x004d8f50`, size 481.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetTrainerServiceIcon(index)` at `0x0084a8cc` and returns 0. The number is truncated and passed through `GetTrainerService_RowPtr` at `0x004d89b0` (not entered). A null row pushes nil and returns 1. The row's first int32 must be in `0 ..` the int32 at `0x00c0d78c` inclusive, and the pointer at `0x00c0d788 + id * 4` must be nonzero, or the result is nil.

If the uint32 at `0x00b73a08` equals 2, three int32s at spell `+0xf4`, `+0xf8`, and `+0xfc` are compared with `0x24` and `0x39`. The first hit reads the int32 at spell `+0x1b4 + slot * 4`. That id must be in range of `0x00c0d78c` and its spell pointer must be nonzero, and the int32 at that spell `+0x19c` must be nonzero. `ItemStats_GetOrQuery` (`0x0055ba30`, not entered) is then called with that `+0x19c` value. The guid buffer passed to it is the spell's first int32 in the low half and `(that int32 >> 31) | 0xb0000000` in the high half. The callback argument is `Player_C_RefreshTrainerListWhenFlag` at `0x004d9140` (not entered). A nonzero item record formats an icon with the same `%s%s%s` path as `GetAuctionItemInfo`: `ItemRecord_StringAtPlus4` (`0x0053f810`, not entered), `\` or the empty string, and `InventoryIcon_OrQuestionMark` (`0x005d88b0`, not entered) on the int32 at item record `+0x18`. That buffer is pushed and the function returns 1. A zero item record pushes nil and returns 1.

If that arm does not return, the int32 at spell `+0x1d4` is an index. It must be in `0 ..` the int32 at `0x00c0d7f0` inclusive and the pointer at `0x00c0d7ec + index * 4` must be nonzero. The push on that arm is a C string whose pointer the listing does not recover. Return 1. Every other exit pushes nil and returns 1. Stores nothing. Sends no opcode.

## GetTrainerServiceSkillLine

`GetTrainerServiceSkillLine` at `0x004d9160`, size 399.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetTrainerServiceSkillLine(index)` at `0x0084a8f0` and returns 0. Truncate, then `GetTrainerService_RowPtr` (`0x004d89b0`, not entered). A null row pushes nil and returns 1. The row's first int32 indexes `0x00c0d788` with limit `0x00c0d78c`. A missing spell pushes nil.

Three int32s at spell `+0xf4` are scanned for `0x24` or `0x39`. The slot of the first hit is kept. No hit stores `-1`. The player lookup follows. A null player pushes nil. If the slot is `-1`, `SkillLineAbility_FindValue` at `0x006de040` (not entered) is called with the spell's first uint32. Otherwise the int32 at spell `+0x1b4 + slot * 4` must be a live spell in the same `0x00c0d788` table, and `SkillLineAbility_FindValue` is called with that spell's first uint32. The int32 at the find result `+0x4` indexes `0x00c0d92c` with limit `0x00c0d930`. A live skill record pushes the C string the listing does not recover a pointer for, and returns 1. A missing record pushes nil and returns 1. Stores nothing. Sends no opcode.

## GetTrainerServiceCost

`GetTrainerServiceCost` at `0x004d92f0`, size 170.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetTrainerServiceCost(index)` at `0x0084a91c` and returns 0. Truncate, then `GetTrainerService_RowPtr` (`0x004d89b0`, not entered). A null row pushes `0`, `0`, `0`. A live row pushes the signed int32s at row `+0x8`, `+0xc`, and `+0x10`, in that order. Return 3. Stores nothing. Sends no opcode.

## GetTrainerServiceLevelReq

`GetTrainerServiceLevelReq` at `0x004d93a0`, size 111.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetTrainerServiceLevelReq(index)` at `0x0084a940` and returns 0. Truncate, then `GetTrainerService_RowPtr` (`0x004d89b0`, not entered). A null row pushes `0`. A live row pushes the byte at row `+0x14`, zero-extended. Return 1. Stores nothing. Sends no opcode.

## GetTrainerServiceSkillReq

`GetTrainerServiceSkillReq` at `0x004d9410`, size 494.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetTrainerServiceSkillReq(index)` at `0x0084a968` and returns 0. The truncated value minus 1 is passed in `ecx` to `GetTrainerService_RowPtr` (`0x004d89b0`, not entered). The player lookup's `eax` and the row pointer must both be nonzero. The int32 at row `+0x18` and the int32 at row `+0x1c` must both be nonzero. `+0x18` must index `0x00c0d92c` within `0x00c0d930`, and that skill record must be nonzero. Failing any of those pushes nil, `0`, and `1.0`, and returns 3. The third value stays `1.0` because the success flag starts set and is cleared only inside the loop below.

The loop steps a slot by `0xc` while the byte offset stays below `0x600` (128 slots). On each slot, if the int64 at `*(player + 0x8)` equals `TheActivePlayerGetter`, the uint16 at `base + 0x848 + slot * 0xc` is read, where base is the pointer at player `+0xe68`. A guid mismatch reads 0. A uint16 equal to the int32 at row `+0x18` is the skill hit. If the slot index is below `0x80`, the rank is the uint16 at `base + (slot * 3 + 0x213) * 4`, which is `base + slot * 0xc + 0x84c`, plus the uint16 at `base + slot * 0xc + 0x852` when the first is nonzero. If the int32 at row `+0x1c` is less than or equal to that rank, the flag stays set. A slot index of `0x80` or more on a skill hit clears the flag and stops. Finishing the loop with no successful hit clears the flag.

The name is the C string at skill record `+ locale * 4 + 0xc`. A non-null pointer whose first byte is nonzero is pushed, then the int32 at row `+0x1c`. An empty or null name pushes nil and `0`. The third push is `1.0` when the flag is still set, else nil. Return 3. Stores nothing. Sends no opcode.

## GetTrainerServiceAbilityReq

`GetTrainerServiceAbilityReq` at `0x004d96e0`, size 579.

The Usage string at `0x0084a990` is `Usage: GetTrainerServiceAbilityReq(index)`. The body requires two `lua_isnumber` successes. One failure calls `luaL_error` with that string and returns 0. Both numbers are truncated. The first truncate's local is not kept; `GetTrainerService_RowPtr` (`0x004d89b0`, not entered) follows it. The second truncated value must satisfy `(value - 1) < 3` unsigned, so it is 1, 2, or 3. The requirement id is the int32 at `row + (second + 8) * 4`, which is row `+0x24`, `+0x28`, or `+0x2c`.

A 256-byte stack buffer is filled with 0 and its first byte is set from the byte at `0x00882748`, which is 0. The player lookup and the row must be nonzero, and the requirement id must be a live spell in `0x00c0d788` within `0x00c0d78c`. The C string at spell `+0x204 + locale * 4` is used only when its pointer is non-null and its first byte is nonzero. Then `SStr_PrintfVaStack` (`0x0064a7f0`, not entered) formats `%s (%s)` at `0x008468b0` from the C string at spell `+0x1e0 + locale * 4` and that `+0x204` string, into the 256-byte buffer. If the `+0x204` string is missing or empty, `SStr_CopyCapped` at `0x0064a5a0` (not entered) copies only the `+0x1e0` string, cap `0x100`.

The service spell is the row's first int32, again through `0x00c0d788`. Three int32s at that spell `+0xf4` are scanned for `0x39`. A hit replaces the player pointer with `TheTypedLookup` (`0x00468460`, not entered) of the two uint32s at `*(player + 0x110) + 0x8` and `+0xc`, and the constant `0x49b`. If that pointer is nonzero and both `Unit_TestSpellIdBitOrScan` at `0x0060c740` and `Unit_SpellChainBitOrScan` at `0x0060c8d0` (not entered) return 0 for the requirement id, the known flag is cleared. It starts set.

An empty buffer pushes nil. A nonempty buffer pushes that C string. A clear known flag pushes nil; a set flag pushes `1.0`. Return 2. Stores nothing. Sends no opcode.

## GetTrainerServiceStepReq

`GetTrainerServiceStepReq` at `0x004d9930`, size 513.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetTrainerServiceStepReq(index)` at `0x0084a9bc` and returns 0. The truncated value minus 1 is `ecx` for `GetTrainerService_RowPtr` (`0x004d89b0`, not entered). Both `eax` and `edx` of that return are compared with 0 at `0x004d99a3` and `0x004d99ab`. Either zero takes the failure pushes. The int32 at row `+0x20` must be a live spell in `0x00c0d788` within `0x00c0d78c`.

Three int32s at that spell `+0xf4` are scanned for `0x2c`. No hit, or a hit at slot 3 or later, skips the rank test and leaves the flag clear. A hit below 3 walks skill slots by `0xc` up to offset `0x600`. The uint16 at `base + 0x848 + slot * 0xc` (same guid test as `GetTrainerServiceSkillReq`, base at player `+0xe68`) is compared with the int32 at spell `+0x1a8 + effectSlot * 4`. On a match, `Spell_C_RoundPackedEffectMods` at `0x006e3760` (not entered) is called. The rank is the uint16 at `base + slot * 0xc + 0x84e` plus the uint16 at `+0x852` when the first is nonzero. If `returnedLocal * 5` is less than or equal to that rank, the flag is set. The listing passes a small stack slot as the second output; this file does not open the callee, so the unit of that local is only what this compare uses.

The name is the C string at spell `+0x1e0 + locale * 4` when the pointer is non-null and the first byte is nonzero. Otherwise the first push is nil. The second push is `1.0` when the flag is set, else nil. The flag starts clear, and the failure arm also leaves it clear, so a missing row pushes nil, nil. Return 2. Stores nothing. Sends no opcode.

## GetTrainerServiceDescription

`GetTrainerServiceDescription` at `0x004d9b40`, size 616.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetTrainerServiceDescription(index)` at `0x0084a9e4` and returns 0. Truncate, then `GetTrainerService_RowPtr` (`0x004d89b0`, not entered). A null row, or a first int32 that is not a live spell in `0x00c0d788` within `0x00c0d78c`, pushes nil and returns 1.

Three int32s at spell `+0xf4` are scanned. The first `0x24` or `0x39` whose slot is still the initial `-1` is remembered. The first `0x2c` is remembered separately. Two description arms:

- If the uint32 at `0x00b73a08` equals 1 and the byte at row `+0x30` equals 2, or the C string at spell `+0x228 + locale * 4` is null or empty, the remembered `0x24`/`0x39` slot is followed to the spell id at `+0x1b4 + slot * 4`. A live linked spell whose C string at `linked + locale * 4 + 0x228` is nonempty calls `Spell_ExpandDescText` at `0x005075f0` (not entered) with `0x400`, a flag that is true only when the effect id at that slot is `0x39`, then `0, 0, 1, 0`, and pushes the result. Return 1. If that string is empty but bit `0x20` of the byte at linked spell `+0x18` is set and the int32 at linked `+0xf4` equals `0x18`, `ItemStats_GetOrQuery` (`0x0055ba30`, not entered) is called with the int32 at linked `+0x19c`, the same high-half pattern `(spellId >> 31) | 0xb0000000`, and callback `Player_RefreshTrainerListIfFlag` at `0x004d9db0` (not entered). A nonzero item record whose C string at item `+0x198` is nonempty is pushed and the function returns 1. If none of that produces a string, the original spell's `+0x228 + locale * 4` string is tried, and `Spell_ExpandDescText` runs with the flag true only when the int32 at spell `+0xf4` equals `0x39`.
- If `0x00b73a08` is not that case and the `+0x228` string is nonempty, `Spell_ExpandDescText` runs with the flag true only when the remembered effect slot's id is `0x39`.

An empty result pushes nil. Return 1. Stores nothing. Sends no opcode.

## GetTrainerServiceStepIncrease

`GetTrainerServiceStepIncrease` at `0x004da030`, size 465.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetTrainerServiceStepIncrease(index)` at `0x0084aaa4` and returns 0. Truncate, then `GetTrainerService_RowPtr` (`0x004d89b0`, not entered). The row must be nonzero and its first int32 a live spell in `0x00c0d788` within `0x00c0d78c`. Three int32s at spell `+0xf4` are scanned for `0x2c`. None pushes nil and returns 1. The slot must stay nonnegative and the byte at row `+0x30` must not equal 2.

The int32 at row `+0x20` is a second spell id, same table. Its three `+0xf4` int32s are scanned for `0x2c`. A hit below 3 calls `Spell_C_RoundPackedEffectMods` (`0x006e3760`, not entered) and keeps that local. The service spell then calls the same function again. The difference of the two locals must be nonzero. The int32 at service spell `+0x1a8 + slot * 4` must index `0x00c0d92c` within `0x00c0d930`. `FrameScript_GetText` (`0x00703bf0`, not entered) is called with a pushed 0 and `ecx = 0x0084aa90`; that key's text is copied into a 256-byte buffer. `SStr_PrintfVaStack` (`0x0064a7f0`, not entered) formats it with the C string at the skill record `+ locale * 4 + 0xc` and `(secondLocal - firstLocal) * 5`, cap `0x100`. That buffer is pushed. Return 1. Every miss pushes nil and returns 1. Stores nothing. Sends no opcode.

## GetTrainerServiceTypeFilter

`GetTrainerServiceTypeFilter` at `0x004da510`, size 128.

One argument. `Lua_TypeTagIs3Or4` returning 0 calls `luaL_error` with `Usage: GetTrainerServiceTypeFilter("type")` at `0x0084ac78` and returns 0. The argument is read as a C string and passed to `TrainerService_ParseStatus` at `0x004da390` (not entered). Return 6 calls `luaL_error` with `Bad service type in GetTrainerServiceTypeFilter` at `0x0084ac48` and returns 0. Any other return is a shift count: if `(1 << (status & 0x1f)) &` the uint32 at `0x00b73a1c` is nonzero, push `1.0`, else nil. Return 1. Stores nothing. Sends no opcode.

## GetTrainerSkillLineFilter

`GetTrainerSkillLineFilter` at `0x004da590`, size 195.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetTrainerSkillLineFilter(index)` at `0x0084acd0` and returns 0. The value is truncated, then 1 is subtracted. If that index is nonnegative and greater than or equal to the int32 at `0x00b73a14`, `luaL_error` gets `Bad skill line in GetTrainerSkillLineFilter` at `0x0084aca4` and this returns 0. If the index is nonnegative and `(1 << (index & 0x1f)) &` the uint32 at `0x00b73a20` is nonzero, push `1.0`. Otherwise push nil. Return 1.

If the truncated value minus 1 is negative, every bit `0 .. count-1` of `0x00b73a20` is tested, with `count` the uint32 at `0x00b73a14` and the same `& 0x1f` shift. The first clear bit pushes nil and returns 1. If the count is 0, or every tested bit is set, push `1.0` and return 1. Stores nothing. Sends no opcode.

## GetQuestLogTitle

`GetQuestLogTitle` at `0x004df930`, size 422.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetQuestLogTitle(index)` at `0x0084b520` and returns 0. The number is truncated and 1 is subtracted. `QuestLog_HeaderText` at `0x004df180` (not entered) is called with `ecx` = that index; its `eax` is the first push. `QuestLog_QueryCacheField8` at `0x004df340` (not entered) is called the same way; its int is the second push. `QuestLog_CachedLocaleText` at `0x004df2a0` (not entered) supplies the third push.

The log entry stride is `0x10`, measured by `shl` of the index by 4. If the index is negative, or greater than or equal to the int32 at `0x00bb7478`, or the uint32 at `0x00bb71c8 + index * 0x10` is 0, the fourth and fifth pushes are nil. Otherwise the fourth push is `1.0`. `QuestLog_IndexForQuestId` at `0x004dee60` (not entered) is called with `ecx` = the index. If its return is greater than or equal to `0x14` unsigned, or bit `return` of the uint32 at `0x00bb748c` is set, the fifth push is nil. A clear bit pushes `1.0`. The bit test at `0x004df9cd` is `shl` / `and` / `neg` / `sbb` / `inc`: a zero `and` result pushes `1.0`.

The player lookup follows. A null player pushes nil and returns 6. A live player pushes `-1.0` immediately when all of these hold: the index is in range, the uint32 at `0x00bb71c8 + index * 0x10` is 0, the int32 at `0x00bb71c4 + index * 0x10` is in `0 .. 0x14` inclusive, the address `*(player + 0xe68) + slot * 0xc + 0x28` is nonzero, and bit 1 of the byte at that address `+0x7` is set. Otherwise `Player_C_QuestLogRowPresent` at `0x004df480` (not entered) is called with `ecx` = the index. Nonzero pushes `-1.0`. Zero calls `Player_C_QuestLogRowComplete` at `0x004df580` (not entered); nonzero pushes `1.0`, zero pushes nil. Return 6. Stores nothing. Sends no opcode.

## GetQuestLogLeaderBoard

`GetQuestLogLeaderBoard` at `0x004e0110`, size 1727.

The Usage string at `0x0084b650` is `Usage: GetQuestLogLeaderBoard(index)`. The first value must pass `lua_isnumber` or `luaL_error` runs and this returns 0. That number is truncated and kept as the objective number. It is not reduced by 1. `lua_isnumber` is called again. If the second value is not a number, the quest id is the uint32 at `0x00bb7480` and the log slot is the return of `SelectedQuest_ReturnLogSlot` at `0x004df050` (not entered). If it is a number, `QuestLog_IdIfSlotClear` at `0x004df150` (not entered) supplies the quest id, and another truncate-minus-1 is the log index. That index uses the same `0x10` stride as `GetQuestLogTitle`: a negative index, an index greater than or equal to `0x00bb7478`, or a nonzero uint32 at `0x00bb71c8 + index * 0x10` forces the slot to `-1`. Otherwise the slot is the int32 at `0x00bb71c4 + index * 0x10`.

The player lookup must be nonzero, the quest id must be greater than 0, and the slot must be nonnegative. `QuestCache_GetOrQuery` at `0x00562a40` (not entered) is called with the quest id and callback `QuestLog_HeaderLookupOrInvalid` at `0x004df270` (not entered). A slot below `0x15` forms the state address `*(player + 0xe68) + slot * 0xc + 0x28`. A slot of `0x15` or more, a null cache record, or a null state uses the failure pack.

A nonzero byte at cache `+0x129c` counts as objective 1. When the objective number is 1, two C strings are pushed. The listing does not recover those two pointers. Bit 0 of the byte at state `+0x7` then pushes `1.0`; clear pushes nil. Return 3.

Four int32s at cache `+0x149c` are next, while the running count is still below the objective number. A nonzero entry increments the count. On the requested entry, progress is `(uint32 at state + 0x4 >> (entry * 6)) & 0x3f`, measured as `shr` by `entry * 6` and `and 0x3f`. The sign of the same int32 at cache `+0x149c + entry * 4` splits the text:

- Negative: `FrameScript_GetText` (`0x00703bf0`, not entered) is called with `QUEST_OBJECTS_FOUND` at `0x0084b634` and a pushed 0, and that text is copied into a 256-byte buffer. If the byte at cache `+0x14dc + entry * 0x100` is 0, `DBCache_GameObjectStats_C_GetOrRequest` at `0x00558560` (not entered) is called with `ecx = 0x00c0e318`, the id anded with `0x7fffffff`, and callback `Quest_RejectInvalidObject` at `0x004e0800` (not entered). `Lua_GetPluralIndex` at `0x00703cf0` (not entered) selects the name at `record + plural * 4 + 0x8`. A null record uses the one-character C string ` ` at `0x0082ee00`. If the byte at `+0x14dc` is nonzero, that counted text is the name. The required count is the int32 at cache `+0x14ac + entry * 4`.
- Nonnegative, and the byte at `+0x14dc + entry * 0x100` is 0: the format key is `QUEST_MONSTERS_KILLED` at `0x0084b61c`. `DBCache_CreatureStats_C_GetOrRequest` at `0x00556aa0` (not entered) is called with `ecx = 0x00c0e354` and callback `Quest_CreatureLookupOrInvalid` at `0x004e07d0` (not entered). The name is at `record + plural * 4`, with the same space fallback at `0x0082ee00`. Required count is cache `+0x14ac + entry * 4`.
- Nonnegative, and that byte is nonzero: the format key is `QUEST_OBJECTS_FOUND` again, and the name is the text at `+0x14dc`.

The format buffer, the name, the progress, and the required count are printed into a 256-byte buffer and pushed. The second push is the C string `object` at `0x0084b614` when the id is negative, and `monster` at `0x0084b60c` when it is not. The join at `0x004e078a` pushes `1.0` when the signed compare of progress with the required count is not less, else nil. Return 3.

Four item int32s at cache `+0x14bc` follow, still under the same running count. An entry counts only when it is greater than 0 and not equal to the int32 at cache `+0x34`. The required count is the int32 at cache `+0x14cc + entry * 4`. `Bag_C_SumStackField20` at `0x00622130` (not entered) is called with the item id and the constant 8. If that sum is below the required count, the sum is kept; otherwise the required count is kept. The format key is `QUEST_ITEMS_NEEDED` at `0x0084b5f8`. `ItemStats_GetOrQuery` (`0x0055ba30`, not entered) is called with the item id and callback `FrameScript_SignalWhenParam2` at `0x004e0830` (not entered). The name is at `record + plural * 4 + 0x8`, or the space at `0x0082ee00`. The formatted line is pushed, then the C string `item` at `0x0083547c`. The same signed compare of the clamped sum with the required count pushes `1.0` or nil. Return 3.

If none of those entries match and the int32 at cache `+0x14` is a live faction in `0x00c0dd50` within `0x00c0dd54`, the required standing is the int32 at cache `+0x18`. It is mapped to a label index, top test first: `>= 42000` -> 7, `>= 21000` -> 6, `>= 9000` -> 5, `>= 3000` -> 4, `>= 0` -> 3, `>= -3000` -> 2, `> -6001` -> 1, else 0. The format C string `FACTION_STANDING_LABEL%d` at `0x0084b5dc` is printed with that index plus 1, and `Unit_C_FrameScriptTextByByte7a` at `0x00612bf0` (not entered) resolves it into a 64-byte buffer. The current label uses `Faction_RankFromIndexedBar` (`0x004d63a0`, not entered) plus 1 in the same format. `Faction_IndexedBarSum` (`0x004d6370`, not entered) is the current sum. `QUEST_FACTION_NEEDED` at `0x0084b5c4` is the format, with the C string at faction record `+ locale * 4 + 0x4c`, the current label, and the required label. Those two buffers are pushed. `1.0` is pushed when the current sum is signed-greater-or-equal to the required standing, else nil. Return 3.

Every miss pushes nil, nil, nil and returns 3. Stores nothing in this body. Sends no opcode.

## GetQuestLogRewardInfo

`GetQuestLogRewardInfo` at `0x004e0b00`, size 484.

One number. `lua_isnumber` failing calls `luaL_error` with `Usage: GetQuestLogRewardInfo(index)` at `0x0084b6ac` and returns 0. The index is truncated, then minus 1. `QuestCache_GetOrQuery` (`0x00562a40`, not entered) is called with the uint32 at `0x00bb7480`. The index must be in `0 .. 3` and the cache pointer nonzero. The item id is the uint32 at cache `+0x3c + index * 4`. `ItemStats_GetOrQuery` (`0x0055ba30`, not entered) is called with that id and callback `FrameScript_SignalWhenParam2` (`0x004e0830`, not entered).

A nonzero item record builds the icon in the global buffer at `0x00bb70b8`, length `0x104`, with `%s%s%s`. The pieces are the return of `ItemRecord_StringAtPlus4` (`0x0053f810`, not entered), `\` at `0x00833184` or the empty string at `0x00882748` when that return's first byte is 0, and `InventoryIcon_OrQuestionMark` (`0x005d88b0`, not entered). The first push is a C string whose pointer the listing does not recover; the second push is `0x00bb70b8`. The third push is the signed int32 at cache `+0x4c + index * 4`. If the int32 at item record `+0x2c` is 0, the fourth push is `-1`; otherwise it is the signed int32 at item record `+0x1c`. The player lookup follows. A null player, or `Spell_TestUnitCanUseRecord` (`0x005ea930`, not entered) returning nonzero, pushes `1.0`. Otherwise the fifth push is nil. Return 5.

A failed query or an index outside `0 .. 3` pushes nil, nil, `1.0`, `0`, nil and returns 5. The only store in this body is the formatted text at `0x00bb70b8`. Sends no opcode.

## GetQuestLogItemLink

`GetQuestLogItemLink` at `0x004e0ee0`, size 396.

A type string, then a number. `Lua_TypeTagIs3Or4` and `lua_isnumber` must both succeed, or `luaL_error` gets `Usage: GetQuestLogItemLink("type", index)` at `0x0084b6d0` and this returns 0. The string is compared with `choice` at `0x0084b510` and `reward` at `0x0084b518`. The index is truncated, then minus 1. `QuestCache_GetOrQuery` (`0x00562a40`, not entered) uses the uint32 at `0x00bb7480`.

The cache pointer must be nonzero, the type string non-null and nonempty, and the index nonnegative. `choice` with the index below 6 reads the uint32 at cache `+0x5c + index * 4`. `reward` with the index below 4 reads the uint32 at cache `+0x3c + index * 4`. Any other type, an index past those limits, a zero item id, or `ItemStats_GetOrQuery` (`0x0055ba30`, not entered) returning 0 pushes nil and returns 1.

A live item record calls `ITEM_SUFFIX_TEMPLATE` (`0x005d8b00`, not entered) with the item id and a second argument 0, then `FormatItemLink` (`0x0052adb0`, not entered) with three 0 arguments and a stack buffer. That buffer is pushed. Return 1. Stores nothing. Sends no opcode.

Not entered: 0x0040a2b0, 0x0042b790, 0x0042c010, 0x00468460, 0x00468550, 0x004cdfe0, 0x004cf290, 0x004cf2b0, 0x004cf2d0, 0x004d31c0, 0x004d5fa0, 0x004d61b0, 0x004d61e0, 0x004d62f0, 0x004d6370, 0x004d63a0, 0x004d89b0, 0x004d8aa0, 0x004d8b50, 0x004d8ba0, 0x004d8c30, 0x004d9140, 0x004d9db0, 0x004da390, 0x004dee60, 0x004df050, 0x004df150, 0x004df180, 0x004df270, 0x004df2a0, 0x004df340, 0x004df480, 0x004df580, 0x004e07d0, 0x004e0800, 0x004e0830, 0x005075f0, 0x0052adb0, 0x0053f810, 0x00556aa0, 0x00558560, 0x0055ba30, 0x0055f080, 0x005d88b0, 0x005d8b00, 0x005ea3f0, 0x005ea930, 0x0060c740, 0x0060c8d0, 0x00612bf0, 0x00622130, 0x0064a4c0, 0x0064a5a0, 0x0064a7f0, 0x006de040, 0x006de110, 0x006de1c0, 0x006ddf90, 0x006e3760, 0x006f2f30, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f37f0, 0x006f3810, 0x006f3890, 0x006f4940, 0x00703bf0, 0x00703cf0
