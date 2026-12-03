# gap-script-1

Callees marked not entered on script rows. The listing states no catalog size for any address below. A packet append is named only where this body calls an append.

## 0x004d8ba0

`TrainerServiceInfo_StatusString` returns a C string, or 0 when the index is unsigned `>=` the uint32 at `0x00b73a10`. The row is the pointer at `0x00b737b0 + index*4`; a negative int at row `+0` returns the C string `header` at `0x00846f64`. Otherwise the byte at row `+0x30` selects `available` at `0x0084a864` when it is 0, `used` at `0x0084a870` when it is 2, and `unavailable` at `0x0084a878` for any other byte. This body does not append a packet.

## 0x004d8c30

`GetTrainerServiceInfo_HeaderBitClear` returns a bool. It is true only when the index is unsigned `<` `0x00b73a10`, the int at the row from `0x00b737b0 + index*4` is negative, some `i` below the uint32 at `0x00b73a14` has the first dword of the pointer at `0x00b739c0 + i*4` equal to the int at row `+4`, and bit `i & 0x1f` of the uint32 at `0x00b73a24` is clear. Any other path returns false. This body does not append a packet.

## 0x004d8c90

`Trainer_StoreServiceTypeMaskResort` returns void. It stores its argument at `0x00b73a1c`, then calls `Trainer_MarkRowsAndQsort` and `FrameScript_SignalEvent` with no arguments in the listing. There is no compare and no opcode immediate. This body does not append a packet.

## 0x004d8cb0

`Trainer_StoreSkillLineMaskResort` returns void. It stores its argument at `0x00b73a20`, then calls the same two callees as `0x004d8c90`. There is no compare and no opcode immediate. This body does not append a packet.

## 0x004da390

`TrainerService_ParseStatus` returns a byte: 6 for a null pointer, 0 for `available` at `0x0084a864`, 1 for `unavailable` at `0x0084a878`, 2 for `used` at `0x0084a870`, and 6 for any other string. Each compare is `SStr_CmpNI` with length `0x7fffffff`. This body does not append a packet.

## 0x004df180

`QuestLog_HeaderText` returns a C string, or 0, and does not append a packet. The index must be signed `>=` 0 and `<` the uint32 at `0x00bb7478`; stride is `0x10` from `0x00bb71c0`, the uint32 at `+0` is the id, and the uint32 at `+8` is the header flag. A clear flag calls `QuestCache_GetOrQuery` and, on a nonzero record, returns the C string at that record `+0x9c`. A set flag returns the C string at `0x0084b4ec` when the id is 0; a negative id uses the pointer at `0x00c0d9b8 + (-id)*4` when that negation is still nonnegative and `-id` is below `0x00c0d9bc` or the id equals the negation of `0x00c0d9bc`, then the C string pointer at record `+4 + [0x00c0e080]*4`; a positive id at or below `0x00c0e04c` uses `0x00c0e048 + id*4` and the C string pointer at record `+0x2c + [0x00c0e080]*4`.

## 0x004df2a0

`QuestLog_CachedLocaleText` returns a pointer, or 0, and does not append a packet. It uses the same index range and requires the log uint32 at `+8` to be 0, then `QuestCache_GetOrQuery` on the id at `+0`. The int at cache `+0x10` must be signed `>=` 0 and `<=` `0x00c0d9d0`, and the pointer at `0x00c0d9cc + that*4` must be nonzero. The return is the dword at that record `+4 + [0x00c0e080]*4`.

## 0x004df340

`QuestLog_QueryCacheField8` returns a uint32, or 0. The index and the clear flag at log `+8` match `0x004df2a0`. A nonzero `QuestCache_GetOrQuery` result returns the uint32 at cache `+8`. This body does not append a packet.

## 0x004e2320

