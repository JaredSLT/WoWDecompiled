# script-14

Lua getters. The incoming register is the Lua state. `lua_isnumber` and `lua_tonumber` take that state and a stack slot in the second register: slot 1, then slot 2 when a second argument is required. A number is truncated by `TheTruncateItCalls` at `0x0040a2b0`. A missing number calls `luaL_error` with the usage string and returns 0. No body in this batch writes an opcode. `lua_pushnumber` is given a double as two stack dwords, low then high: `0,0` is 0.0, `0, 0x3ff00000` is 1.0, `0, 0x40300000` is 16.0, `0, 0x40380000` is 24.0, `0, 0xbff00000` is -1.0.

Shared tables, read as uint32 unless noted. Craft rows: count at `0x00bdcfc0`, pointer array at `0x00bdcf78`. Trade rows: count at `0x00bde04c`, pointer array at `0x00bddfc0`. A 1-based index is decremented, then compared unsigned with the count; the row pointer is `array[(index-1)*4]`. Its first dword is the spell id. Spell records: max id `0x00c0d78c`, pointer array `0x00c0d788`. The locale slot is the uint32 at `0x00c0e080`. Item queries use `ecx = 0x00c0e2a0` into `ItemStats_GetOrQuery` at `0x0055ba30`.

## GetCraftNumReagents

`0x004f7420`, catalog name `GetCraftNumReagents`, size 169. One argument, stack slot 1. On a number, decrement, and if the row and spell record exist, count how many of the 8 uint32s at spell record `+0xa8` are nonzero. Push that count, including 0 when the row is missing. Return 1. A non-number calls `luaL_error` with `Usage: GetCraftNumReagents(index)` at `0x0084d454` and returns 0. Stores nothing.

## GetCraftReagentInfo

`0x004f74d0`, catalog name `GetCraftReagentInfo`, size 568. Arguments are stack slots 1 and 2. Both must be numbers or `luaL_error` uses `Usage: GetCraftReagentInfo(index, reagentIndex)` at `0x0084d478` and the return is 0. The second truncated value is a 1-based index over the nonzero uint32s at spell `+0xa8` (8 slots). A miss pushes four nils and returns 4.