`Gossip_SelectOptionOrEnterCode` returns void. It sends only when the uint32 at `0x00bbb670` is 0, the index is signed `>=` 0 and `<` `0x10`, and the uint32 at `0x00bbc690 + index*0x80c` is not `0xffffffff`. If bit 0 of the byte at `0x00bbc694 + index*0x80c` is set and the code pointer is 0, it calls `FrameScript_SignalEventArgs` at `0x00703f50` with `0x12a`, the C string `%d` at `0x00835154`, and `index+1`, and does not append. Otherwise it appends uint32 opcode `0x17c`, the 8-byte guid at `0x00bc3f58` and `0x00bc3f5c`, and that option uint32; the same bit 0 also appends the code as a C string with no cap in the call, then `TheSendFanIn` and `TextSlotTables_ClearIdFields`.

## 0x004e24b0

`Player_C_SendGossipAvailableQuest` returns void and does not append a packet; no opcode immediate is in this body. Rows are `0x00bb74c0` stride `0x20c`, stopping when the uint32 at `+0` is 0 or the offset reaches `0x4180`; a type uint32 at `+8` equal to 3 or 4 is skipped, and the row whose running count equals the argument is the hit. A zero player lookup sends nothing; the lookup is `TheActivePlayerGetter` at `0x00468550` with `0x90`, then `TheTypedLookup` at `0x00468460` with `ecx` `0x10` and `edx` the C string at `0x008364b4`. Type 0 calls `0x005eaca0` with the guid at `0x00bc3f58` and `0x00bc3f5c` and the quest id; any other counted type calls `0x005eab80` with that same pair.

## 0x004e2600

`Player_C_SendGossipActiveQuest` returns void and does not append a packet; no opcode immediate is in this body. It walks the same `0x20c` rows and the same zero-id stop as `0x004e24b0`, but the count includes only type 3 or type 4. On a hit, the same `0x90` getter and `ecx` `0x10` lookup must be nonzero, and it calls `0x005eaca0` with the guid at `0x00bc3f58` and `0x00bc3f5c` and the quest id at row `+0`. A miss, a zero id, or a zero lookup returns without that call.

## 0x004e5ee0

`Player_C_UseAction` returns void and does not append a packet; there is no opcode immediate. The slot must be signed `>=` 0 and `<` `0x78`, else it returns. A nonzero second argument returns through `ActionBarFrame_PlaceAction` when a stored spell, an armed item guid, the uint32 at `0x00b4e2fc`, or (`0x00b4d900` equal to 7 and a held dword) is nonzero. Otherwise the uint32 at `0x00bc6980 + slot*4` must be nonzero, and that value masked with `0xf0000000` selects `0x80000000` (item), `0x40000000` (`UIMacros_RunMacro`), or the spell path.

## 0x004e6a50

`ActionBar_ResolveSlotIcon` returns a C string, or 0 when the slot is not signed `>=` 0 and `<` `0x78` or the uint32 at `0x00bc6980 + slot*4` is 0, and it does not append a packet. The `0xf0000000` mask selects an item path at `0x80000000`, which formats into `0x00bc6d58` with cap `0x104` and the C string `%s%s%s` at `0x008362d8`, a macro path at `0x40000000`, which calls `FormatInterfaceIconsPath` with `0x104` and returns `0x00bc6d58`, or a zero high nibble. That spell path returns the C string at icon-record `+4` when the spell id is signed `>=` 0 and `<=` the uint32 at `0x00c0d78c` and the icon id is signed `>=` 0 and `<=` the uint32 at `0x00c0d7f0`. The active icon reads spell `+0x1d8`; the inactive icon reads spell `+0x1d4`.

## 0x004e86d0

`PartyFrame_CountOccupiedSlots` returns the count of occupied pairs. It tests four 8-byte pairs at `0x00bc6f48`, stride 8, while the offset is `<` `0x20`. A pair counts when either uint32 is nonzero. This body does not append a packet.

## 0x004f0ee0