On a hit the item id is that slot's dword. The query pair is the row's spell id, then `(spell id >> 31) | 0xb0000000`. The callback pointer is `0x004f7710` (`CraftInfo_RebuildIfParam2`), and the last two arguments are 0. If the query returns 0, the first two results are nil. If it returns a record, the first result is the C string at record `+0x8`. The second is a 0x104-byte `SStr_PrintfVaStack` of `%s%s%s` at `0x008362d8`: `ItemRecord_StringAtPlus4` at `0x0053f810` with `ecx = 3`, then either `\` at `0x00833184` or the empty string at `0x00882748` when that result's first byte is 0, then `InventoryIcon_OrQuestionMark` at `0x005d88b0` with `ecx =` the uint32 at item record `+0x18`. The third result is the int at spell `+0xc8 + slot*4`, pushed as a double. The fourth is `Bag_C_SumStackField20` at `0x00622130` on `player+0x1d38` with the item id and 0, or 0.0 when the player lookup is 0. That lookup is `TheActivePlayerGetter` at `0x00468550` with stack argument `0x90`, then `TheTypedLookup` at `0x00468460` with `ecx = 0x10`, `edx =` the C string `..\Object/ObjectClient/Player_C.h` at `0x008364b4`, and the getter's edx:eax pair on the stack. Return 4. Stores nothing.

## GetCraftReagentItemLink

`0x004f7730`, catalog name `GetCraftReagentItemLink`, size 370. Slots 1 and 2. A non-number calls `luaL_error` with `Usage: GetCraftReagentItemLink(index, reagentIndex)` at `0x0084d4a8` and returns 0. The reagent walk is the same 8-slot nonzero scan at spell `+0xa8`. The query pair is two zeros and the callback arguments are 0. A miss, or a 0 query, pushes nil and returns 1. A hit calls `ITEM_SUFFIX_TEMPLATE` at `0x005d8b00` as `(item id, 0)` and `FormatItemLink` at `0x0052adb0` as `(0, 0, 0, buffer)` in the listing, then pushes one C string and returns 1. Stores nothing.

## GetCraftSpellFocus

`0x004f78b0`, catalog name `GetCraftSpellFocus`, size 474. Slot 1. A non-number calls `luaL_error` with `Usage: GetCraftSpellFocus(index)` at `0x0084d4dc` and returns 0. A number with no row, or a failed player lookup (`0x90`, then `ecx = 0x10` and the `Player_C.h` string), returns 0 and pushes nothing.

Otherwise the spell id must be in `0..0x00c0d78c` and have a record. If the int at spell `+0x3c` is nonzero, in `0..` the uint32 at `0x00c0d804`, and `0x00c0d800[id]` is nonzero, `luaD_checkstack` at `0x006f2f30` is called with 2 and the C string at that record `+ 0x00c0e080*4 + 4` is pushed, then 1.0. Then two uint32s at spell `+0xa0` are visited. A nonzero id is queried with the spell-id pair `(id, (id>>31)|0xb0000000)`, callback `0x004f7710`, and two zeros. A nonzero record pushes the C string at item `+0x8`, then either nil or 1.0 from `Bag_C_FindItemFixedPred` at `0x00622270` (`ecx = player+0x1d38`, item id, 0). Each successful pair increments the count. The return is that count times 2, so 0, 2, 4, or 6. Stores nothing.

## GetCraftDescription

`0x004f7a90`, catalog name `GetCraftDescription`, size 372. Slot 1. A non-number calls `luaL_error` with `Usage: GetCraftDescription(index)` at `0x0084d500` and returns 0. A bad row pushes nil and returns 1.

If the C string at spell `+0x228 + 0x00c0e080*4` is non-null and its first byte is nonzero, `Spell_ExpandDescText` at `0x005075f0` is called with `edx` pointing at a 0x400-byte buffer and stack arguments `0x400`, then 1 when the uint32 at `0x00bdcfb8` equals 1 and otherwise 0, then 0, 0, 1, 0. The buffer is pushed and the return is 1.

Otherwise three uint32s at spell `+0xf4` are scanned. A value of `0x24` or `0x39` whose dword at `+0xc0` from that slot is a live spell id uses the same expand call, with the bool set only when that `+0xf4` dword equals `0x39`. The first hit pushes the buffer and returns 1. No hit pushes nil and returns 1. Stores nothing.

## GetContainerNumSlots

`0x004f9560`, catalog name `GetContainerNumSlots`, size 263. Slot 1. A non-number calls `luaL_error` with `Usage: GetContainerNumSlots(index)` at `0x0084d83c` and returns 0. The player lookup is the `0x90` / `ecx = 0x10` / `Player_C.h` pair. If it is 0, push 0.0 and return 1. The truncated index is decremented. `-1` pushes 16.0. `-2` pushes 24.0. A value in `0..9` calls `Bag_RecordPairAtIndex` at `0x004f93e0` with `ecx` = that value and stack `0x1aa`, then `TheTypedLookup` with `ecx = 4`, `edx =` the C string `E:\build\buildWoW\WoW\Source\Ui\ContainerFrame.cpp` at `0x0084d7d8`, and the returned pair. A nonzero object calls the code pointer at `[first dword + 0x10]` and pushes the uint32 at the returned pointer, zero-extended, as a double. Any other index, or a null object, pushes 0.0. Return 1. Stores nothing. The code pointer has no fixed address.

## GetContainerItemInfo

`0x004f9670`, catalog name `GetContainerItemInfo`, size 427. Slots 1 and 2. A non-number calls `luaL_error` with `Usage: GetContainerItemInfo(index, slot)` at `0x0084d860` and returns 0. `ContainerFrame_ResolveBagSlot` at `0x004f9820` is called with the state in `ecx` and three out pointers. A 0 return, or a 0 from `Bag_C_ItemAtSlot` at `0x006228a0` (`ecx` = one out, the other out on the stack), returns 0 and pushes nothing.

Otherwise five results. The icon string is `%s%s%s`: `ItemRecord_StringAtPlus4` with `ecx = 3`, `\` or empty as above, and `ItemIcon_DisplayIdOrQuestion` at `0x005d8af0` with `ecx` = the item object. Then the int at `[item+0x114]+0x20`. Then 1.0 if byte `item+0x314` has bit 0 set, else nil. Then a query of the uint32 at `[item+8]+0xc` with a zero pair and three zero arguments: if the record is nonzero and record `+0x2c` is nonzero, push the int at record `+0x1c`, else push -1.0. Then the code pointer at `[item's first dword + 0x74]` is called with `ecx` = the item and a 0 stack argument. If that returns 0 and the int at `[item+0x114]+0x9c` is 0, the fifth result is nil; otherwise it is 1.0. Return 5. Stores nothing.

## GetContainerItemLink

`0x004f9930`, catalog name `GetContainerItemLink`, size 124. Slots 1 and 2. A non-number calls `luaL_error` with `Usage: GetContainerItemLink(index, slot)` at `0x0084d88c` and returns 0. Resolve or `Bag_C_ItemAtSlot` returning 0 returns 0 with no push. Otherwise `Item_FormatLinkWithSuffix` at `0x0052ae00` is called and one C string is pushed. Return 1. The listing does not show that callee's operands. Stores nothing.

## GetContainerItemCooldown

`0x004f99b0`, catalog name `GetContainerItemCooldown`, size 379. Slots 1 and 2. A non-number calls `luaL_error` with `Usage: GetContainerItemCooldown(index, slot)` at `0x0084d8b8` and returns 0. Resolve or item 0 pushes three 0.0 and returns 3. The item id at `[item+8]+0xc` is queried with a zero pair and three zeros. The three 0.0 path is taken only when that query is nonzero, record `+0x144` is nonzero, and the int at `[item+0x114]+0x28` is 0. Every other hit calls `ItemStats_ReturnLatestOpenSpellWindow` at `0x006e2ed0` with `ecx` = the item id, `edx` = one out pointer, and two more out pointers on the stack. The out at `ebp-0xc` and the out at `ebp-0x10` are each zero-extended and multiplied by the qword at `0x00801608` (bytes `fc a9 f1 d2 4d 62 50 3f`, value 0.001). The out at `ebp-0x14` is pushed zero-extended with no scale. Return 3. Stores nothing.

## GetBagName

`0x004fa670`, catalog name `GetBagName`, size 290. Slot 1. A non-number calls `luaL_error` with `Usage: GetBagName(index)` at `0x0084da04` and returns 0. The player lookup is the same `0x90` / `0x10` / `Player_C.h` pair. Failure, or a decremented index below 0 other than `-1`, or an index `>= 10`, pushes nil and returns 1.

A decremented index of `-1` calls `FrameScript_GetText` at `0x00703bf0` with `ecx` = `BACKPACK_TOOLTIP` at `0x0084d9f0`, `edx` forced to `0xffffffff`, and stack argument 0, then pushes that C string and returns 1. An index in `0..9` calls `Bag_RecordPairAtIndex` with `ecx` = the index and stack `0x334`, then `TheTypedLookup` with `ecx = 4` and the `ContainerFrame.cpp` string. A nonzero object queries `[object+8]+0xc` with a zero pair. A nonzero item record pushes the C string at record `+0x8`. A miss pushes nil. Return 1. Stores nothing.

## GetMerchantItemInfo

`0x004fb150`, catalog name `GetMerchantItemInfo`, size 441. Slot 1. A non-number calls `luaL_error` with `Usage: GetMerchantItemInfo(index)` at `0x0084dc48` and returns 0. The truncated index is decremented. It must be `>= 0` and `<` the uint32 at `0x00bddfa8`, and the uint32 at `0x00bddfa0` OR the uint32 at `0x00bddfa4` must be nonzero. The slot is `0x00bdd118 + index*0x1c`. A zero slot address, or a zero uint32 at slot `+0x4`, takes the failure tuple: nil, nil, 0.0, 1.0, 0.0, 1.0, return 6.

Otherwise `Merchant_QueryItemStats` at `0x004faed0` is called with `ecx` = slot `+0x4`. A 0 result pushes nil; a record pushes the C string at record `+0x8`. The icon string is the same `%s%s%s` form. `ItemRecord_StringAtPlus4` returns the first piece; a zero first byte selects the empty string, otherwise `\`. `InventoryIcon_OrQuestionMark` is called with `ecx` = the uint32 at slot `+0x8`. Then three doubles, the ints at slot `+0x10`, slot `+0x18`, and slot `+0xc`. The player lookup is the `0x90` / `0x10` / `Player_C.h` pair. If that object and the query record are both nonzero, `Spell_TestUnitCanUseRecord` at `0x005ea930` is called with `ecx` = the player, the record and an out pointer on the stack. A 0 return pushes nil and returns 6. Every other success path pushes 1.0 and returns 6. Stores nothing.

## GetBuybackItemInfo

`0x004fb310`, catalog name `GetBuybackItemInfo`, size 595. Slot 1. A non-number calls `luaL_error` with `Usage: GetBuybackItemInfo(slot)` at `0x0084dc6c` and returns 0. Player lookup is `0x90` / `0x10` / `Player_C.h`. The truncated slot is decremented. If it is below the uint32 at `0x00bddfac`, the id is the uint32 at `0x00bddf24 + (slot-1)*4`; otherwise the id is 0. The id must be nonzero and `<` the uint32 at `player+0x1d38`, and the two uint32s at `[player+0x1d3c] + id*8` must not both be 0. `Bag_C_ItemAtSlot` is called; the listing shows no operands. A miss of any of those tests pushes nil, nil, 0.0, 1.0, 0.0, 1.0 and returns 6.

A hit queries `[item+8]+0xc` with a zero pair, callback `0x004fb570`, and a trailing 0. A 0 record uses the same failure tuple. A record calls `Item_C_FormatSuffixName` at `0x005d8bc0` into a 0x104-byte buffer and pushes it, then the `%s%s%s` icon string (`ItemRecord_StringAtPlus4`, `\` or empty, `ItemIcon_DisplayIdOrQuestion`). The price id is `id + (-0x45)`. If that unsigned value is `< 0xc`, the price is the uint32 at `[[player+0xe68] + (id-0x45)*4 + 0x1038]`; otherwise 0. That price is pushed zero-extended, then the int at `[item+0x114]+0x20`, then 0.0. `Spell_TestUnitCanUseRecord` is called with `ecx` = the player and `edx` = the item record. A 0 return pushes nil; a nonzero return pushes 1.0. Return 6. Stores nothing.

## GetMerchantItemLink

`0x004fb580`, catalog name `GetMerchantItemLink`, size 239. Slot 1. A non-number calls `luaL_error` with `Usage: GetMerchantItemLink(index)` at `0x0084dc8c` and returns 0. The index gates are the same as `GetMerchantItemInfo`: decremented, `< 0x00bddfa8`, guid-or at `0x00bddfa0`/`0x00bddfa4`, slot `0x00bdd118 + index*0x1c`, slot `+0x4` nonzero. The id is queried with a zero pair and three zeros. A failed gate or a 0 record returns 0 and pushes nothing. A hit calls `ITEM_SUFFIX_TEMPLATE` with `ecx` = a 0x100-byte buffer, `edx = 0x100`, and the item id then 0 on the stack. `FormatItemLink` is then called with `ecx` = the item id, `edx` = the uint32 at item record `+0x1c`, and stack arguments 0, 0, 0, buffer. Its eax is pushed. Return 1. Stores nothing.

## GetMerchantItemMaxStack

`0x004fb670`, catalog name `GetMerchantItemMaxStack`, size 228. Slot 1. A non-number calls `luaL_error` with `Usage: GetMerchantItemMaxStack(index)` at `0x0084dcb0` and returns 0. The same merchant slot gates apply, plus the int at slot `+0x18` must be `<= 1` (`cmp` with 1, `jg` fails). The id at slot `+0x4` is queried with a zero pair and three zeros. A record pushes the int at record `+0x60`. Every miss pushes 1.0. Return 1. Stores nothing.

## GetTradeSkillInfo

`0x004fd820`, catalog name `GetTradeSkillInfo`, size 400. Slot 1. A non-number calls `luaL_error` with `Usage: GetTradeSkillInfo(index)` at `0x0084e2a4` and returns 0. A bad row pushes nil, nil, 0.0, nil and returns 4.

If the row's first dword is `-1`, the body walks the array at `0x00c0db90`, count `0x00c0db94`, stride `0x74`. A match is `record[0] == row+0x8` and `record+0x4 == row+0xc`. The first string is the C string at `record + 0x00c0e080*4 + 0x4c` when that pointer is non-null and the first byte is nonzero, otherwise the C string at `record + 0x00c0e080*4 + 0x28`. The second string is the literal `header` at `0x00846f64`. The third value is 0.0. `TradeSkill_SubClassBitClear` at `0x004fd6a0` is called with `ecx` = the decremented index. A 0 return pushes 1.0; a nonzero return pushes nil. Return 4.

If the first dword is a live spell id, the first string is the C string at spell `+0x1e0 + 0x00c0e080*4`. The second is the C string at `0x008080a0 + (uint32 at row+0x4)*32`. The image bytes at indexes 0..3 of that table are `optimal`, `medium`, `easy`, and `trivial`. This body does not range-check the index. The third value is the int at row `+0x18` as a double. The fourth is nil. Return 4. Stores nothing.

## GetTradeSkillCooldown

`0x004fda20`, catalog name `GetTradeSkillCooldown`, size 190. Slot 1. A non-number calls `luaL_error` with `Usage: GetTradeSkillCooldown(index)` at `0x0084e2e4` and returns 0. The decremented index must hit a row whose first dword is `> 0`. `SpellHistory_PickLatestWindow_Cat0` at `0x006e2ea0` is called with `ecx` = that id, `edx = 0`, and three out pointers. A 0 return pushes nil and returns 1. A hit calls `0x0042c010`, which is the five-byte jump `e9 7b f7 ff ff` to `ServerLink_TruncTickOrTsc` at `0x0042b790` (41 bytes). That body calls `0x0042b750`, zero-extends nothing: it stores the edx:eax qword, multiplies it by the qword at `0x008332c8`, adds the qword at `0x00884c88`, and truncates through `0x0040a2b0`. The cooldown pushes `(out_a + out_b - eax)` as a zero-extended 32-bit sum, multiplied by the float at `0x00801360` (bytes `6f 12 83 3a`). The third out is not used in the sum. Return 1. Stores nothing.

## GetTradeSkillNumMade

`0x004fdc50`, catalog name `GetTradeSkillNumMade`, size 234. Slot 1. A non-number calls `luaL_error` with `Usage: GetTradeSkillNumMade(index)` at `0x0084e308` and returns 0. A live spell record calls `Spell_C_RoundPackedEffectMods` at `0x006e3760` with two out pointers and three zeros. Each out that is `< 1` is replaced with 1. Both are pushed and the return is 2. A bad row pushes 1.0 and 1.0 and returns 2. Stores nothing.

## GetTradeSkillItemStats

`0x004fdec0`, catalog name `GetTradeSkillItemStats`, size 5310. Slot 1. A non-number calls `luaL_error` with `Usage: GetTradeSkillItemStats(index)` at `0x0084e580` and returns 0. A bad row, a missing spell record, or a 0 from `ItemStats_GetOrQuery` returns 0 and pushes nothing. The query id is the uint32 at spell `+0x19c`. The pair's low dword is the spell record's first dword, and the high dword is `(that dword >> 31) | 0xb0000000`. The callback is `0x004fdc30` (`TradeSkill_RebuildRecipesIfFlag`). The return value is the number of `Lua_PushCStringOrNil` calls, not a filtered nonempty count. `FrameScript_GetText` is called with `edx = 0xffffffff` and a 0 stack argument; `ecx` is the key address below. Text keys are exe strings.

Pushes, in order, each skipped when its test fails:

The uint32 at item `+0x2c` nonzero: format `ITEM_QUALITY%d_DESC` at `0x0084c398` with the int at item `+0x1c`, look that text up, and push only when the looked-up first byte is nonzero.

The uint32 at item `+0x194`, through the jump table at `0x004ff380`. Values above 4 are skipped. 0 is `ITEM_BIND_ON_PICKUP` at `0x0084e56c`, 1 is `ITEM_BIND_ON_EQUIP` at `0x0084e548`, 2 is `ITEM_BIND_ON_USE` at `0x0084e534`, 3 and 4 are `ITEM_BIND_QUEST` at `0x0084e55c`. Push only when the looked-up first byte is nonzero.

The int at item `+0x5c` is `> 0` and the item's first dword is not 1. If `+0x5c` equals 1 the key is `ITEM_UNIQUE` at `0x0084e528`. Otherwise the key is `ITEM_UNIQUE_MULTIPLE` at `0x0084e510`, formatted with that int. The result is pushed with no extra empty test.

The uint32 at item `+0x1a8` nonzero: `ITEM_STARTS_QUEST` at `0x0084e4fc`.

If item `+0x2c` equals `0x12`: the `0x74`-stride row at `0x00c0db90` whose first two dwords equal the item's first two dwords supplies the C string at `row + 0x00c0e080*4 + 0x28`. A null or empty string skips the line. Otherwise `CONTAINER_SLOTS` at `0x0084e4ec` is formatted with the int at item `+0x64` and that string.

If item `+0x2c` is not `0x12`: `ItemStats_IndexedDwordOrZero` at `0x005e1e70` supplies a mask. A set bit that does not include `1 << (item+0x4)` clears a flag, with an extra test of `row+0x8` when the item's first dword is 2. The line for a first dword of 6 reads the C string at `[[0x00c0dc24]+0x18] + 0xc + 0x00c0e080*4` when `0x00c0dc28 > 5` and that string is nonempty. Any other first dword looks up the pointer at `0x0083ddb0 + (item+0x2c)*4`. Entries read here are 0 and 29 empty, then 1 `INVTYPE_HEAD`, 2 `INVTYPE_NECK`, 3 `INVTYPE_SHOULDER`, 4 `INVTYPE_BODY`, 5 `INVTYPE_CHEST`, 6 `INVTYPE_WAIST`, 7 `INVTYPE_LEGS`, 8 `INVTYPE_FEET`, 9 `INVTYPE_WRIST`, 10 `INVTYPE_HAND`, 11 `INVTYPE_FINGER`, 12 `INVTYPE_TRINKET`, 13 `INVTYPE_WEAPON`, 14 `INVTYPE_SHIELD`, 15 `INVTYPE_RANGED`, 16 `INVTYPE_CLOAK`, 17 `INVTYPE_2HWEAPON`, 18 `INVTYPE_BAG`, 19 `INVTYPE_TABARD`, 20 `INVTYPE_ROBE`, 21 `INVTYPE_WEAPONMAINHAND`, 22 `INVTYPE_WEAPONOFFHAND`, 23 `INVTYPE_HOLDABLE`, 24 `INVTYPE_AMMO`, 25 `INVTYPE_THROWN`, 26 `INVTYPE_RANGEDRIGHT`, 27 `INVTYPE_QUIVER`, 28 `INVTYPE_RELIC`. A clear flag wraps the line in `|cffff2020` at `0x0084e4e0` and `|r` at `0x00844538`; a set flag uses two empty strings. The subclass name, from that same `0x00c0db90` row at `+0x28 + locale*4`, is a second line with the same wrap. A null or empty name skips it.

Damage, when the float at item `+0xb8` or the float at item `+0xcc` compares unequal to the float 0.0 at `0x007ffd74`. A nonzero uint32 at item `+0xe0` formats `SPELL_SCHOOL%d_CAP` at `0x0084e4cc`, looks it up, and appends the space at `0x0082ee00`. The key `DAMAGE` is at `0x0084e4c4`. The format is `%d - %d %s%s` at `0x0084e4b4`. The max float at `+0xcc`, when greater than 0.0, is increased by the float at `0x00808120` (bytes `58 ff 7f 3f`) before truncation. The min float at `+0xb8`, when not greater than 0.0, is decreased by that same float before truncation. The printed order is truncated min, truncated max, the school text or empty, then the damage text. If the item's first dword is 2, a further line is `SPEED` at `0x0084e4ac` formatted with `%s %d` and the int at item `+0x110` divided by 100.

The int at item `+0xf4` `> 0`: `ARMOR` at `0x0084e49c`, format `%d %s`.

Seven ints beginning at item `+0xf8`. If slots 1..6 all equal slot 0, one line uses `ITEM_RESIST_ALL` at `0x0084e48c` and slot 0, when slot 0 is nonzero. Otherwise each nonzero slot uses `SPELL_SCHOOL%d_CAP` and `ITEM_RESIST_SINGLE` at `0x0084e478`. The sign character is `0x2d` when the int is `< 1` and `0x2b` otherwise, followed by the absolute value.

Ten stat slots. The type dwords start at item `+0x68` and the value dwords at item `+0x90`. A zero value is skipped. The type indexes the jump table at `0x004ff394`; a type above 7, and type 2, are skipped. 0 `ITEM_MOD_MANA` at `0x0084e468`, 1 `ITEM_MOD_HEALTH` at `0x0084e458`, 3 `ITEM_MOD_AGILITY` at `0x0084e444`, 4 `ITEM_MOD_STRENGTH` at `0x0084e430`, 5 `ITEM_MOD_INTELLECT` at `0x0084e41c`, 6 `ITEM_MOD_SPIRIT` at `0x0084e40c`, 7 `ITEM_MOD_STAMINA` at `0x0084e3f8`. The same sign-and-absolute formatting is used.

Five effect slots. Spell ids start at item `+0x11c` and the paired ints at item `+0x144`. A live spell id pushes `ITEM_SPELL_EFFECT` at `0x0084e3e4` formatted with the C string at that spell `+0x1e0 + locale*4`. A nonzero paired int appends either `ITEM_SPELL_CHARGE_SINGLE` at `0x0084e3c8` when the int is `-1`, or `ITEM_SPELL_CHARGES` at `0x0084e3b4` formatted with the absolute value.

The player lookup is the `0x90` / `0x10` / `Player_C.h` pair. A 0 lookup returns the count so far and skips the rest. Masks are the uint32s at item `+0x34` and item `+0x30`. The race rows are `0x00c0ded8`, count `0x00c0dedc`, stride `0x74`; a row counts only when its `+0x4` bit 0 is clear, and its name is at `+0x44 + locale*4`. The class rows are `0x00c0deec`, count `0x00c0def0`, stride `0x44`; the name is at `+0x14 + locale*4`. The bit index is `row's first dword - 1`. The player bytes are at `[player+0x110]+0x78` and `[player+0x110]+0x79`.

When both masks are a single bit (`(mask & mask-1) == 0`), one race name and one class name are written with `%s ` at `0x0084e3b0` and `RACE_CLASS_ONLY` at `0x0084e3a0`. A mismatched player byte clears the flag. A clear flag uses the `|cffff2020` / `|r` wrap. When either mask is not a single bit, a missing race bit builds a comma-separated list (`, ` at `0x0084480c`) of the set race names and uses `ITEM_RACES_ALLOWED` at `0x0084e38c`; a missing class bit does the same with `ITEM_CLASSES_ALLOWED` at `0x0084e374`. The wrap is applied when none of the listed ids equals the player byte.

If the int at item `+0x3c` is `> 0`, `ITEM_LEVEL` at `0x0084e368` is formatted with the int at item `+0x38`. If `+0x3c` is also `> 1`, `ITEM_MIN_LEVEL` at `0x0084e358` is formatted with `+0x3c`, and the wrap is used when the int at `[player+0x110]+0x70` is `< +0x3c`.

If the int at item `+0x40` is a live id in `0..` the uint32 at `0x00c0d930`, the name is the C string at that `0x00c0d92c` record `+0xc + locale*4`, or `UNKNOWN` at `0x00838044` when the record is 0. `ITEM_REQ_SKILL` at `0x0084e338` is used when item `+0x44` is 0; `ITEM_MIN_SKILL` at `0x0084e348` is used otherwise, with `+0x44` as the extra integer. `ActivePlayer_SumU16PairAt848` at `0x005ea520` is called with the id at `+0x40`. The wrap is used when that return is `>=` the int at `+0x44`, which is the opposite test from the level line.

If the int at item `+0x48` is a live spell id, `Unit_TestSpellIdBitOrScan` at `0x0060c740` is called with it, and on 0 `Unit_SpellChainBitOrScan` at `0x0060c8d0` is called with the same id. The name is that spell's `+0x1e0 + locale*4` string, the key is `ITEM_REQ_SKILL`, and the wrap is used when both calls returned 0.

If the int at item `+0x4c` is nonzero, it is compared with the byte at `[player+0xe68]+0x102b`. `Player_C_LocalizePvpRank` at `0x005efe60` is called with that int. The key is `ITEM_REQ_SKILL`. The wrap is used when the compare is false.

If the int at item `+0x50` is nonzero, bit `(value-1)` of the uint32 at `[player+0xe68]+0x1034` is the flag. `PVP_MEDAL%d` at `0x0084e32c` is looked up, then `ITEM_REQ_SKILL` is formatted with that text. The wrap is used when the bit is clear.

The function then returns the push count. Stores nothing.

## GetTradeSkillItemLink

`0x004ff410`, catalog name `GetTradeSkillItemLink`, size 246. Slot 1. A non-number calls `luaL_error` with `Usage: GetTradeSkillItemLink(index)` at `0x0084e5a8` and returns 0. A bad row, or a 0 query of the uint32 at spell `+0x19c` (zero pair, three zeros), returns 0 and pushes nothing. A hit uses the same `ITEM_SUFFIX_TEMPLATE` / `FormatItemLink` register shape as `GetMerchantItemLink`: buffer, `edx = 0x100`, item id, then `FormatItemLink` with `ecx` = item id, `edx` = item record `+0x1c`, and three zeros plus the buffer. Return 1. Stores nothing.

## GetTradeSkillNumReagents

`0x004ff510`, catalog name `GetTradeSkillNumReagents`, size 169. Same count as `GetCraftNumReagents`, using the trade row globals `0x00bde04c` and `0x00bddfc0` and the same 8 dwords at spell `+0xa8`. Return 1, or 0 after `luaL_error` of `Usage: GetTradeSkillNumReagents(index)` at `0x0084e5cc`. Stores nothing.

## GetTradeSkillReagentInfo

`0x004ff5c0`, catalog name `GetTradeSkillReagentInfo`, size 568. Same four results as `GetCraftReagentInfo`, on the trade row globals. The query callback is `0x004fdc30` instead of `0x004f7710`. A non-number calls `luaL_error` with `Usage: GetTradeSkillReagentInfo(index, reagentIndex)` at `0x0084e5f4` and returns 0. A numeric miss pushes four nils and returns 4. Stores nothing.

## GetTradeReagentSkillItemLink

`0x004ff800`, catalog name `GetTradeReagentSkillItemLink`, size 370. Same link as `GetCraftReagentItemLink`, on the trade row globals, including the zero query pair. A non-number calls `luaL_error` with `Usage: GetTradeReagentSkillItemLink(index, reagentIndex)` at `0x0084e62c` and returns 0. A numeric miss pushes nil and returns 1. Stores nothing.

## GetTradeSkillTools

`0x004ff980`, catalog name `GetTradeSkillTools`, size 470. Same variable pairs as `GetCraftSpellFocus`, on the trade row globals. The item-query callback is `0x004fdc30`. The focus name is still the C string at `0x00c0d800[spell+0x3c] + 0x00c0e080*4 + 4`, and the two tool ids are still the uint32s at spell `+0xa0`. A non-number calls `luaL_error` with `Usage: GetTradeSkillTools(index)` at `0x0084e668` and returns 0. A number with no row or no player returns 0. Otherwise the return is the pair count times 2. Stores nothing.

## GetTradeSkillSubClassFilter

`0x004ffd90`, catalog name `GetTradeSkillSubClassFilter`, size 195. Slot 1. A non-number calls `luaL_error` with `Usage: GetTradeSkillSubClassFilter(index)` at `0x0084e768` and returns 0. The mask is the uint32 at `0x0084dd60`. The image bytes there are `ff ff ff ff`; the body loads the dword, it does not use an immediate. The truncated index is decremented. A negative value walks `u` from 0 while `u <` the uint32 at `0x00bde050`. The first clear bit pushes nil and returns 1. If every bit is set, or the count is 0, it pushes 1.0 and returns 1. A nonnegative value that is `>= 0x00bde050` calls `luaL_error` with `Bad sub class in GetTradeSkillSubClassFilter` at `0x0084e738` and returns 0. Otherwise bit `index` of the mask, with the shift count masked to 5 bits by `shl`, pushes 1.0 if set and nil if clear. Return 1. Stores nothing.

## GetTradeSkillInvSlotFilter

`0x004fffd0`, catalog name `GetTradeSkillInvSlotFilter`, size 238. Slot 1. A non-number calls `luaL_error` with `Usage: GetTradeSkillInvSlotFilter(index)` at `0x0084e864` and returns 0. The selected mask is the uint32 at `0x0084dd64`, and the present mask is the uint32 at `0x00bde058`. Both `0x0084dd64` image bytes are `ff ff ff ff`. A negative decremented index pushes 1.0 when `(0x00bde058 & 0x0084dd64) == 0x00bde058`, and nil otherwise. Return 1.

A nonnegative index walks bits `0..0x17` of `0x00bde058`. Each set bit consumes one logical index. When the logical index equals the decremented argument, a bit number of `-1` is the error path; bits `0..23` are not `-1`. The matching bit of `0x0084dd64` pushes 1.0 if set and nil if clear, and returns 1. If the walk ends with no match, `luaL_error` is called with `Bad inv type in GetTradeSkillInvSlotFilter` at `0x0084e838` and the return is 0. Stores nothing.

Not entered: 0x0040a2b0, 0x0042b750, 0x00468460, 0x00468550, 0x004f7710, 0x004f93e0, 0x004f9820, 0x004faed0, 0x004fb570, 0x004fd6a0, 0x004fdc30, 0x005075f0, 0x0052adb0, 0x0052ae00, 0x0053f810, 0x0055ba30, 0x005d88b0, 0x005d8af0, 0x005d8b00, 0x005d8bc0, 0x005e1e70, 0x005ea520, 0x005ea930, 0x005efe60, 0x0060c740, 0x0060c8d0, 0x00622130, 0x00622270, 0x006228a0, 0x0064a5a0, 0x0064a760, 0x0064a7f0, 0x006e2ea0, 0x006e2ed0, 0x006e3760, 0x006f2f30, 0x006f34d0, 0x006f3620, 0x006f37f0, 0x006f3810, 0x006f3890, 0x006f4940, 0x00703bf0