`MacroNode_FindByNameAt24` returns the node pointer, or 0, and does not append a packet. A null or empty C string returns 0; the walk starts at the uint32 at `0x00bdcc44`, and a 0 link or a link with bit 0 set returns 0. A live node is compared with `SStr_CmpNI` length `0x7fffffff` against the C string at node `+0x24`, and a match returns that node. The next uint32 is loaded from `[0x00bdcc3c] + node + 4`.

## 0x004faed0

`Merchant_QueryItemStats` returns the `ItemStats_GetOrQuery` pointer, or 0 when the id argument is 0. The 8-byte pair passed in is the uint32s at `0x00bddfa0` and `0x00bddfa4`. A zero query increments the uint32 at `0x00bddfb0` and still returns 0. This body does not append a packet.

## 0x004fd710

`TradeSkill_StoreSubClassMaskResort` returns void. It stores its argument at `0x0084dd60`, then calls `TradeSkill_MarkVisibleAndSort` and `FrameScript_SignalEvent`. There is no compare and no opcode immediate. This body does not append a packet.

## 0x004fd730

`TradeSkill_StoreInvSlotMaskResort` returns void. It stores its argument at `0x0084dd64`, then calls the same two callees as `0x004fd710`. There is no compare and no opcode immediate. This body does not append a packet.

## 0x005075f0

`Spell_ExpandDescText` returns a bool, true when no token failed, and does not append a packet. It writes a C string into the second argument; the destination cap is the third argument, not a constant here. The source is the C string at spell `+0x24c + [0x00c0e080]*4` when the sixth argument is nonzero and that string is nonempty; otherwise it is the C string at spell `+0x228 + [0x00c0e080]*4`. A zero `Spell_ExpandDescToken` also appends the C string at `0x0084f2d8` through `SStr_AppendCapped`, the `SStr_Chr` search byte is not in the listing, and a nonzero fifth argument replaces the level from `Spell_C_GetLevel`.

## 0x00515970

`ScriptEvents_ResolveUnitToken` returns an 8-byte guid, or 0, and does not append a packet. A null or empty token returns 0; the player object is `TheActivePlayerGetter` with `0x90` and `TheTypedLookup` with `ecx` `0x10` and `edx` the C string at `0x008364b4`. `SStr_CmpNI` matches `player` length 6 (the 8 bytes at `*(player+8)`, or 0 if the lookup is 0), `pet` at `0x00846960` length 3 (the 8 bytes at `*(player+0x110)`, or the next 8 when that pair is 0; a zero lookup returns 0), `target` length 6 (`0x00b4e2d8` and `0x00b4e2dc`), `mouseover` length 9 (`0x00b4e2c8` and `0x00b4e2cc`, but 0 when `TheTypedLookup` of that pair with `0x62` is 0), `npc` at `0x00850cdc` length `0x7fffffff` (`0x00b4e2d0` and `0x00b4e2d4`), and `partypet` length 8, `party` length 5, `raidpet` length 7, and `raid` at `0x0083f2b8` length 4, which skip bytes greater than `'/'` and less than `':'` before the guid callee; anything else logs the C string at `0x00850cc4` and returns 0. A nonempty suffix must be `target` length 6, looked up with `0x6e`, and the next guid is the 8 bytes at `*(unit+0x110)+0x28`; a zero pair returns 0.

## 0x0051df00

`AddOn_GetByIndex` returns a pointer, or 0 when the index is unsigned `>=` the uint32 at `0x00be1b90`. A hit is the pointer at `0x00be1b94 + index*4`. This body does not append a packet.

## 0x0051e470

`UIADDON_DependencyLoadCode` returns a uint32 and does not append a packet. `0x00be1b84` equal to `0xffffffff`, or a missed name, returns 0; the name compare is `SStr_CmpNI` length `0x7fffffff` against the C string at node `+0x14`, after `SStr_JenkinsHashNorm`, in the bucket at `0x00be1b7c + (mask & hash)*0xc + 8`. A nonzero second argument must match the C string at link `+8`, and the first match stops the walk. When the considered count is 0, the return is 2 if the byte at node `+0x2b` is nonzero and 0 if it is 0; a zero fail count returns 0; otherwise the return is 1 when the fail count is `<` the considered count, and 2 when it is `>=`.

## 0x0052adb0

`FormatItemLink` returns the C string at `0x00c0cf68` and does not append a packet. `SStr_PrintfVaStack` writes that buffer with cap `0x400` and the format `%s|Hitem:%d:%d:%d:%d|h[%s]|h%s` at `0x008549c8`. `ecx` is the first `%d` and `edx` is passed to `0x0052ad90` for the color; the four stack dwords are the next three `%d` values and the bracket C string. An empty color selects the empty C string at `0x00882748`; a nonempty color selects `|r` at `0x00844538` as the last `%s`.

## 0x0052ae00

`Item_FormatLinkWithSuffix` returns 0 when the object is 0, otherwise the return of `0x0052adb0`, and it does not append a packet. The item id in `ecx` is the uint32 at `*(object+8)+0xc`; `edx` is the uint32 at the `0x0055ba30` record `+0x1c`, or 1 when that query is 0, and the query `ecx` is `0x00c0e2a0`. The suffix name is a local filled with cap `0x100`. Bit 3 of the uint32 at `*(object+0x114)+0x3c` selects the other three dwords: when set they are 0, 0, and the name; when clear they are the uint32 at `*(object+0x114)+0x98`, the uint32 at `+0x94`, and the name, and the enchant dword is `*(object+0x114)+0x40` unless the code pointer at `object+0x110`, called with `ecx` pointing at that field, returns with bit `0x2000` set, in which case the enchant dword is 0.

## 0x00556aa0

`DBCache_CreatureStats_C_GetOrRequest` returns the record pointer at node `+0x18`, or 0. An id of 0 returns 0 and does not append; a hit whose byte at node `+0x50` is nonzero returns that record and does not append; a present but not-ready node returns 0 and does not append, whether or not it queues a callback. The only append is a hash miss, including mask `0xffffffff` at `this+0x24`, when the callback argument is nonzero: the uint32 at `this+0x30` (no immediate in this body), then the id as a uint32, then an 8-byte guid from the third argument only when the byte at `this+0x38` is nonzero, then `TheSendFanIn`. The id is also stored at node `+0x4c` on the insert path.

## 0x00558560

`DBCache_GameObjectStats_C_GetOrRequest` has the same return and the same append rule as `0x00556aa0`. The ready byte is at node `+0x98`, the echoed id is at node `+0x94`, and the returned record is node `+0x18`. An id of 0, a ready hit, and a not-ready hit do not append. The miss append is the uint32 at `this+0x30`, the id uint32, and the optional 8-byte guid when the byte at `this+0x38` is nonzero; there is no opcode immediate in this body.

## 0x0055ba30

`ItemStats_GetOrQuery` has the same return and the same append rule as `0x00556aa0`. The ready byte is at node `+0x1f0`, the echoed id is at node `+0x1ec`, and the returned record is node `+0x18`. An id of 0, a ready hit, and a not-ready hit do not append. The miss append is the uint32 at `this+0x30`, the id uint32, and the optional 8-byte guid when the byte at `this+0x38` is nonzero; there is no opcode immediate in this body.

## 0x0055f080

`NameCache_GetOrQuery` returns the pointer at node `+0x20`, or 0, and there is no opcode immediate in this body. Both key halves 0 returns 0 and does not append. A hit requires node `+0` and node `+0x18` equal to the low uint32 and node `+0x1c` equal to the high uint32, and a nonzero byte at node `+0x170` returns that record with no packet; a present but not-ready node returns 0 and does not append. The miss append, only when the callback is nonzero, is the uint32 at `this+0x30`, then the key as an 8-byte guid, then a second 8-byte guid from the fourth argument only when the byte at `this+0x38` is nonzero, then `TheSendFanIn`.

## 0x00562a40

`QuestCache_GetOrQuery` has the same return and the same append rule as `0x00556aa0`. The ready byte is at node `+0x18f8`, the echoed id is at node `+0x18f4`, and the returned record is node `+0x18`. An id of 0, a ready hit, and a not-ready hit do not append. The miss append is the uint32 at `this+0x30`, the id uint32, and the optional 8-byte guid when the byte at `this+0x38` is nonzero; there is no opcode immediate in this body.

## 0x00569980

`ItemTextCache_FindOrRequest` has the same return and the same append rule as `0x00556aa0`. The ready byte is at node `+0x1f5c`, the echoed id is at node `+0x1f58`, and the returned record is node `+0x18`. An id of 0, a ready hit, and a not-ready hit do not append. The miss append is the uint32 at `this+0x30`, the id uint32, and the optional 8-byte guid when the byte at `this+0x38` is nonzero; there is no opcode immediate in this body.

## 0x005ab930

`ClientServices_RealmAt` returns a pointer, or 0 when the index is unsigned `>=` the uint32 at `[0x00c28118]+8`. A hit is `index * 0x134 +` the pointer at `[0x00c28118]+0xc`. A null `0x00c28118` is replaced by a `0x14`-byte allocation whose first dword is `0x00803808` and whose next three dwords are 0. This body does not append a packet.

## 0x005ae4d0

`SetSelectedFriend_CopyGuidOrZero` returns void and does not append a packet. An index unsigned `>` `0x32` stores 0 at `this+0x648` and `this+0x64c`. Any other index copies the uint32 at `this + index*0x20 + 8` into `+0x648` and the uint32 at `+0xc` into `+0x64c`. There is no opcode immediate.

## 0x005ae5f0

`SetSelectedIgnore_CopyGuidOrZero` returns void and does not append a packet. An index unsigned `>` `0x19` stores 0 at `this+0x720` and `this+0x724`. Any other index copies the uint32 at `this+0x650 + index*8` into `+0x720` and the next uint32 into `+0x724`. There is no opcode immediate.

## 0x005aebb0

`Who_SendCmsgWho` returns void (`ret 4`) and does append a packet. The filter is copied with cap `0x80`, a space is written after it, and byte `0x22` toggles whether a space splits a token; each token is compared with `SStr_CmpNI` to `FrameScript_GetText` of `0x0085dce0` (`WHO_TAG_NAME`), `0x0085dcd0` (`WHO_TAG_GUILD`), `0x0085dcc0` (`WHO_TAG_ZONE`), `0x0085dcb0` (`WHO_TAG_RACE`), and `0x0085dca0` (`WHO_TAG_CLASS`), using that text's length. Name and guild tails are copied with cap `0x30`; zone rows are `0x00c0e040` stride 100, count `0x00c0e044`, kept only when the uint32 at `+8` is 0 and `SStr_FindSubstrStrnicmp` is nonzero, at most 10 first-dwords, or a single 0 when none match; race rows are `0x00c0ded8` stride `0x74`, count `0x00c0dedc`, and class rows are `0x00c0deec` stride `0x44`, count `0x00c0def0`, and a match ORs `1 << (first byte & 0x1f)` into a mask that starts at `0xffffffff` and is cleared to 0 when the tag matches; a digit token sets the min, initially 0, and copies it onto the max, initially 100, a following `-` resets the max to 100 and the digits after it replace the max, a token that starts with `-` parses only the max, and any other token is free text, at most 4, in `0x80`-byte slots. Appended, in order: uint32 `0x62`, uint32 min, uint32 max, name C string, guild C string, uint32 race mask, uint32 class mask, uint32 zone count through `CDataStore_AppendU32_SendChat` at `0x004181f0`, that many zone-id uint32s, uint32 free-text count, and that many C strings, then `TheSendFanIn`.

Not entered: none of the addresses in this file.
