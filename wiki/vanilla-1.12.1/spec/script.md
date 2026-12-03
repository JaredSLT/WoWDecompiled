# Script

## State

A script handler receives the Lua state. A stack index is the immediate at the Lua call. A section that says "sends nothing" does not append an opcode in the body that was read. A send opcode on a row is the immediate that body appends.

## Steps

## TargetUnit

`0x004899d0`. Catalog name `TargetUnit`. Size 109. Argument: unit (index 1, string). Return count 0. Failure return 0. Sends nothing.

## AssistUnit

`0x00489b80`. Catalog name `AssistUnit`. Size 183. Argument: unit (index 1, string). Return count 0. Failure return 0. Sends nothing.

## FollowUnit

`0x00489e00`. Catalog name `FollowUnit`. Size 192. Argument: unit (index 1, string). Return count 0. Failure return 0. Sends nothing.

## DropItemOnUnit

`0x0048d960`. Catalog name `DropItemOnUnit`. Size 322. Argument: unit (index 1, string). Return count 0. Failure return 0. Sends uint32 `0x116`, then the two guid halves, only on the path that calls `CmsgInitiateTrade_SendGuid`. Any other path sends nothing.

## StartDuelUnit

`0x004d4c90`. Catalog name `StartDuelUnit`. Size 71. Argument: unit (index 1, string). Return count 0. Failure return 0. Sends nothing.

## IsUnitOnQuest

`0x004dfe10`. Catalog name `IsUnitOnQuest`. Size 267. Arguments: index, unit (index 1 number, index 2 string). Return count 1, or 0 on the usage failure. Failure return 0. Sends nothing.

## SetUnit

No function is named `SetUnit`. Catalog name is null. Index 1 is the table. Index 2 is the unit string.
`PlayerModel_SetUnit` at `0x00505d70`, catalog name `PlayerModel_SetUnit`, size 206. Return count 0. Failure return 0. Sends nothing.
`GameTooltip_SetUnit` at `0x005349b0`, catalog name `GameTooltip_SetUnit`, size 265. Return count 1 after a present unit argument, or 0 on the usage failure. Failure return 0. Sends nothing.

## UnitIsUnit

`0x00516070`. Catalog name `UnitIsUnit`. Size 222. Arguments: unit, otherUnit (both strings). Return count 1. Failure return 0. Sends nothing.

## UnitIsPVP

`0x00516460`. Catalog name `UnitIsPVP`. Size 214. Argument: unit (index 1, string). Return count 1. Failure return 0. Sends nothing.

## UnitIsPVPFreeForAll

`0x00516540`. Catalog name `UnitIsPVPFreeForAll`. Size 227. Argument: unit (index 1, string). Return count 1. Failure return 0. Sends nothing.

## UnitFactionGroup

`0x00516630`. Catalog name `UnitFactionGroup`. Size 429. Argument: unit (index 1, string). Return count 2. Failure return 0. Sends nothing.

## UnitReaction

`0x005167e0`. Catalog name `UnitReaction`. Size 164. Arguments: unit, otherUnit (both strings). Return count 1. Failure return 0. Sends nothing.

## UnitIsEnemy

`0x00516890`. Catalog name `UnitIsEnemy`. Size 150. Arguments: unit, otherUnit (both strings). Return count 1. Failure return 0. Sends nothing.

## UnitIsFriend

`0x00516930`. Catalog name `UnitIsFriend`. Size 307. Arguments: unit, otherUnit (both strings). Return count 1. Failure return 0. Sends nothing.

## UnitCanCooperate

`0x00516a70`. Catalog name `UnitCanCooperate`. Size 306. Arguments: unit, otherUnit (both strings). Return count 1. Failure return 0. Sends nothing.

## UnitCanAssist

`0x00516bb0`. Catalog name `UnitCanAssist`. Size 149. Arguments: unit, otherUnit (both strings). Return count 1. Failure return 0. Sends nothing.

## UnitCanAttack

`0x00516c50`. Catalog name `UnitCanAttack`. Size 149. Arguments: unit, otherUnit (both strings). Return count 1. Failure return 0. Sends nothing.

## UnitName

`0x00517020`. Catalog name `UnitName`. Size 618. Argument: unit (index 1, string). Index 2 is optional. Return count 2. Failure return 0. Sends nothing.

## UnitPVPName

`0x005172b0`. Catalog name `UnitPVPName`. Size 157. Argument: unit (index 1, string). Return count 1 when the argument type is accepted, including the path that pushes nothing. Failure return 0. Sends nothing.

## UnitXP

`0x00517350`. Catalog name `UnitXP`. Size 181. Argument: unit (index 1, string). Return count 1. Failure return 0. Sends nothing.

## UnitXPMax

`0x00517410`. Catalog name `UnitXPMax`. Size 181. Argument: unit (index 1, string). Return count 1. Failure return 0. Sends nothing.

## UnitHealth

`0x005174d0`. Catalog name `UnitHealth`. Size 215. Argument: unit (index 1, string). Return count 1. Failure return 0. Sends nothing.

## UnitHealthMax

`0x005175b0`. Catalog name `UnitHealthMax`. Size 182. Argument: unit (index 1, string). Return count 1. Failure return 0. Sends nothing.

## UnitMana

`0x00517670`. Catalog name `UnitMana`. Size 360. Argument: unit (index 1, string). Return count 1. Failure return 0. Sends nothing.

## UnitManaMax

`0x005177e0`. Catalog name `UnitManaMax`. Size 344. Argument: unit (index 1, string). Return count 1. Failure return 0. Sends nothing.

## UnitPowerType

`0x00517940`. Catalog name `UnitPowerType`. Size 245. Argument: unit. Return count 1. Failure return 0. Sends nothing.

## UnitOnTaxi

`0x00517a40`. Catalog name `UnitOnTaxi`. Size 113. Argument: unit. Return count 1. Failure return 0. Sends nothing.

## UnitIsDead

`0x00517ac0`. Catalog name `UnitIsDead`. Size 204. Argument: unit. Return count 1. Failure return 0. Sends nothing.

## UnitIsGhost

`0x00517b90`. Catalog name `UnitIsGhost`. Size 209. Argument: unit. Return count 1. Failure return 0. Sends nothing.

## UnitIsDeadOrGhost

`0x00517c70`. Catalog name `UnitIsDeadOrGhost`. Size 215. Argument: unit. Return count 1. Failure return 0. Sends nothing.

## UnitIsConnected

`0x00517d50`. Catalog name `UnitIsConnected`. Size 188. Argument: unit. Return count 1. Failure return 0. Sends nothing.

## UnitAffectingCombat

`0x00517e10`. Catalog name `UnitAffectingCombat`. Size 113. Argument: unit. Return count 1. Failure return 0. Sends nothing.

## UnitSex

`0x00517e90`. Catalog name `UnitSex`. Size 290. Argument: unit. Return count 1. Failure return 0. Sends nothing.

## UnitLevel

`0x00517fc0`. Catalog name `UnitLevel`. Size 404. Argument: unit. Return count 1. Failure return 0. Sends nothing.

## UnitRace

`0x00518200`. Catalog name `UnitRace`. Size 323. Argument: unit. Return count 2. Failure return 0. Sends nothing.

## UnitClass

`0x00518350`. Catalog name `UnitClass`. Size 323. Argument: unit. Return count 2. Failure return 0. Sends nothing.

## UnitResistance

`0x005184a0`. Catalog name `UnitResistance`. Size 345. Arguments: unit, resistanceIndex. A missing type, a non-number index, or an index outside 0..6 returns 0. In range, return count 4. Failure return 0. Sends nothing.

## UnitStat

`0x00518600`. Catalog name `UnitStat`. Size 516. Arguments: unit, statIndex. A bad type, a non-number, or a truncated index minus 1 outside 0..4 returns 0. In range, return count 4. Failure return 0. Sends nothing.

## UnitAttackBothHands

`0x00518810`. Catalog name `UnitAttackBothHands`. Size 248. Argument: unit. Return count 4. Failure return 0. Sends nothing.

## UnitRangedDamage

`0x00518910`. Catalog name `UnitRangedDamage`. Size 634. Argument: unit. Return count 6. Failure return 0. Sends nothing.

## UnitRangedAttack

`0x00518b90`. Catalog name `UnitRangedAttack`. Size 132. Argument: unit. Return count 2. Failure return 0. Sends nothing.

## UnitDamage

`0x00518c20`. Catalog name `UnitDamage`. Size 545. Argument: unit. Return count 7. Failure return 0. Sends nothing.

## UnitAttackSpeed

`0x00518e50`. Catalog name `UnitAttackSpeed`. Size 290. Argument: unit. Return count 2. Failure return 0. Sends nothing.

## UnitAttackPower

`0x00518f80`. Catalog name `UnitAttackPower`. Size 308. Argument: unit. Return count 3. Failure return 0. Sends nothing.

## UnitDefense

`0x00519200`. Catalog name `UnitDefense`. Size 210. Argument: unit. Return count 2. Failure return 0. Sends nothing.

## UnitArmor

`0x005192e0`. Catalog name `UnitArmor`. Size 306. Argument: unit. Return count 5. Failure return 0. Sends nothing.

## UnitCharacterPoints

`0x00519420`. Catalog name `UnitCharacterPoints`. Size 217. Argument: unit. Return count 2. Failure return 0. Sends nothing.

## UnitBuff

`0x00519500`. Catalog name `UnitBuff`. Size 862. Arguments: unit, index, optional raidFilter. A truncated index minus 1 outside `0..0x1f` returns 1. A hit returns 2. A finished scan with no hit returns 1. Failure return 0. Sends nothing.

## UnitDebuff

`0x005198f0`. Catalog name `UnitDebuff`. Size 928. Arguments: unit, index, optional raidFilter. Passing indexes are 1..16. Outside that, return count 1. A hit returns 3. A finished scan returns 1. Failure return 0. Sends nothing.

## UnitIsTapped

`0x00519c90`. Catalog name `UnitIsTapped`. Size 108. Argument: unit. Return count 1. Failure return 0. Sends nothing.

## UnitIsTappedByPlayer

`0x00519d00`. Catalog name `UnitIsTappedByPlayer`. Size 108. Argument: unit. Return count 1, or 0 on the usage failure. Failure return 0. Sends nothing.

## UnitIsTrivial

`0x00519d70`. Catalog name `UnitIsTrivial`. Size 104. Argument: unit. Return count 1, or 0 on the usage failure. Failure return 0. Sends nothing.

## UnitIsCivilian

`0x00519de0`. Catalog name `UnitIsCivilian`. Size 104. Argument: unit. Return count 1, or 0 on the usage failure. Failure return 0. Sends nothing.

## UnitHasRelicSlot

`0x00519e50`. Catalog name `UnitHasRelicSlot`. Size 149. Argument: unit. Return count 1, or 0 on the usage failure. Failure return 0. Sends nothing.

## UnitCreatureType

`0x0051a280`. Catalog name `UnitCreatureType`. Size 130. Argument: unit. Return count 1, or 0 on the usage failure. Failure return 0. Sends nothing.

## UnitCreatureFamily

`0x0051a310`. Catalog name `UnitCreatureFamily`. Size 130. Argument: unit. Return count 1, or 0 on the usage failure. Failure return 0. Sends nothing.

## UnitPVPRank

`0x0051a8a0`. Catalog name `UnitPVPRank`. Size 139. Argument: unit. Return count 1, or 0 on the usage failure. The miss path pushes a number, not nil. Failure return 0. Sends nothing.

## SetUnitBuff

`0x00534ac0`. Catalog name `SetUnitBuff`. Size 809. Arguments: unit, index, optional raidFilter. Measured indexes are 1 through 4. Index 1 is the table. Return count 0. Failure return 0. Sends nothing.

## SetUnitDebuff

`0x00534e30`. Catalog name `SetUnitDebuff`. Size 830. Arguments: unit, index, optional raidFilter. Measured indexes are 1 through 4. Index 1 is the table. Return count 0. Failure return 0. Sends nothing.

## SpellCanTargetUnit

`0x006e6d00`. Catalog name `SpellCanTargetUnit`. Size 130. Argument: unit. Return count 1, or 0 on the usage failure. Failure return 0. Sends nothing.

## SpellTargetUnit

`0x006e6d90`. Catalog name `SpellTargetUnit`. Size 156. Argument: unit. Return count 0. Failure return 0. Sends nothing.

## CastShapeshiftForm

`0x004b4810`. Catalog name `CastShapeshiftForm`. Size 400. Argument: index (one number). Return count 0 on every path, including the usage failure. Failure return 0. Sends nothing.

## CastSpellByName

`0x004b4ab0`. Catalog name `CastSpellByName`. Size 130. Arguments: name, optional onSelf. Return count 0. Failure return 0. Sends nothing.

## GetActionAutocast

`0x004e6f90`. Catalog name `GetActionAutocast`. Size 186. Argument: slot (one number). Return count 2 when the argument is a number, or 0 on the usage failure. Failure return 0. Sends nothing.

## GuildUninviteByName

`0x0048afb0`. Catalog name `GuildUninviteByName`. Size 160. Argument: name. Return count 0. Failure return 0. Sends uint32 `0x8e`, then the C string (counted bytes include the NUL).

## GuildPromoteByName

`0x0048b050`. Catalog name `GuildPromoteByName`. Size 160. Argument: name. Return count 0. Failure return 0. Sends uint32 `0x8b`, then the C string (counted bytes include the NUL).

## GuildDemoteByName

`0x0048b0f0`. Catalog name `GuildDemoteByName`. Size 160. Argument: name. Return count 0. Failure return 0. Sends uint32 `0x8c`, then the C string (counted bytes include the NUL).

## GuildSetLeaderByName

`0x0048b190`. Catalog name `GuildSetLeaderByName`. Size 212. Argument: name. Return count 0. Failure return 0. Sends uint32 `0x90`. The C string (NUL included) is appended only when the first byte is nonzero and the string is not `target`.

## GuildSetMOTD

`0x0048b270`. Catalog name `GuildSetMOTD`. Size 180. Argument: message. Return count 0. Failure return 0. Sends uint32 `0x91`. The C string (NUL included) is skipped when the first byte is 0.

## SetGuildRecruitmentMode

`0x004a0060`. Catalog name `SetGuildRecruitmentMode`. Size 100. Argument: mode. Return count 0. Failure return 0. Sends nothing.

## GetGuildInfo

`0x004c9330`. Catalog name `GetGuildInfo`. Size 307. Argument: unit. Return count 3, or 0 when the argument check fails. Failure return 0. This body appends no opcode. Entered `GuildStats_GetOrQuery` (`0x00560e30`) can append uint32 `0x54`, then the key uint32, and, when the byte at `0x00c0e1ec+0x38` is nonzero, two guid uint32.

## GetGuildRosterInfo

`0x004d1200`. Catalog name `GetGuildRosterInfo`. Size 627. Argument: index. Return count 10, or 0 when the argument is not a number. Failure return 0. This body appends no opcode. The same entered `GuildStats_GetOrQuery` path can append uint32 `0x54`.

## GetGuildRosterLastOnline

`0x004d14a0`. Catalog name `GetGuildRosterLastOnline`. Size 312. Argument: index. Return count 4, or 0 when the argument is not a number. Failure return 0. Sends nothing.

## GuildRosterSetPublicNote

`0x004d15e0`. Catalog name `GuildRosterSetPublicNote`. Size 280. Arguments: index, note. Return count 0. Failure return 0. Sends uint32 `0x234`, the C string at the roster record `at_0x8`, and the note (each C string includes the NUL), only when the note differs. A 0 roster pointer or a 0 string sends nothing.

## GuildRosterSetOfficerNote

`0x004d1700`. Catalog name `GuildRosterSetOfficerNote`. Size 280. Arguments: index, note. Return count 0. Failure return 0. Sends uint32 `0x235`, the C string at the roster record `at_0x8`, and the note (each C string includes the NUL), only when the note differs. A 0 roster pointer or a 0 string sends nothing.

## SetGuildRosterSelection

`0x004d1820`. Catalog name `SetGuildRosterSelection`. Size 106. Argument: index. Return count 0. Failure return 0. Sends nothing.

## GuildControlGetRankName

`0x004d1e90`. Catalog name `GuildControlGetRankName`. Size 262. Argument: index. Return count 1, or 0 when the argument is not a number. Failure return 0. This body appends no opcode. The same entered `GuildStats_GetOrQuery` path can append uint32 `0x54`.

## GuildControlSetRank

`0x004d1fa0`. Catalog name `GuildControlSetRank`. Size 64. Argument: rank. Return count 0. Failure return 0. Sends nothing.

## GuildControlSetRankFlag

`0x004d2070`. Catalog name `GuildControlSetRankFlag`. Size 88. Arguments: index, enabled. Return count 0. Failure return 0. Sends nothing.

## GuildControlSaveRank

`0x004d20d0`. Catalog name `GuildControlSaveRank`. Size 305. Argument: name. Return count 0. Failure return 0. Sends uint32 `0x231`, the rank dword, the combined bits, and the name C string (NUL included). A failed length or rank test sends nothing.

## GuildControlAddRank

`0x004d2210`. Catalog name `GuildControlAddRank`. Size 207. Argument: name. Return count 0. Failure return 0. Sends uint32 `0x232`, then the name C string (NUL included). A failed test sends nothing.

## SetGuildInfoText

`0x004d2380`. Catalog name `SetGuildInfoText`. Size 160. Argument: text. Return count 0. Failure return 0. Sends uint32 `0x2fc`, then the C string (NUL included).

## BuyGuildCharter

`0x004f5260`. Catalog name `BuyGuildCharter`. Size 105. Argument: guildName. Return count 1 after the argument check, or 0 when that check fails. Failure return 0. Sends nothing unless entered `Player_C_SendPetitionBuy` (`0x005eec70`) appends uint32 `0x1bd` and the two uint32 at `0x00bdceb0`. The next append is `0x007c78f0` (does not send and has no opcode immediate; it appends the uint32 at +0; the uint32 at +8 and the uint32 at +0xc; the C string at +0x10 and the C string at +0x110 with no cap in this body; eight uint32s at +0x1110 through +0x112c; the uint16 at +0x1130; the uint32s at +0x1134 and +0x1138; the uint32 count at +0x13bc; that many C strings at +0x113c with stride `0x40`; then the uint32 at +0x13c0; the uint32 at +4 is not appended).

## TaxiNodeName

`0x004dcb30`. Catalog name `TaxiNodeName`. Size 76. Argument: slot (one number). Return count 1, or 0 on the usage failure. Failure return 0. Sends nothing.

## TaxiNodeTaxiNodeLocation

`0x004dcb80`. Catalog name `TaxiNodeTaxiNodeLocation`. Size 158. Argument: slot (one number). Return count 2, or 0 on failure. Failure return 0. Sends nothing.

## TaxiNodeCost

`0x004dcc20`. Catalog name `TaxiNodeCost`. Size 126. Argument: slot (one number). Return count 1, or 0 on failure. Failure return 0. Sends nothing.

## TakeTaxiNode

`0x004dcca0`. Catalog name `TakeTaxiNode`. Size 64. Argument: slot (one number). Return count 0. Failure return 0. Sends nothing.

## TaxiNodeGetType

`0x004dccf0`. Catalog name `TaxiNodeGetType`. Size 76. Argument: slot (one number). Return count 1, or 0 on the usage failure. Failure return 0. Sends nothing.

## TaxiNodeSetCurrent

`0x004dcd40`. Catalog name `TaxiNodeSetCurrent`. Size 67. Argument: slot (one number). Success returns 1 and pushes no Lua value. Failure return 0. Sends nothing.

## GetLootSlotInfo

`0x004c2c60`. Catalog name `GetLootSlotInfo`. Size 177. Argument: one number. Return count 4. Failure return 0 only for a non-number. A bad slot still returns 4. Sends nothing.

## GetLootSlotLink

`0x004c2d20`. Catalog name `GetLootSlotLink`. Size 102. Argument: one number. Return count 1. Failure return 0 only for a non-number. A missing slot still returns 1 with nil. Sends nothing.

## LootSlotIsItem

`0x004c2d90`. Catalog name `LootSlotIsItem`. Size 97. Argument: one number. Return count 1. Failure return 0. Sends nothing.

## LootSlotIsCoin

`0x004c2e00`. Catalog name `LootSlotIsCoin`. Size 97. Argument: one number. Return count 1. Failure return 0. Sends nothing.

## LootSlot

`0x004c2e70`. Catalog name `LootSlot`. Size 69. Argument: one number (slot). Return count 0. Failure return 0. Sends uint32 `0x108`, then the byte at the loot record `at_0x14`, only when the decremented slot equals the uint32 at `0x00847cec` and the item id is nonzero. Any other slot sends nothing.

## GetMasterLootCandidate

`0x004c2f10`. Catalog name `GetMasterLootCandidate`. Size 146. Argument: one number. Return count 1. Failure return 0 only for a non-number. A missing candidate still returns 1 with nil. Sends nothing.

## GiveMasterLoot

`0x004c2fd0`. Catalog name `GiveMasterLoot`. Size 117. Arguments: two numbers (slot, candidate). Return count 0. Failure return 0. Sends uint32 `0x2a3`, then the uint32 at `0x00b71b48` and `0x00b71b4c`, the byte at the loot record `at_0x14`, and the candidate guid low and high, only when the uint32 at `0x00c4d4fc + (that byte) * 0x18` equals 2. A zero guid sends nothing.

## GetLootRollItemInfo

`0x004c3050`. Catalog name `GetLootRollItemInfo`. Size 402. Argument: one number (roll id, not decremented). Return count 5. Failure return 0 only for a non-number. A missing id still returns 5. Sends nothing.

## GetLootRollItemLink

`0x004c31f0`. Catalog name `GetLootRollItemLink`. Size 215. Argument: one number (roll id, not decremented). Return count 1. Failure return 0 for a non-number, a missing id, or a failed item query. Those last two push nothing. Sends nothing.

## GetLootRollTimeLeft

`0x004c32d0`. Catalog name `GetLootRollTimeLeft`. Size 145. Argument: one number (roll id, not decremented). Return count 1. Failure return 0 only for a non-number. Sends nothing.

## RollOnLoot

`0x004c3370`. Catalog name `RollOnLoot`. Size 104. Arguments: two numbers (roll id, roll type). Neither is decremented. Return count 0. Failure return 0. Sends uint32 `0x2a0`, then the uint32 at the roll node `at_0x10` and `at_0x14`, the uint32 at `at_0x18`, and the low byte of the roll type. A missing id sends nothing. A nonzero roll type whose stats `at_0x194` equals 1 sends nothing.

## ConfirmLootRoll

`0x004c33e0`. Catalog name `ConfirmLootRoll`. Size 104. Arguments: two numbers (roll id, roll type). Neither is decremented. Return count 0. Failure return 0. Sends uint32 `0x2a0`, then the uint32 at the roll node `at_0x10` and `at_0x14`, the uint32 at `at_0x18`, and the low byte of the roll type. The other arm is not taken. A missing id sends nothing.

## SetLootMethod

`0x004e92a0`. Catalog name `SetLootMethod`. Size 574. Argument: method string (`freeforall`, `roundrobin`, `master`, `group`, `needbeforegreed`). `master` also takes a name. The threshold is the next number, or 2 when that argument is not a number. Return count 0. Failure return 0. Sends uint32 `0x7a`, then the method uint32, the master guid low and high, and the threshold uint32. A zero player lookup sends nothing.

## SetLooThreshold

`0x004e9500`. Catalog name `SetLooThreshold`. Size 205. Argument: one number (threshold, not decremented). Return count 0. Failure return 0. Sends uint32 `0x7a`, then the uint32 at `0x00bc7600`, the guid low at `0x00bc7608` and high at `0x00bc760c`, and the threshold. A zero player lookup sends nothing.

## SetLootRollItem

`0x005364a0`. Catalog name `SetLootRollItem`. Size 413. Index 1 is the table. Index 2 is the roll id (number, not decremented). Return count 0. Failure return 0. Sends nothing.
# Script part 2

Handlers from `ghidra/spec-inbox/script-08.md` through `script-14.md`. A number is truncated to an integer by `0x0040a2b0`. Fields with no name in those notes stay `at_0xN`.

## GetPetActionInfo

`0x004bdc50` catalog `GetPetActionInfo` size 810.
Arguments: one number at Lua index 1. A non-number calls `luaL_error` with the C string at `0x008478b8`. The integer is then decremented.
Returns 7. Failure return: 0.
Sends nothing.

## GetPetActionCooldown

`0x004bdfa0` catalog `GetPetActionCooldown` size 259.
Arguments: one number at Lua index 1. A non-number calls `luaL_error` with the C string at `0x008478d8`. The integer is then decremented.
Returns 3. Failure return: 0 when index 1 is not a number. Otherwise 3.
Sends nothing.

## IsPetAttackActive

`0x004be0e0` catalog `IsPetAttackActive` size 152.
Arguments: one number at Lua index 1. A non-number calls `luaL_error` with the C string at `0x008478fc`. The integer is then decremented.
Returns 1. Failure return: 0 when index 1 is not a number. Otherwise 1.
Sends nothing.

## PickupPetAction

`0x004be180` catalog `PickupPetAction` size 268.
Arguments: one number at Lua index 1. A non-number calls `luaL_error` with `0x0084793c`. A decremented index above 10 calls `luaL_error` with `0x0084791c`. Index 10 is not that error and does not write a slot.
Returns 0 on every path, including success. No Lua push.
Failure return: 0.
Sends `0x174` only through `0x004bc9a0` when that callee does not return early. This body does not append. An early return there sends nothing. Opcode `0x174` through `0x004bc9a0` appends the 8-byte guid at `at_0x00b714a0` and `at_0x00b714a4`, then if a second slot index was chosen and is >= 0 that index uint32 and the uint32 now in that slot, then always the destination index and the destination uint32.

## TogglePetAutocast

`0x004be290` catalog `TogglePetAutocast` size 149.
Arguments: one number at Lua index 1. A non-number calls `luaL_error` with `0x00847980`. A decremented index above 10 calls `luaL_error` with `0x0084795c`. Index 10 is not that error.
Returns 0. No Lua push. Failure return: 0. The success path also returns 0.
Sends `0x174` from `0x004bc9a0` when `at_0x00b4e2f8` is nonzero, or from `0x004bcbb0` otherwise. Neither send is unconditional. The `0x004bc9a0` path appends the same 8-byte guid and slot uint32s as `PickupPetAction`. The `0x004bcbb0` path appends `0x174`, the 8-byte guid as the two guid uint32s at `at_0x00b714a0` and `at_0x00b714a4`, the slot index, and the updated slot uint32.

## CastPetAction

`0x004be330` catalog `CastPetAction` size 283.
Arguments: one number at Lua index 1. A non-number calls `luaL_error` with `0x008479d4`. A decremented index above 10 calls `luaL_error` with `0x008479b4`.
Returns 0. No Lua push. Failure return: 0. The success path also returns 0.
Sends `0x174` on the cursor path through `0x004bc9a0`. Otherwise `0x26b` or `0x175` from `0x004bd1d0` when that callee reaches an append. A failed check sends nothing. Opcode `0x174` uses that same payload: the 8-byte guid at `at_0x00b714a0` and `at_0x00b714a4`, then if a second slot index was chosen and is >= 0 that index uint32 and the uint32 now in that slot, then the destination index and the destination uint32. Opcode `0x26b` appends the pet guid pair and the low uint16 as a uint32. Opcode `0x175` appends the pet guid, the action dword, and the two target-guid uint32s.

## UnstablePet

`0x004caf20` catalog `UnstablePet` size 342.
Arguments: one number at Lua index 1. A non-number calls `luaL_error` with `0x00848efc`. The integer is then decremented. The record is `index * 0x64 + at_0x00b720c8` when the index is below `at_0x00b72248`. This path does not use `at_0x00b72058`.
Returns 0. No Lua push. Failure return: 0. The send path also returns 0.
Sends `0x271` only after the lookup and the 16 zero bytes succeed and the index is in range. Appends `0x271`, the uint32s at `at_0x00b72240` and `at_0x00b72244`, and the uint32 at the record `at_0x0`.

## GetStablePetInfo

`0x004cb230` catalog `GetStablePetInfo` size 376.
Arguments: one number at Lua index 1. A non-number calls `luaL_error` with `0x00848f18`. A negative decremented index selects `at_0x00b72058`. A non-negative index below `at_0x00b72248` selects `index * 0x64 + at_0x00b720c8`.
Returns 5. Failure return: 0 when index 1 is not a number. Otherwise 5, including the nil path.
Sends nothing. `0x00556aa0`, which returns the record pointer at node +0x18, or 0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## ClickStablePet

`0x004cb420` catalog `ClickStablePet` size 890.
Arguments: one number at Lua index 1. A non-number calls `luaL_error` with `0x00848f38`. The integer is then decremented.
Returns 1. Failure return: 0 when index 1 is not a number. Otherwise 1.
Sends nothing when `at_0x00b4d900` is not 10, when it is 10 and `at_0x00b4e300` equals the index, or when a later record test fails. Otherwise the body appends `0x275` with the record uint32 at `at_0x0`, `0x270` with the guid only, or `0x271` when the pet guid is zero and the record is the `at_0x00b4e300` record. Opcode `0x275` appends the two guid uint32s at `at_0x00b72240` and `at_0x00b72244` plus the record uint32. Opcode `0x270` appends those two guid uint32s and no third uint32. Opcode `0x271` appends the same guid plus the record uint32.

## PickupStablePet

`0x004cb7a0` catalog `PickupStablePet` size 105.
Arguments: one number at Lua index 1. A non-number calls `luaL_error` with `0x00848f58`. A negative decremented index selects `at_0x00b72058`. A non-negative index below `at_0x00b72248` selects `index * 0x64 + at_0x00b720c8`.
Returns 0. No Lua push. Failure return: 0. The grab path also returns 0.
Sends nothing.

## SetPetStablePaperdoll

`0x004cb870` catalog `SetPetStablePaperdoll` size 473.
Arguments: manifest name `characterModel`. Lua index 1 must be type tag 5, or `luaL_error` with `0x00848f78`. The userdata at numeric key 0 must be nonzero, or `luaL_error` with `0x00849014`. A zero result from the dword at `[userdata]+0x10` calls `luaL_error` with `0x00848fd8`. That dword has no fixed address.
Returns 0 on every path. Failure return: 0.
Sends nothing. `0x00556aa0`, which returns the record pointer at node +0x18, or 0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## SetPetAction

`0x00532730` catalog `SetPetAction` size 485.
Arguments: manifest name `slot`. Lua index 1 is compared with type tag 5. The number is Lua index 2. A non-number calls `luaL_error` with `0x00855220`, pushes nil, and returns 1. The decremented index needs a nonzero pet-guid or, an index below 10, and a nonzero slot uint32.
Returns 1 on every path that reaches a `ret`, including usage. Failure return: 1 after nil. A missing slot also returns 1 after nil.
Sends nothing.

## GetBattlefieldInfo

`0x004ab1f0` catalog `GetBattlefieldInfo` size 148.
Arguments: index, Lua slot 1. A non-number calls `luaL_error` with `Usage: GetBattlefieldInfo(index)` at `0x00845c48`. The integer is then decremented.
Returns 1 after the active-player lookup mask `0x10` is nonzero and the index is unsigned-below `at_0x00b6e864`. Failure return: 0, and that path pushes nothing.
Sends nothing.

## JoinBattlefield

`0x004ab290` catalog `JoinBattlefield` size 84.
Arguments: catalog index, and slot 2 is also read. A non-number calls `luaL_error` with `Usage: JoinBattlefield(index)` at `0x00845c6c`. Slot 2 is coerced to 0 or 1. The index is truncated, then decremented.
Returns 0 on every path. Failure return: 0.
Sends `0x23e` when `at_0x00b6ebb0|at_0x00b6ebb4` is 0, otherwise `0x2ee` plus those two dwords, then the uint32 at `at_0x00b6eba4`, the map uint32 or 0, and the slot-2 byte. A nonzero slot 2 whose record `at_0x3c` is below `0x004e86d0`, which returns the count of 8-byte pairs at `0x00bc6f48` whose two uint32s are not both 0, while the offset is < `0x20`, and does not append a packet, or below `at_0x00b713e0`, sends nothing.

## SetSelectedBattlefield

`0x004ab300` catalog `SetSelectedBattlefield` size 96.
Arguments: index. A non-number calls `luaL_error` with `Usage: SetSelectedBattlefield(index)` at `0x00845c8c`. The integer is truncated, then decremented.
Returns 0 on every path. No Lua push. An in-range index stores the uint32 at `at_0x00b6e868 + index*4` to `at_0x00b6eba0`; otherwise it stores 0.
Failure return: 0.
Sends nothing.

## AcceptBattlefieldPort

`0x004ab3b0` catalog `AcceptBattlefieldPort` size 239.
Arguments: index and accept. A non-number calls `luaL_error` with `Usage: AcceptBattlefieldPort(index, accept)` at `0x00845cb4`. The index is truncated, then decremented. Accept is coerced to byte 0 or 1.
Returns 0 on every path. Failure return: 0. An index unsigned-at-or-above 3 returns 0 and sends nothing.
Sends `0x2d5`, the uint32 at queue record `at_0x0` (`at_0x00b6e9d0 + index*0x20`), and that byte. A zero byte also calls `0x0072b440`, which returns void and calls `LCD_SetKindIfChanged` only when `0x00cf06e4` is nonzero, the handle check is nonzero, the slot byte is nonzero, and `0x0087405c` equals 2, and does not append a packet.

## GetBattlefieldStatus

`0x004ab4a0` catalog `GetBattlefieldStatus` size 353.
Arguments: index. A non-number calls `luaL_error` with `Usage: GetBattlefieldStatus(index)` at `0x00845d00`. The integer is truncated, then decremented, and compared unsigned with 3.
Returns 5 for a handled index, including out of range. Failure return: 0.
Sends nothing.

## GetBattlefieldPortExpiration

`0x004ab620` catalog `GetBattlefieldPortExpiration` size 162.
Arguments: index. A non-number calls `luaL_error` with `Usage: GetBattlefieldPortExpiration(index)` at `0x00845d24`. The integer is truncated, then decremented.
Returns 1 on every path except the usage failure. Failure return: 0.
Sends nothing. The tick subtracted from record `at_0x14` is eax from `0x0042b790`; `0x0042b750`, which decrements the dword at `0x00884c80`; a 0 result jumps to `0x004293d0`, and any other value calls through the dword at `0x007ff310` and clears edx, and it does not append a packet.

## GetBattlefieldEstimatedWaitTime

`0x004ab790` catalog `GetBattlefieldEstimatedWaitTime` size 137.
Arguments: index. A non-number calls `luaL_error` with `Usage: GetBattlefieldEstimatedWaitTime(index)` at `0x00845d50`. The integer is truncated, then decremented.
Returns 1 on every path except the usage failure. Failure return: 0.
Sends nothing.

## GetBattlefieldTimeWaited

`0x004ab820` catalog `GetBattlefieldTimeWaited` size 151.
Arguments: index. A non-number calls `luaL_error` with `Usage: GetBattlefieldTimeWaited(index)` at `0x00845d80`. The integer is truncated, then decremented.
Returns 1 on every path except the usage failure. Failure return: 0.
Sends nothing. The tick subtracted from record `at_0x1c` is eax from `0x0042b790`; `0x0042b750`, which decrements the dword at `0x00884c80`; a 0 result jumps to `0x004293d0`, and any other value calls through the dword at `0x007ff310` and clears edx, and it does not append a packet.

## ShowBattlefieldList

`0x004ab8c0` catalog `ShowBattlefieldList` size 198.
Arguments: index. A non-number calls `luaL_error` with `Usage: ShowBattlefieldList(index)` at `0x00845da8`. The integer is truncated, then decremented.
Returns 0 on every path. Failure return: 0.
Sends `0x23c` and the uint32 at record `at_0x0` only when the index is unsigned-below 3, the record is nonzero, `at_0x0` is nonzero, and `at_0x4` equals 1. Any failed compare sends nothing.

## GetBattlefieldScore

`0x004ab9d0` catalog `GetBattlefieldScore` size 622.
Arguments: index. A non-number calls `luaL_error` with `Usage: GetBattlefieldScore(index)` at `0x00845dcc`. The integer is truncated, then decremented.
Returns 9 on every path except the usage failure. Failure return: 0.
Sends nothing. `0x0055f080`, which returns the pointer at node +0x20, or 0; both key halves 0, a ready hit, and a not-ready hit do not append, and a miss with a nonzero callback appends the uint32 at +0x30, the key as an 8-byte guid, and a second 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetBattlefieldStatInfo

`0x004abd00` catalog `GetBattlefieldStatInfo` size 181.
Arguments: index. A non-number calls `luaL_error` with `Usage: GetBattlefieldStatInfo(index)` at `0x00845df0`. The integer is truncated, then decremented.
Returns 3 on every path except the usage failure. Failure return: 0.
Sends nothing.

## GetBattlefieldStatData

`0x004abdc0` catalog `GetBattlefieldStatData` size 159.
Arguments: playerIndex and statIndex. If either is not a number, `luaL_error` with `Usage: GetBattlefieldStatData(playerIndex, statIndex)` at `0x00845e18`. Slot 2 is not read when slot 1 fails. Both are truncated, then decremented.
Returns 1. Failure return: 0.
Sends nothing.

## GetBattlefieldPosition

`0x004abf90` catalog `GetBattlefieldPosition` size 510.
Arguments: index. A non-number calls `luaL_error` with `Usage: GetBattlefieldPosition(index)` at `0x00845e50`. The integer is truncated, then decremented. It counts non-matching rows to skip, not a direct slot.
Returns 3 on every path except the usage failure. Failure return: 0.
Sends nothing. `0x0055f080`, which returns the pointer at node +0x20, or 0; both key halves 0, a ready hit, and a not-ready hit do not append, and a miss with a nonzero callback appends the uint32 at +0x30, the key as an 8-byte guid, and a second 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetBattlefieldFlagPosition

`0x004ac230` catalog `GetBattlefieldFlagPosition` size 327.
Arguments: index. A non-number calls `luaL_error` with `Usage: GetBattlefieldFlagPosition(index)` at `0x00845e78`. The integer is truncated, then decremented, and compared unsigned with 1.
Returns 3 on every path except the usage failure. Failure return: 0.
Sends nothing.

## GetAddOnInfo

`0x0046d460` catalog `GetAddOnInfo_Index` size 380. Manifest catalog name is null. Usage at this address is `GetAddOnInfo(index)`.
Arguments: one number. A non-number calls `luaL_error` and returns 0. The integer is truncated, then decremented. A zero record from `0x0051df00`, which returns the pointer at `0x00be1b94 + index*4`, or 0 when the index is unsigned >= the uint32 at `0x00be1b90`, and does not append a packet, is the range error and returns 0. That callee holds the range compare.
Returns 8. Failure return: 0.
Sends nothing.

## GetAddOnDependencies

`0x0046d650` catalog `GetAddOnDependencies_Index` size 156. Manifest catalog name is null. Usage at this address is `GetAddOnDependencies(index)`.
Arguments: one number. A non-number, or a zero addon record, calls `luaL_error` and returns 0. The integer is truncated, then decremented. The range compare is inside `0x0051df00`, which returns the pointer at `0x00be1b94 + index*4`, or 0 when the index is unsigned >= the uint32 at `0x00be1b90`, and does not append a packet.
Returns the uint32 count at the lookup `at_0x4`. A zero lookup returns 0 and pushes nothing. A count of 0 returns 0. Failure return: 0.
Sends nothing.

## GetAddOnEnableState

`0x0046d6f0` catalog `GetAddOnEnableState` size 188.
Arguments: two. Slot 1 must be type tag 3 or 4, or tag 0; any other tag calls `luaL_error` and returns 0. Slot 2 must be a number, then truncated and decremented. A zero addon record is the range error and returns 0. The range compare is inside `0x0051df00`, which returns the pointer at `0x00be1b94 + index*4`, or 0 when the index is unsigned >= the uint32 at `0x00be1b90`, and does not append a packet.
Returns 1. The pushed value is the int from `0x0051e470`, which returns 0, 1, or 2 from the fail and considered counts, or 0 when `0x00be1b84` is `0xffffffff` or the name misses, and does not append a packet. Failure return: 0.
Sends nothing.

## GetRealmInfo

`0x0046ee40` catalog `GetRealmInfo` size 668.
Arguments: slot 1 must be a number or `luaL_error` returns 0. Slot 2 is tested and a non-number is not an error; it selects the flat index. A number in slot 2 selects category and realm. Both used numbers are truncated, then decremented.
Returns 8, including a zero realm pointer. Failure return: 0 only for a non-number slot 1.
Sends nothing. `0x005ab930`, which returns `index * 0x134 +` the pointer at `[0x00c28118]+0xc`, or 0 when the index is unsigned >= the uint32 at `[0x00c28118]+8`, and does not append a packet.

## GetCharacterInfo

`0x004732a0` catalog `GetCharacterInfo` size 456.
Arguments: one number. A non-number calls `luaL_error` and returns 0. The integer is truncated, then decremented, and compared with `at_0x00b42140`.
Returns 8, including an out-of-range index. Failure return: 0.
Sends nothing.

## GetCVar

`0x00488ba0` catalog `GetCVar` size 104.
Arguments: one value, type tag 3 or 4. Any other tag calls `luaL_error` and returns 0. A missing record calls `luaL_error` and returns 0.
Returns 1. Failure return: 0.
Sends nothing.

## GetCoinIcon

`0x0048d4e0` catalog `GetCoinIcon` size 88.
Arguments: one number. A non-number calls `luaL_error` and returns 0. The integer is truncated and not decremented. The format cap pushed is `0x104`.
Returns 1. The path string is whatever `0x006c62d0`, which returns void and prints into the second argument with the third argument as the cap, and does not append a packet, writes at `at_0x00b4d920`. Failure return: 0.
Sends nothing.

## GetItemQualityColor

`0x0048dfb0` catalog `GetItemQualityColor` size 186.
Arguments: one number. A non-number calls `luaL_error` and returns 0. The integer is truncated and not decremented. This body does not range-check it.
Returns 4. Failure return: 0.
Sends nothing.

## GetItemInfo

`0x0048e070` catalog `GetItemInfo` size 726.
Arguments: one number, truncated and not decremented, or a type tag 3 or 4. Any other type calls `luaL_error` and returns 0. A string that matches `item:` is parsed into four integers; a non-match still queries with the id at 0.
Returns 9. A zero query returns 0 and pushes nothing. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetAddOnInfo

`0x0048e390` catalog `GetAddOnInfo_IndexName` size 412. Manifest catalog name is null. Usage at this address is `GetAddOnInfo(index or "name")`. This is not `0x0046d460`.
Arguments: one number, truncated then decremented, or a type tag 3 or 4 used as the addon pointer without resolving a record. Any other type calls `luaL_error` and returns 0. A zero numeric record is the range error. The range compare is inside `0x0051df00`, which returns the pointer at `0x00be1b94 + index*4`, or 0 when the index is unsigned >= the uint32 at `0x00be1b90`, and does not append a packet.
Returns 7. Failure return: 0.
Sends nothing.

## GetAddOnMetadata

`0x0048e530` catalog `GetAddOnMetadata` size 174.
Arguments: two. Slot 1 is a number, truncated then decremented, or a type tag 3 or 4. Slot 2 must be type tag 3 or 4. A failed type, a zero string pointer, or a zero numeric record calls `luaL_error` and returns 0. The range compare is inside `0x0051df00`, which returns the pointer at `0x00be1b94 + index*4`, or 0 when the index is unsigned >= the uint32 at `0x00be1b90`, and does not append a packet.
Returns 1. Failure return: 0.
Sends nothing.

## GetAddOnDependencies

`0x0048e5e0` catalog `GetAddOnDependencies_IndexName` size 175. Manifest catalog name is null. Usage at this address is `GetAddOnDependencies(index or "name")`.
Arguments: one number, truncated then decremented, or a type tag 3 or 4. Any other type calls `luaL_error` and returns 0. A zero numeric record is the range error. The range compare is inside `0x0051df00`, which returns the pointer at `0x00be1b94 + index*4`, or 0 when the index is unsigned >= the uint32 at `0x00be1b90`, and does not append a packet. A zero lookup returns 0 and pushes nothing.
Returns the uint32 count at the lookup `at_0x4`. Each entry is a uint32 pointer. Failure return: 0.
Sends nothing.

## GetLanguageByIndex

`0x0049fbe0` catalog `GetLanguageByIndex` size 236.
Arguments: one number. A non-number calls `luaL_error` and returns 0. The integer is truncated and not decremented. A requested index of 0 does not match. A zero active-player lookup returns 0.
Returns 1 on a match. If the walk ends, return 0. Failure return: 0.
Sends nothing.

## GetChannelName

`0x004a05e0` catalog `GetChannelName` size 201.
Arguments: one number, truncated and not decremented, or a type tag 3 or 4. Any other type calls `luaL_error` and returns 0. The record lookup is `0x0049bf30`, which returns that record only when the index is greater than 0 and at most the dword at `0x00b4fe00`, the record's first dword equals the index, and the dword at +0x9c is 0, and otherwise returns 0, and does not append a packet; `0x0049be90`, which returns the stride-`0xa0` record from `0x00b4fe04` whose C string at +4 compares equal with count `0x7fffffff`, or 0, and does not append a packet.
Returns 3, including a null record. Failure return: 0.
Sends nothing.

## GetChatTypeIndex

`0x004a0a80` catalog `GetChatTypeIndex` size 276.
Arguments: one value, type tag 3 or 4. Any other tag calls `luaL_error` and returns 0.
Returns 1. A match in the `0x43`-byte records at `at_0x00b4e518` returns 1 through 94. A later-table match returns `0x5f` plus the 0-based index. No match pushes 0. Failure return: 0.
Sends nothing.

## GetChatWindowInfo

`0x004a0ba0` catalog `GetChatWindowInfo` size 381.
Arguments: one number. A non-number calls `luaL_error` and returns 0. The integer is truncated, then decremented. An index unsigned-at-or-above 10 returns 0 and pushes nothing. Windows 1 through 10 are accepted. Window stride is `0x98` from `at_0x00b4fe50`.
Returns 9. Failure return: 0.
Sends nothing.

## GetChatWindowMessages

`0x004a0d20` catalog `GetChatWindowMessages` size 151.
Arguments: one number. A non-number calls `luaL_error` and returns 0. The integer is truncated, then decremented. An index unsigned-at-or-above 10 returns 0.
Returns the number of nonzero bytes in the 68 bytes at window `at_0x20`. Failure return: 0.
Sends nothing.

## GetChatWindowChannels

`0x004a0dc0` catalog `GetChatWindowChannels` size 185.
Arguments: one number. A non-number calls `luaL_error` and returns 0. The integer is truncated, then decremented. An index unsigned-at-or-above 10 returns 0.
Returns 2 times the number of nonzero string pointers, not 2 times the count. A count of 0 returns 0. Failure return: 0.
Sends nothing.

## GetSavedInstanceInfo

`0x004a1920` catalog `GetSavedInstanceInfo` size 235.
Arguments: one number. A non-number calls `luaL_error` and returns 0. The integer is truncated, then decremented.
Returns 3, including the failure pushes. Failure return: 0 only when the argument is not a number.
Sends nothing.

## GetMapZones

`0x004a7d10` catalog `GetMapZones` size 146.
Arguments: one number. A non-number calls `luaL_error` and returns 0. The integer is truncated, then decremented. An out-of-range continent uses count 0.
Returns the zone count. Each name is the return of `0x004a65e0`, which returns the dword at area +0x2c + `[0x00c0e080] * 4` when the continent, zone, zone id, and area id are in range, and otherwise returns 0, and does not append a packet. Failure return: 0.
Sends nothing.

## GetPlayerMapPosition

`0x004a8610` catalog `GetPlayerMapPosition` size 183.
Arguments: one value, type tag 3 or 4. Any other tag calls `luaL_error` and returns 0. The unit token becomes an 8-byte guid from `0x00515970`, which returns an 8-byte guid for `player`, `pet`, `target`, `mouseover`, `npc`, `party`, `partypet`, `raid`, or `raidpet`, or 0 for a null, empty, or other token, and does not append a packet.
Returns 2, including the 0, 0 path. The two map values are floats from `0x004a7870`, which returns void and passes two floats, the group int16s at +0x16 and +0x18 or the lookup pair, to `0x004a7360`, and does not append a packet. Failure return: 0.
Sends nothing.

## GetMapLandmarkInfo

`0x004a8740` catalog `GetMapLandmarkInfo` size 430.
Arguments: one number. A non-number calls `luaL_error` and returns 0. The integer is truncated, then decremented.
Returns 5, including the failure pushes. Failure return: 0 only when the argument is not a number.
Sends nothing.

## GetWorldLocMapPosition

`0x004a88f0` catalog `GetWorldLocMapPosition` size 219.
Arguments: three numbers. Any non-number calls `luaL_error` and returns 0. Argument 1 is truncated and not decremented. Arguments 2 and 3 stay floats and are not truncated.
Returns 2. The two outs are floats from `0x004a7360`, which writes two out floats that start at 0.0 and returns low byte 0 when the dword at `0x0084506c` is `0xffffffff`, otherwise low byte 1 on the area path, and does not append a packet. Failure return: 0.
Sends nothing.

## GetMapOverlayInfo

`0x004a8a00` catalog `GetMapOverlayInfo` size 423.
Arguments: one number. A non-number calls `luaL_error` and returns 0. The integer is truncated, then decremented. An index past `at_0x00b6e6b4` uses id 0 and is not an immediate failure. An id below 0 is a failure.
Returns 7, including the failure pushes. Failure return: 0 only when the argument is not a number.
Sends nothing.

## GetStationeryInfo

`0x004ae230` catalog `GetStationeryInfo` size 333.
Arguments: one number. A non-number calls `luaL_error` and returns 0. The integer is truncated, then decremented.
Returns 3, including three nils on failure. Failure return: 0 only when the argument is not a number.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetPackageInfo

`0x004ae450` catalog `GetPackageInfo` size 246.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetPackageInfo(index)` at `0x00846338` and returns 0. The integer is truncated, then decremented.
Returns 3, including the miss path. Failure return: 0.
Sends nothing.

## GetInboxHeaderInfo

`0x004aebc0` catalog `GetInboxHeaderInfo` size 1189.
Arguments: one number. A non-number calls `luaL_error` with the C string at `0x008463b8` and returns 0. The integer is truncated, then decremented.
Returns 13. When the dword at mail `at_0x4` is greater than 4, the third value is not pushed and the later values shift down, while the return count stays 13. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate; `0x0055f080`, which returns the pointer at node +0x20, or 0; both key halves 0, a ready hit, and a not-ready hit do not append, and a miss with a nonzero callback appends the uint32 at +0x30, the key as an 8-byte guid, and a second 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate; `0x00556aa0`, which returns the record pointer at node +0x18, or 0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate; `0x00558560`, which returns the record at node +0x18, or 0, with the ready byte at node +0x98; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetInboxText

`0x004af110` catalog `GetInboxText` size 555.
Arguments: one number. A non-number calls `luaL_error` with the C string at `0x008463dc` and returns 0. The integer is truncated, then decremented.
Returns 4. Failure return: 0.
Sends `0x247` from `0x004adcd0` when the index is still below `at_0x00b6efc0` and bit 0 of mail `at_0x148` is clear: uint32 `0x247`, the guid at `at_0x00b6ef88` and `at_0x00b6ef8c`, then the mail record's first dword. A set bit or a high index sends nothing on that path. `0x00569980`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f5c; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetInboxInvoiceInfo

`0x004af360` catalog `GetInboxInvoiceInfo` size 584.
Arguments: one number. A non-number calls `luaL_error` with the C string at `0x0084642c` and returns 0. The integer is truncated, then decremented.
Returns 7, including the miss path. Failure return: 0.
Sends nothing. `0x00569980`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f5c; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate; `0x0055f080`, which returns the pointer at node +0x20, or 0; both key halves 0, a ready hit, and a not-ready hit do not append, and a miss with a nonzero callback appends the uint32 at +0x30, the key as an 8-byte guid, and a second 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetInboxItem

`0x004af5d0` catalog `GetInboxItem` size 507.
Arguments: one number. A non-number calls `luaL_error` with the C string at `0x00846450` and returns 0. The integer is truncated, then decremented.
Returns 5, including the miss path. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetSpellTabInfo

`0x004b3ce0` catalog `GetSpellTabInfo` size 353.
Arguments: one number. A non-number calls `luaL_error` with the C string at `0x00846918` and returns 0. The integer is truncated, then decremented.
Returns 4, including a miss. Failure return: 0.
Sends nothing.

## GetShapeshiftFormInfo

`0x004b45c0` catalog `GetShapeshiftFormInfo` size 577.
Arguments: one number. A value equal to 0.0 calls `luaL_error` with the C string at `0x00846a6c` and returns 0. Otherwise it is read again, truncated, and decremented.
Returns 4, including four nils on a miss. Failure return: 0.
Sends nothing. `0x006e3d60`, which returns 1 or 0 and stores 0 or 1 through the out pointer, and does not append a packet, for the fourth value when the active flag is 0: its byte return selects 1.0 or nil.

## GetShapeshiftFormCooldown

`0x004b49a0` catalog `GetShapeshiftFormCooldown` size 266.
Arguments: one number. A value equal to 0.0 calls `luaL_error` with the C string at `0x00846ab4` and returns 0. Otherwise it is read again, truncated, and decremented.
Returns 3. The three outs are uint32s; the first two are scaled by the double 0.001 at `at_0x00801608` and the third is not. Failure return: 0.
Sends nothing.

## GetBinding

`0x004b7f60` catalog `GetBinding` size 153.
Arguments: one number. A non-number calls `luaL_error` with the C string at `0x00847080` and returns 0. The integer is truncated, then decremented.
Returns 1 plus the number of nonzero key finds. If the first find is 0, the count is 1. Failure return: 0.
Sends nothing.

## GetBindingKey

`0x004b80a0` catalog `GetBindingKey` size 118.
Arguments: Lua slot 1 must be type tag 3 or 4. Any other tag calls `luaL_error` with the C string at `0x008470c4` and returns 0.
Returns the number of nonzero finds. A first return of 0 pushes nothing and returns 0. Failure return: 0.
Sends nothing.

## GetBindingAction

`0x004b8120` catalog `GetBindingAction` size 88.
Arguments: Lua slot 1 must be type tag 3 or 4. Any other tag calls `luaL_error` with the C string at `0x008470e4` and returns 0.
Returns 1. A zero lookup is replaced with the empty C string. Failure return: 0.
Sends nothing.

## GetRaidTargetIndex

`0x004bb4b0` catalog `GetRaidTargetIndex` size 127.
Arguments: Lua slot 1 must be type tag 3 or 4. Any other tag calls `luaL_error` with the C string at `0x00847470` and returns 0. The token becomes an 8-byte guid from `0x00515970`, which returns an 8-byte guid for `player`, `pet`, `target`, `mouseover`, `npc`, `party`, `partypet`, `raid`, or `raidpet`, or 0 for a null, empty, or other token, and does not append a packet.
Returns 1. A scan result of 8 pushes nil; otherwise the result plus 1 is pushed. Failure return: 0.
Sends nothing.

## GetRaidRosterInfo

`0x004bb560` catalog `GetRaidRosterInfo` size 696.
Arguments: one number. A non-number calls `luaL_error` with the C string at `0x008474a0` and returns 0. The integer is truncated, then decremented.
Returns 9, including the miss path. Failure return: 0.
Sends nothing. `0x0055f080`, which returns the pointer at node +0x20, or 0; both key halves 0, a ready hit, and a not-ready hit do not append, and a miss with a nonzero callback appends the uint32 at +0x30, the key as an 8-byte guid, and a second 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetTradeTargetItemInfo

`0x004c00f0` catalog `GetTradeTargetItemInfo` size 582.
Arguments: one number. A non-number calls `luaL_error` with the C string at `0x00847bf4` and returns 0. The integer is truncated, then decremented, and must be in 0 through 6.
Returns 6, including the miss path. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetTradeTargetItemLink

`0x004c0360` catalog `GetTradeTargetItemLink` size 238.
Arguments: one number. A non-number calls `luaL_error` with the C string at `0x00847c1c`. The integer is truncated, then decremented, and must be in 0 through 6.
Returns 1 on a hit. The usage path, an index outside 0 through 6, a zero id, or a zero query pushes nothing and returns 0. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetTradePlayerItemInfo

`0x004c0450` catalog `GetTradePlayerItemInfo` size 508.
Arguments: one number. A non-number calls `luaL_error` with the C string at `0x00847c44` and returns 0. The integer is truncated, then decremented. Below 0 or at-or-above 7, both guid halves are 0.
Returns 5. A zero lookup pushes five values and returns 5. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetTradePlayerItemLink

`0x004c0650` catalog `GetTradePlayerItemLink` size 129.
Arguments: one number. A non-number calls `luaL_error` with the C string at `0x00847c6c`. The integer is truncated, then decremented. Outside 0 through 6, both guid halves are 0.
Returns 1 on a nonzero lookup. A zero lookup pushes nothing and returns 0. Failure return: 0. The link string is the return of `0x0052ae00`, which returns 0 when the object is 0, otherwise the return of `0x0052adb0`, and does not append a packet.
Sends nothing.

## GetWorldStateUIInfo

`0x004c5a70` catalog `GetWorldStateUIInfo` size 395.
Arguments: one number. A non-number calls `luaL_error` with the C string at `0x00848488` and returns 0. The integer is truncated, then decremented. An index unsigned-at-or-above `at_0x00b71e78` forces the id to 0.
Returns 10 on a live record. A negative id or a missed record pushes 0.0 and returns 1. Failure return: 0.
Sends nothing.

## GetInventoryItemTexture

`0x004c82a0` catalog `GetInventoryItemTexture` size 579.
Arguments: slot 1 must be type tag 3 or 4, and slot 2 is the inventory slot. A bad type calls `luaL_error` with the C string at `0x008488f8` and returns 0. A rejected slot calls `luaL_error` with the C string at `0x008488c4` and returns 0. The slot integer is truncated, then decremented, and must fall in the bands kept by `0x004c8520`.
Returns 1, including nil. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate. The code pointer at `[unit]+0x10` has no fixed address.

## GetInventoryItemBroken

`0x004c8590` catalog `GetInventoryItemBroken` size 232.
Arguments: the same two arguments as `GetInventoryItemTexture`. A bad type calls `luaL_error` with the C string at `0x00848958` and returns 0. A rejected slot calls `luaL_error` with the C string at `0x00848924` and returns 0.
Returns 1, including nil. Failure return: 0.
Sends nothing.

## GetInventoryItemCount

`0x004c8680` catalog `GetInventoryItemCount` size 592.
Arguments: the same two arguments. A bad type calls `luaL_error` with the C string at `0x008489b4` and returns 0. A rejected slot calls `luaL_error` with the C string at `0x00848984` and returns 0.
Returns 1. Failure return: 0.
Sends nothing.

## GetInventoryItemQuality

`0x004c88d0` catalog `GetInventoryItemQuality` size 398.
Arguments: the same two arguments. A bad type calls `luaL_error` with the C string at `0x00848a14` and returns 0. A rejected slot calls `luaL_error` with the C string at `0x008489e0` and returns 0.
Returns 1, including nil. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetInventoryItemCooldown

`0x004c8a60` catalog `GetInventoryItemCooldown` size 430.
Arguments: the same two arguments. A bad type calls `luaL_error` with the C string at `0x00848a74` and returns 0. A rejected slot calls `luaL_error` with the C string at `0x00848a40` and returns 0. A stored slot of -1 pushes three 0.0.
Returns 3. The three outs are uint32s from `0x006e2ed0`, which returns 0, or eax from `0x006e13e0`, and does not append a packet or store the window outs; the first two are scaled by the double 0.001 at `at_0x00801608` and the third is not. Which out is start versus duration is inside that callee. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetInventoryItemLink

`0x004c8c10` catalog `GetInventoryItemLink` size 385.
Arguments: the same two arguments. A bad type calls `luaL_error` with the C string at `0x00848ad0`. A rejected slot calls `luaL_error` with the C string at `0x00848aa0`. A stored slot of -1 returns 0 and does not push.
Returns 1 on a pushed link. Any other miss returns 0 and pushes nothing. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate, on the unequal-guid path. The equal-guid link is the return of `0x0052ae00`, which returns 0 when the object is 0, otherwise the return of `0x0052adb0`, and does not append a packet.

## GetInventoryAlertStatus

`0x004c94b0` catalog `GetInventoryAlertStatus` size 117.
Arguments: one number. A non-number calls `luaL_error` with the C string at `0x00848cbc` and returns 0. The integer is truncated, then decremented. An index unsigned-below `at_0x00b71f5c` reads the signed int at `at_0x00b71f60 + index*4`; otherwise the value is 0.
Returns 1. There is no nil. Failure return: 0.
Sends nothing.

## GetNumAuctionItems

`0x004ced20` catalog `GetNumAuctionItems` size 283.
Arguments: one type string, type tag 3 or 4. A failure calls `luaL_error` with `Usage: GetNumAuctionItems("type")` at `0x00849424` and returns 0. Compared, in order, with `owner`, `bidder`, and `list`.
Returns 2. Any other string returns 2 with nothing pushed. Failure return: 0.
Sends nothing.

## GetAuctionItemInfo

`0x004cee40` catalog `GetAuctionItemInfo` size 1097.
Arguments: a type string, then a number. Either check failing calls `luaL_error` with `Usage: GetAuctionItemInfo("type", index)` at `0x00849448` and returns 0. The number is truncated, then decremented. The string selects `owner`, `bidder`, or `list`.
Returns 12, including the failure pack. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate; `0x0055f080`, which returns the pointer at node +0x20, or 0; both key halves 0, a ready hit, and a not-ready hit do not append, and a miss with a nonzero callback appends the uint32 at +0x30, the key as an 8-byte guid, and a second 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetAuctionItemLink

`0x004cf2f0` catalog `GetAuctionItemLink` size 374.
Arguments: a type string, then a number. Either check failing calls `luaL_error` with `Usage: GetAuctionItemLink("type", index)` at `0x00849474` and returns 0. The number is truncated, then decremented.
Returns 1 on a live row. An unknown string, an index at or above the table count, a null row, or a zero query returns 0 and pushes nothing. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetAuctionItemTimeLeft

`0x004cf470` catalog `GetAuctionItemTimeLeft` size 415.
Arguments: a type string, then a number. Either check failing calls `luaL_error` with `Usage: GetAuctionItemTimeLeft("type", index)` at `0x008494a0` and returns 0. The number is truncated, then decremented.
Returns 1. An unknown string, a high index, or a null row pushes 0. Failure return: 0.
Sends nothing. The tick is eax from `0x0042b790`; `0x0042b750`, which decrements the dword at `0x00884c80`; a 0 result jumps to `0x004293d0`, and any other value calls through the dword at `0x007ff310` and clears edx, and it does not append a packet. The deadline is the int32 at row `at_0x34`.

## GetAuctionItemSubClasses

`0x004cf9c0` catalog `GetAuctionItemSubClasses` size 225.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetAuctionItemSubClasses(index)` at `0x008494fc` and returns 0. The integer is truncated, then decremented. An index not below 10, or a zero enable uint32, returns 0 and pushes nothing.
Returns the match count, which may be 0. Failure return: 0.
Sends nothing.

## GetAuctionInvTypes

`0x004cfab0` catalog `GetAuctionInvTypes` size 253.
Arguments: classIndex and subClassIndex, both numbers. Either failure calls `luaL_error` with `Usage: GetAuctionInvTypes(classIndex, subClassIndex)` at `0x00849524` and returns 0. Both are truncated, then decremented. A class index not below 10, or a zero enable uint32, returns 0.
Returns 14 when the walk pushes. A clear bit `0x200` on the selected subclass record returns 0 and pushes nothing. Failure return: 0.
Sends nothing.

## GetSelectedAuctionItem

`0x004cfec0` catalog `GetSelectedAuctionItem` size 364.
Arguments: one type string, type tag 3 or 4. Tag failure calls `luaL_error` and returns 0. The usage pointer is not recovered in the note. A string other than `owner`, `bidder`, or `list` does not call `luaL_error`.
Returns 1. Failure return: 0 only for a bad type tag.
Sends nothing.

## GetSkillLineInfo

`0x004d3610` catalog `GetSkillLineInfo` size 1177.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetSkillLineInfo(index)` at `0x00849eb4` and returns 0. The player lookup runs before the number is truncated and decremented.
Returns 12 on the header arm. The skill arm and the failure pack return 13. An out-of-range header id uses the 13-value pack. Failure return: 0.
Sends nothing. The header's fourth value is 1.0 or nil from `0x004d31c0`, which returns the dword at the matching `[0x00b73170]` record +4, or 0 when the index is not below `0x00b731b8` or no slot matches, and does not append a packet. On the skill arm, rank and max widths after the guid test are uint16s; `0x006ddf90`, which returns the first stride-`0x20` record whose check of the dwords at +8 and +0xc is a nonzero byte, or 0, and does not append a packet, supplies the ability record.

## GetFactionInfo

`0x004d64f0` catalog `GetFactionInfo` size 808.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetFactionInfo(index)` at `0x0084a298` and returns 0. The truncated integer is passed to `0x004d5fa0`, which returns the dword at `*([0x00b73258] + index * 4) + 4` when the index is not greater than the dword at `0x00b73760`, and otherwise returns 0, and does not append a packet; that int is the id.
Returns 11, including the no-record arm. Failure return: 0.
Sends nothing. Rank, bar, and bit results used as the numeric pushes come from `0x004d63a0`, which returns 7 above 41999, 6 above 20999, 5 above 8999, 4 above 2999, 3 above -1, and 2 above `-0xbb9`, and otherwise 1 above `-0x1771` or 0, and does not append a packet; `0x004d6370`, which returns the sum of the int32 at `0x00b73298 + id * 0x10` and the int32 at `0x00b7329c + id * 0x10` when the id is in 0..`0x3f`, and otherwise returns 0, and does not append a packet; `0x004d61b0`, which returns bit 1 of the byte at `0x00b73294 + id * 4` when the id from `0x004d5600` is in 0..`0x3f`, and otherwise returns that id with the low byte cleared, and does not append a packet; `0x004d61e0`, which returns bit 4 of the byte at `0x00b73294 + id * 4` when that id is in 0..`0x3f`, and otherwise returns that id with the low byte cleared, and does not append a packet.

## GetTrainerServiceInfo

`0x004d8dc0` catalog `GetTrainerServiceInfo` size 149.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetTrainerServiceInfo(index)` at `0x0084a884` and returns 0. The number is truncated. The truncated local is not kept. This body reads no row field itself.
Returns 4. The first three values are `0x004d8aa0`, which returns 0 when the index is not below the dword at `0x00b73a10`; a negative first dword returns the dword at `row + 0xc + [0x00c0e080] * 4` or `FrameScript_GetText(0)`, and a nonnegative id returns the dword at `row + 0x1e0 + [0x00c0e080] * 4`, and it does not append a packet; `0x004d8b50`, which returns 0 when the index is not below `0x00b73a10`; a negative first dword returns the empty C string at `0x00882748`, and a nonnegative id returns the pointer at `row + 0x204 + [0x00c0e080] * 4`, and it does not append a packet; `0x004d8ba0`, which returns a C string, or 0 when the index is unsigned >= the uint32 at `0x00b73a10`, using `header`, `available`, `used`, or `unavailable` from the row, and does not append a packet. The fourth is nil or 1.0 from `0x004d8c30`, which returns true only when the index is in range, the row int is negative, a matching id is found, and bit `i & 0x1f` of the uint32 at `0x00b73a24` is clear, and otherwise returns false, and does not append a packet. Failure return: 0.
Sends nothing.

## GetTrainerServiceIcon

`0x004d8f50` catalog `GetTrainerServiceIcon` size 481.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetTrainerServiceIcon(index)` at `0x0084a8cc` and returns 0. The number is truncated and passed to `0x004d89b0`, which returns the pointer at `0x00b737b0 + index * 4`, or 0 when the index is >= the dword at `0x00b73a10`, and does not append a packet.
Returns 1, a C string or nil. The spell-icon pointer on the non-item arm is not recovered in the note. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetTrainerServiceSkillLine

`0x004d9160` catalog `GetTrainerServiceSkillLine` size 399.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetTrainerServiceSkillLine(index)` at `0x0084a8f0` and returns 0. The number is truncated and passed to `0x004d89b0`, which returns the pointer at `0x00b737b0 + index * 4`, or 0 when the index is >= the dword at `0x00b73a10`, and does not append a packet.
Returns 1, a C string or nil. The live skill-name pointer is not recovered in the note. Failure return: 0.
Sends nothing. `0x006de040`, which returns the dword at a match +0x18, or 0, and does not append a packet.

## GetTrainerServiceCost

`0x004d92f0` catalog `GetTrainerServiceCost` size 170.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetTrainerServiceCost(index)` at `0x0084a91c` and returns 0. The number is truncated, then passed to `0x004d89b0`, which returns the pointer at `0x00b737b0 + index * 4`, or 0 when the index is >= the dword at `0x00b73a10`, and does not append a packet.
Returns 3. A null row pushes three 0 values. A live row pushes the signed int32s at row `at_0x8`, `at_0xc`, and `at_0x10`. Failure return: 0.
Sends nothing.

## GetTrainerServiceLevelReq

`0x004d93a0` catalog `GetTrainerServiceLevelReq` size 111.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetTrainerServiceLevelReq(index)` at `0x0084a940` and returns 0. The number is truncated, then passed to `0x004d89b0`, which returns the pointer at `0x00b737b0 + index * 4`, or 0 when the index is >= the dword at `0x00b73a10`, and does not append a packet.
Returns 1. A null row pushes 0. A live row pushes the byte at row `at_0x14`, zero-extended. Failure return: 0.
Sends nothing.

## GetTrainerServiceSkillReq

`0x004d9410` catalog `GetTrainerServiceSkillReq` size 494.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetTrainerServiceSkillReq(index)` at `0x0084a968` and returns 0. The truncated value minus 1 is passed to `0x004d89b0`, which returns the pointer at `0x00b737b0 + index * 4`, or 0 when the index is >= the dword at `0x00b73a10`, and does not append a packet.
Returns 3. A failed gate pushes nil, 0, and 1.0. Failure return: 0.
Sends nothing.

## GetTrainerServiceAbilityReq

`0x004d96e0` catalog `GetTrainerServiceAbilityReq` size 579.
Arguments: the usage string at `0x0084a990` names one index, but both slots must be numbers or `luaL_error` returns 0. Both are truncated. The first local is not kept. The second truncated value must be 1, 2, or 3.
Returns 2. An empty buffer pushes nil. Failure return: 0.
Sends nothing. The requirement-known flag also depends on `0x0060c740`, which returns byte 0 or 1, from the active-player bit at `[0x00b710fc]` or from the dword scan at `0x00b6f098`, and does not append a packet; `0x0060c8d0`, which returns 1 when a walked dword at +0x20 tests nonzero, and otherwise 0, and does not append a packet.

## GetTrainerServiceStepReq

`0x004d9930` catalog `GetTrainerServiceStepReq` size 513.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetTrainerServiceStepReq(index)` at `0x0084a9bc` and returns 0. The truncated value minus 1 is passed to `0x004d89b0`, which returns the pointer at `0x00b737b0 + index * 4`, or 0 when the index is >= the dword at `0x00b73a10`, and does not append a packet. Both `eax` and `edx` of that return are tested.
Returns 2. A missing row pushes nil, nil. Failure return: 0.
Sends nothing. The rank compare uses a local from `0x006e3760`, which returns void and writes the two rounded results through the out pointers, and does not append a packet, so that local's unit is only what this compare uses.

## GetTrainerServiceDescription

`0x004d9b40` catalog `GetTrainerServiceDescription` size 616.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetTrainerServiceDescription(index)` at `0x0084a9e4` and returns 0. The number is truncated, then passed to `0x004d89b0`, which returns the pointer at `0x00b737b0 + index * 4`, or 0 when the index is >= the dword at `0x00b73a10`, and does not append a packet.
Returns 1, a string or nil. Failure return: 0.
Sends nothing. `0x005075f0`, which returns true when no token failed and writes a C string into the second argument using the third argument as the cap, and does not append a packet, for the expanded text. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate, on the linked-item arm.

## GetTrainerServiceStepIncrease

`0x004da030` catalog `GetTrainerServiceStepIncrease` size 465.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetTrainerServiceStepIncrease(index)` at `0x0084aaa4` and returns 0. The number is truncated, then passed to `0x004d89b0`, which returns the pointer at `0x00b737b0 + index * 4`, or 0 when the index is >= the dword at `0x00b73a10`, and does not append a packet.
Returns 1, a string or nil. Failure return: 0.
Sends nothing. The printed difference uses two locals from `0x006e3760`, which returns void and writes the two rounded results through the out pointers, and does not append a packet.

## GetTrainerServiceTypeFilter

`0x004da510` catalog `GetTrainerServiceTypeFilter` size 128.
Arguments: one type string, type tag 3 or 4. A bad tag calls `luaL_error` with `Usage: GetTrainerServiceTypeFilter("type")` at `0x0084ac78` and returns 0. A parse return of 6 calls `luaL_error` with the C string at `0x0084ac48` and returns 0. The status shift is the return of `0x004da390`, which returns byte 6 for a null or other string, 0 for `available`, 1 for `unavailable`, and 2 for `used`, and does not append a packet.
Returns 1, 1.0 or nil, from bit `(status & 0x1f)` of the uint32 at `at_0x00b73a1c`. Failure return: 0.
Sends nothing.

## GetTrainerSkillLineFilter

`0x004da590` catalog `GetTrainerSkillLineFilter` size 195.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetTrainerSkillLineFilter(index)` at `0x0084acd0` and returns 0. The value is truncated, then decremented. A nonnegative index at or above `at_0x00b73a14` calls `luaL_error` with the C string at `0x0084aca4` and returns 0.
Returns 1, 1.0 or nil. A negative index walks the bits of `at_0x00b73a20`. Failure return: 0.
Sends nothing.

## GetQuestLogTitle

`0x004df930` catalog `GetQuestLogTitle` size 422.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetQuestLogTitle(index)` at `0x0084b520` and returns 0. The number is truncated, then decremented. Log stride is `0x10`.
Returns 6. A null player pushes nil as the sixth value and returns 6. The first three values are `0x004df180`, which returns a C string, or 0, when the index is signed >= 0 and < the uint32 at `0x00bb7478`, and does not append a packet; `0x004df340`, which returns the uint32 at cache +8, or 0, when the index is in range and the flag at log +8 is clear, and does not append a packet; `0x004df2a0`, which returns the dword at record `+4 + [0x00c0e080] * 4`, or 0, when the log uint32 at +8 is 0 and the cache index is in range, and does not append a packet. Failure return: 0.
Sends nothing.

## GetQuestLogLeaderBoard

`0x004e0110` catalog `GetQuestLogLeaderBoard` size 1727.
Arguments: the usage string at `0x0084b650` names one index. The first value must be a number or `luaL_error` returns 0. That number is truncated and not decremented. If slot 2 is not a number, the quest id is the uint32 at `at_0x00bb7480`. If it is a number, another truncate-minus-1 is the log index.
Returns 3. A miss pushes three nils and returns 3. Two objective C strings are not recovered in the note. Failure return: 0.
Sends nothing. `0x00562a40`, which returns the record at node +0x18, or 0, with the ready byte at node +0x18f8; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate; `0x00558560`, which returns the record at node +0x18, or 0, with the ready byte at node +0x98; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate; `0x00556aa0`, which returns the record pointer at node +0x18, or 0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate; `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetQuestLogRewardInfo

`0x004e0b00` catalog `GetQuestLogRewardInfo` size 484.
Arguments: one number. A non-number calls `luaL_error` with `Usage: GetQuestLogRewardInfo(index)` at `0x0084b6ac` and returns 0. The index is truncated, then decremented, and must be in 0 through 3. The quest id is the uint32 at `at_0x00bb7480`.
Returns 5, including the failed-query pack. The first C-string pointer is not recovered in the note. The icon is written at `at_0x00bb70b8`, length `0x104`. Failure return: 0.
Sends nothing. `0x00562a40`, which returns the record at node +0x18, or 0, with the ready byte at node +0x18f8; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate; `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetQuestLogItemLink

`0x004e0ee0` catalog `GetQuestLogItemLink` size 396.
Arguments: a type string, compared with `choice` and `reward`, then a number. Either check failing calls `luaL_error` with `Usage: GetQuestLogItemLink("type", index)` at `0x0084b6d0` and returns 0. The number is truncated, then decremented. `choice` allows an index below 6. `reward` allows an index below 4.
Returns 1. Any other type, a high index, a zero item id, or a zero query pushes nil and returns 1. Failure return: 0.
Sends nothing. `0x00562a40`, which returns the record at node +0x18, or 0, with the ready byte at node +0x18f8; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate; `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetQuestIndexForTimer

`0x004e15f0` catalog `GetQuestIndexForTimer` size 320.
Arguments: one number. A non-number calls `luaL_error` with the usage string at `0x0084b6fc` and returns 0. The truncated value is decremented. That ordinal selects a timer, not a quest-log slot. The active-player lookup mask is `0x10`.
Returns 1, the quest-log slot plus 1, or nil. Failure return: 0.
Sends nothing. The call at `0x004e16c4` enters `0x00429580`. That body calls the dword at `0x007ff310` at `0x00429586` and returns eax. The file dword at `0x007ff310` is `0x004244fa`. The C string at `0x008244fc` is GetTickCount.

## GetQuestIndexForWatch

`0x004e19b0` catalog `GetQuestIndexForWatch` size 201.
Arguments: one number. A non-number calls `luaL_error` with `0x0084b784` and returns 0. The truncated index is decremented and compared unsigned with 5. The active-player lookup mask is `0x10`.
Returns 1, the log slot plus 1, or nil. Failure return: 0.
Sends nothing.

## GetPlayerBuff

`0x004e45d0` catalog `GetPlayerBuff` size 365.
Arguments: slot 1 must be a number or `luaL_error` with `0x0084bc40` returns 0. That truncated value is the 0-based match count and is not decremented. Slot 2, if type tag 3 or 4, replaces the filter mask; otherwise the mask stays 3.
Returns 2. The first push is the slot index, or -1 on a miss. The second is 0 or the int at record `at_0xc`. Failure return: 0.
Sends nothing.

## GetPlayerBuffTexture

`0x004e4740` catalog `GetPlayerBuffTexture` size 181.
Arguments: one number. A non-number calls `luaL_error` with `0x0084bc6c` and returns 0. The truncated value is not decremented. The slot must be in 0 through `0x2f`.
Returns 1, a C string or nil. Failure return: 0.
Sends nothing.

## GetPlayerBuffDispelType

`0x004e4800` catalog `GetPlayerBuffDispelType` size 165.
Arguments: one number. A non-number calls `luaL_error` with `0x0084bc94` and returns 0. The truncated value is not decremented. The slot range is the same as `GetPlayerBuffTexture`.
Returns 1, a C string or nil. Failure return: 0.
Sends nothing.

## GetPlayerBuffTimeLeft

`0x004e4930` catalog `GetPlayerBuffTimeLeft` size 110.
Arguments: one number. A non-number calls `luaL_error` with `0x0084bcc0` and returns 0. The truncated value is not decremented.
Returns 1. The pushed number is the uint32 result of `0x004e4450` times the double 0.001 at `at_0x00801608`. Failure return: 0.
Sends nothing. That result subtracts a tick from `0x0042c010`, which jumps to `0x0042b790` and does not append a packet itself; `0x0042b750`, which decrements the dword at `0x00884c80`; a 0 result jumps to `0x004293d0`, and any other value calls through the dword at `0x007ff310` and clears edx, and it does not append a packet.

## GetActionTexture

`0x004e6e10` catalog `GetActionTexture` size 92.
Arguments: one number. A non-number calls `luaL_error` with `0x0084bf78` and returns 0. The truncated slot is decremented. The icon string is the return of `0x004e6a50`, which returns a C string, or 0 when the slot is not signed >= 0 and < `0x78` or the uint32 at `0x00bc6980 + slot*4` is 0, and does not append a packet. This body does not read a slot tag.
Returns 1, a C string or nil. Failure return: 0.
Sends nothing.

## GetActionCount

`0x004e6e70` catalog `GetActionCount` size 96.
Arguments: one number. A non-number calls `luaL_error` with `0x0084bf98` and returns 0. The truncated slot is decremented. A rejected slot returns count 0. The count width is the uint32 at `at_0x00bc6390 + slot*4`.
Returns 1. Failure return: 0.
Sends nothing.

## GetActionCooldown

`0x004e6ed0` catalog `GetActionCooldown` size 188.
Arguments: one number. A non-number calls `luaL_error` with the usage string at `0x0084bfb4` and returns 0. The truncated slot is decremented.
Returns 3. The first two numbers are out uint32s times the double 0.001 at `at_0x00801608`. The third is the third out uint32 with no scale. Which out is the start and which is the duration is inside `0x006e2ed0`, which returns 0, or eax from `0x006e13e0`, and does not append a packet or store the window outs; `0x006e2ea0`, which returns void and calls `0x006e13e0` with immediate 0, which is an argument and not an opcode, and does not append a packet. Failure return: 0.
Sends nothing.

## GetActionText

`0x004e7050` catalog `GetActionText` size 128.
Arguments: one number. A non-number calls `luaL_error` with `0x0084bff4` and returns 0. The truncated slot is decremented. The tag's top nibble must be `0x4`.
Returns 1, the C string at node `at_0x24` or nil. Failure return: 0.
Sends nothing.

## GetPartyMember

`0x004e9090` catalog `GetPartyMember` size 102.
Arguments: one number. After truncate and decrement it must be unsigned-below 4, or `luaL_error` with `0x0084c3c4` returns 0. The guid pair is two uint32s at `at_0x00bc6f48 + index*8`.
Returns 1, 1 or nil. Failure return: 0.
Sends nothing. `0x00467d00`, which returns the dword at `0x00b41414` and does not append a packet; a zero singleton makes the 8-byte guid 0.

## GetLFGResults

`0x004e98c0` catalog `GetLFGResults` size 432.
Arguments: one number. A non-number calls `luaL_error` with `0x0084c4ac` and returns 0. The integer is truncated, then decremented, and compared with `at_0x00bc7618`.
Returns 7, including the out-of-range pack. Failure return: 0.
Sends nothing in this body. Whether `0x00562a40` sends was not read.

## GetLFGTypeEntries

`0x004e9aa0` catalog `GetLFGTypeEntries` size 306.
Arguments: one number. A non-number calls `luaL_error` with `0x0084c4c8` and returns 0. The truncated type is not decremented and is compared unsigned with 6.
Returns the count. A zero count or a zero record returns 0 and pushes nothing. Failure return: 0.
Sends nothing in this body. Type 3 calls `0x00562a40`, which returns the record at node +0x18, or 0, with the ready byte at node +0x18f8; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetMacroInfo

`0x004f1760` catalog `GetMacroInfo` size 238.
Arguments: one number. A non-number calls `luaL_error` with `0x0084cc0c` and returns 0. The integer is truncated, then decremented. An index above `0x23` misses.
Returns 4, including four nils on a miss. Failure return: 0.
Sends nothing.

## GetMacroIconInfo

`0x004f1a30` catalog `GetMacroIconInfo` size 171.
Arguments: one number. A non-number calls `luaL_error` with `0x0084cc78` and returns 0. The integer is truncated, then decremented, and must be unsigned-below `at_0x00bdcc1c`.
Returns 1. A miss pushes the empty C string, not nil. Failure return: 0.
Sends nothing.

## GetMacroIndexByName

`0x004f1b30` catalog `GetMacroIndexByName` size 91.
Arguments: type tag 3 or 4. Any other tag calls `luaL_error` with `0x0084ccb4` and returns 0. This is the only failure return. The name compare is `0x004f0ee0`, which returns the node whose C string at +0x24 matches with length `0x7fffffff`, or 0 for a null, empty, or missed name, and does not append a packet.
Returns 1. A miss pushes 0, which is the found index plus 1 when the scan returns `0xffffffff`. Failure return: 0.
Sends nothing.

## GetTalentTabInfo

`0x004f3040` catalog `GetTalentTabInfo` size 286.
Arguments: one number. A non-number calls `luaL_error` with `0x0084cdd4` and returns 0. The integer is truncated, then decremented.
Returns 4, including nil, nil, 0, nil on a miss. Failure return: 0.
Sends nothing.

## GetNumTalents

`0x004f3160` catalog `GetNumTalents` size 145.
Arguments: one number. A non-number calls `luaL_error` with `0x0084cdf4` and returns 0. The integer is truncated, then decremented.
Returns 1. A hit pushes the uint32 at the tab record `at_0x8`. A miss pushes 0. Failure return: 0.
Sends nothing.

## GetTalentInfo

`0x004f3200` catalog `GetTalentInfo` size 709.
Arguments: two numbers, tab then talent. Otherwise `luaL_error` with `0x0084ce14` and return 0. Both are truncated, then decremented. The active-player lookup mask is `0x10`. Talent stride is `0x54`.
Returns 8, including the eight-value miss. Failure return: 0.
Sends nothing. The non-active-player arm of `0x0060c740` was not re-disassembled. `0x0060c7c0`, which returns a uint32 or 0, from `0x006de040` when +0xb30 is 0 and otherwise the first nonzero `0x006de0d0`, and does not append a packet.

## GetTalentPrereqs

`0x004f34d0` catalog `GetTalentPrereqs` size 459.
Arguments: two numbers. A failure calls `luaL_error` with `0x0084ce40` and returns 0. Both are truncated, then decremented. The active-player lookup mask is `0x10`. A failed lookup or index returns 0 and pushes nothing.
Returns 3 times the number of prereq groups pushed. A required rank unsigned-at-or-above 9 pushes nil as that group's third value. Failure return: 0.
Sends nothing.

## GetPetitionNameInfo

`0x004f4510` catalog `GetPetitionNameInfo` size 196.
Arguments: one number. A non-number calls `luaL_error` with `0x0084cf94` and returns 0. The integer is truncated, then decremented, and compared with `at_0x00bdce20`. Record stride is `0x10`.
Returns 1, a C string or nil. Failure return: 0.
Sends nothing in this body. `0x0055f080`, which returns the pointer at node +0x20, or 0; both key halves 0, a ready hit, and a not-ready hit do not append, and a miss with a nonzero callback appends the uint32 at +0x30, the key as an 8-byte guid, and a second 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetCraftInfo

`0x004f6e90` catalog `GetCraftInfo` size 605.
Arguments: one number. A non-number calls `luaL_error` with `0x0084d398` and returns 0. The 0-based index must be unsigned-below `at_0x00bdcfc0`.
Returns 7, including the fail path. The last two numbers stay 0 unless the guid at `at_0x00b714a0` or `at_0x00b714a4` is nonzero. Those two numbers are uint32s from `0x0060c7c0`, which returns a uint32 or 0, from `0x006de040` when +0xb30 is 0 and otherwise the first nonzero `0x006de0d0`, and does not append a packet; `0x0060c840`, which returns 0 or 1, storing the greater of the signed ints at match +0x14 and skill row +0x74, or only skill row +0x74 when the match is 0, and does not append a packet. Failure return: 0.
Sends nothing.

## GetTradeSkillIcon

`0x004fdae0` catalog `GetTradeSkillIcon` size 330.
Arguments: one number. A non-number calls `luaL_error` with `0x0084d3d0` and returns 0. The decremented index must be unsigned-below `at_0x00bde04c`.
Returns 1, an icon string or nil. Failure return: 0.
Sends nothing in this body. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetCraftSkillLine

`0x004f7210` catalog `GetCraftSkillLine` size 142.
Arguments: one number. A non-number calls `luaL_error` with `0x0084d3f0` and returns 0. The decremented index must be unsigned-below `at_0x00bdcfc0`.
Returns 1, a C string or nil. Failure return: 0.
Sends nothing.

## GetCraftItemLink

`0x004f72a0` catalog `GetCraftItemLink` size 371.
Arguments: one number. A non-number calls `luaL_error` with `0x0084d434` and returns 0. A bad index returns 0 and pushes nothing.
Returns 1 when a link buffer is pushed. If spell `at_0xc` is not 3 and none of the three slots equals `0x18`, the function returns 0 and pushes nothing. Failure return: 0.
Sends nothing in this body. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate, on the item path. `0x005d8b00`, which returns void, stores a 0 byte, and writes the suffix or the stats C string with the second argument as the cap, and does not append a packet; `0x0052adb0`, which returns the C string at `0x00c0cf68` written with cap `0x400` and does not append a packet, for that link.

## GetCraftNumReagents

`0x004f7420` catalog `GetCraftNumReagents` size 169.
Arguments: one number, stack slot 1. A non-number calls `luaL_error` with `Usage: GetCraftNumReagents(index)` at `0x0084d454` and returns 0. On a number, decrement. The count is how many of the 8 uint32s at spell `at_0xa8` are nonzero.
Returns 1, including 0 when the row is missing. Failure return: 0.
Sends nothing.

## GetCraftReagentInfo

`0x004f74d0` catalog `GetCraftReagentInfo` size 568.
Arguments: stack slots 1 and 2, both numbers, or `luaL_error` with `Usage: GetCraftReagentInfo(index, reagentIndex)` at `0x0084d478` returns 0. The second truncated value is a 1-based index over the nonzero uint32s at spell `at_0xa8` (8 slots).
Returns 4. A miss pushes four nils. The player count is the return of `0x00622130`, which returns the local uint32 that starts at 0 after `0x006223f0`, has no compare, and does not append a packet, or 0.0 when the player lookup is 0. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetCraftReagentItemLink

`0x004f7730` catalog `GetCraftReagentItemLink` size 370.
Arguments: slots 1 and 2, both numbers, or `luaL_error` with `Usage: GetCraftReagentItemLink(index, reagentIndex)` at `0x0084d4a8` returns 0. The reagent walk is the same 8-slot scan at spell `at_0xa8`.
Returns 1. A miss or a zero query pushes nil. The link operands recorded for `0x0052adb0`, which returns the C string at `0x00c0cf68` written with cap `0x400` and does not append a packet, are `(0, 0, 0, buffer)`. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetCraftSpellFocus

`0x004f78b0` catalog `GetCraftSpellFocus` size 474.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetCraftSpellFocus(index)` at `0x0084d4dc` returns 0. A number with no row, or a failed player lookup, returns 0 and pushes nothing.
Returns the successful pair count times 2, so 0, 2, 4, or 6. Each present tool pushes a C string and then nil or 1.0. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate. The bag result is `0x00622270`, which returns void, has no compare, and does not append a packet.

## GetCraftDescription

`0x004f7a90` catalog `GetCraftDescription` size 372.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetCraftDescription(index)` at `0x0084d500` returns 0. A bad row pushes nil.
Returns 1. The expanded text is written to a `0x400`-byte buffer by `0x005075f0`, which returns true when no token failed and writes a C string into the second argument using the third argument as the cap, and does not append a packet. Failure return: 0.
Sends nothing.

## GetContainerNumSlots

`0x004f9560` catalog `GetContainerNumSlots` size 263.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetContainerNumSlots(index)` at `0x0084d83c` returns 0. The integer is truncated, then decremented. A zero player lookup pushes 0.0.
Returns 1. Index -1 pushes 16.0. Index -2 pushes 24.0. An index in 0 through 9 pushes a uint32 zero-extended from the code pointer at `[object]+0x10`, which has no fixed address. Any other index pushes 0.0. Failure return: 0.
Sends nothing.

## GetContainerItemInfo

`0x004f9670` catalog `GetContainerItemInfo` size 427.
Arguments: slots 1 and 2, both numbers, or `luaL_error` with `Usage: GetContainerItemInfo(index, slot)` at `0x0084d860` returns 0. A zero return from `0x004f9820` or from `0x006228a0` returns 0 and pushes nothing.
Returns 5. The fifth value is nil or 1.0 from the code pointer at `[item]+0x74`, which has no fixed address, together with the int at `[item+0x114]+0x9c`. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetContainerItemLink

`0x004f9930` catalog `GetContainerItemLink` size 124.
Arguments: slots 1 and 2, both numbers, or `luaL_error` with `Usage: GetContainerItemLink(index, slot)` at `0x0084d88c` returns 0. Resolve or item 0 returns 0 and pushes nothing.
Returns 1. The C string is the return of `0x0052ae00`, which returns 0 when the object is 0, otherwise the return of `0x0052adb0`, and does not append a packet. Its operands are not in the note. Failure return: 0.
Sends nothing.

## GetContainerItemCooldown

`0x004f99b0` catalog `GetContainerItemCooldown` size 379.
Arguments: slots 1 and 2, both numbers, or `luaL_error` with `Usage: GetContainerItemCooldown(index, slot)` at `0x0084d8b8` returns 0. Resolve or item 0 pushes three 0.0.
Returns 3. The outs at `ebp-0xc` and `ebp-0x10` are zero-extended and multiplied by the qword 0.001 at `at_0x00801608`. The out at `ebp-0x14` is zero-extended with no scale. Those outs are written by `0x006e2ed0`, which returns 0, or eax from `0x006e13e0`, and does not append a packet or store the window outs. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetBagName

`0x004fa670` catalog `GetBagName` size 290.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetBagName(index)` at `0x0084da04` returns 0. The integer is truncated, then decremented. Below 0, other than -1, or at-or-above 10, pushes nil.
Returns 1. Index -1 pushes the text of `BACKPACK_TOOLTIP`. An index in 0 through 9 pushes a C string or nil. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate, on the 0 through 9 path.

## GetMerchantItemInfo

`0x004fb150` catalog `GetMerchantItemInfo` size 441.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetMerchantItemInfo(index)` at `0x0084dc48` returns 0. The integer is truncated, then decremented. It must be at least 0 and below `at_0x00bddfa8`, and `at_0x00bddfa0` or `at_0x00bddfa4` must be nonzero. Slot stride is `0x1c` from `at_0x00bdd118`.
Returns 6, including the failure tuple nil, nil, 0.0, 1.0, 0.0, 1.0. Failure return: 0.
Sends nothing. `0x004faed0`, which returns the query pointer, or 0 when the id argument is 0 or the query returns 0, and does not append a packet.

## GetBuybackItemInfo

`0x004fb310` catalog `GetBuybackItemInfo` size 595.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetBuybackItemInfo(slot)` at `0x0084dc6c` returns 0. The integer is truncated, then decremented. `0x006228a0` is called and the note shows no operands.
Returns 6, including the failure tuple nil, nil, 0.0, 1.0, 0.0, 1.0. The price, when `id + (-0x45)` is unsigned-below `0xc`, is one uint32. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate. `0x006228a0`, which returns 0 when the byte at +0x10 is nonzero and the slot is in `0x27..0x3e` or `0x3f..0x44` with both `0x00bdd038` and `0x00bdd03c` equal to 0, or when the slot is signed >= the uint32 at +0, and otherwise looks up immediate `0x172`, and does not append a packet.

## GetMerchantItemLink

`0x004fb580` catalog `GetMerchantItemLink` size 239.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetMerchantItemLink(index)` at `0x0084dc8c` returns 0. The index gates match `GetMerchantItemInfo`.
Returns 1 on a hit. A failed gate or a zero record returns 0 and pushes nothing. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate. `0x005d8b00`, which returns void, stores a 0 byte, and writes the suffix or the stats C string with the second argument as the cap, and does not append a packet; `0x0052adb0`, which returns the C string at `0x00c0cf68` written with cap `0x400` and does not append a packet, for the link text.

## GetMerchantItemMaxStack

`0x004fb670` catalog `GetMerchantItemMaxStack` size 228.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetMerchantItemMaxStack(index)` at `0x0084dcb0` returns 0. The same merchant slot gates apply, and the int at slot `at_0x18` must be at most 1.
Returns 1. A record pushes the int at record `at_0x60`. Every miss pushes 1.0. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetTradeSkillInfo

`0x004fd820` catalog `GetTradeSkillInfo` size 400.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetTradeSkillInfo(index)` at `0x0084e2a4` returns 0. The integer is truncated, then decremented, against the trade row count at `at_0x00bde04c`.
Returns 4, including a bad row. The spell-arm difficulty index at row `at_0x4` is not range-checked. Failure return: 0.
Sends nothing.

## GetTradeSkillCooldown

`0x004fda20` catalog `GetTradeSkillCooldown` size 190.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetTradeSkillCooldown(index)` at `0x0084e2e4` returns 0. The decremented index must hit a row whose first dword is greater than 0.
Returns 1. A zero history return pushes nil. A hit pushes `(out_a + out_b - eax)` as a zero-extended 32-bit sum, times the float at `at_0x00801360`. The third out is not used. Failure return: 0.
Sends nothing. The two outs are written by `0x006e2ea0`, which returns void and calls `0x006e13e0` with immediate 0, which is an argument and not an opcode, and does not append a packet. Tick eax comes from `0x0042b790`; `0x0042b750`, which decrements the dword at `0x00884c80`; a 0 result jumps to `0x004293d0`, and any other value calls through the dword at `0x007ff310` and clears edx, and it does not append a packet.

## GetTradeSkillNumMade

`0x004fdc50` catalog `GetTradeSkillNumMade` size 234.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetTradeSkillNumMade(index)` at `0x0084e308` returns 0.
Returns 2. A bad row pushes 1.0 and 1.0. A live spell pushes two outs from `0x006e3760`, which returns void and writes the two rounded results through the out pointers, and does not append a packet, and each out below 1 is replaced with 1. Failure return: 0.
Sends nothing.

## GetTradeSkillItemStats

`0x004fdec0` catalog `GetTradeSkillItemStats` size 5310.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetTradeSkillItemStats(index)` at `0x0084e580` returns 0. The query id is the uint32 at spell `at_0x19c`.
Returns the number of strings pushed. A bad row, a missing spell, or a zero query returns 0 and pushes nothing. A zero player lookup returns the count so far and skips the rest. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetTradeSkillItemLink

`0x004ff410` catalog `GetTradeSkillItemLink` size 246.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetTradeSkillItemLink(index)` at `0x0084e5a8` returns 0. The query id is the uint32 at spell `at_0x19c`.
Returns 1 on a hit. A bad row or a zero query returns 0 and pushes nothing. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate. The link uses `0x005d8b00`, which returns void, stores a 0 byte, and writes the suffix or the stats C string with the second argument as the cap, and does not append a packet; `0x0052adb0`, which returns the C string at `0x00c0cf68` written with cap `0x400` and does not append a packet, with `edx = 0x100` on the suffix call.

## GetTradeSkillNumReagents

`0x004ff510` catalog `GetTradeSkillNumReagents` size 169.
Arguments: one number, or `luaL_error` with `Usage: GetTradeSkillNumReagents(index)` at `0x0084e5cc` returns 0. Same 8-dword count as `GetCraftNumReagents`, on the trade rows at `at_0x00bde04c` and `at_0x00bddfc0`.
Returns 1, including 0 when the row is missing. Failure return: 0.
Sends nothing.

## GetTradeSkillReagentInfo

`0x004ff5c0` catalog `GetTradeSkillReagentInfo` size 568.
Arguments: the same two numbers as `GetCraftReagentInfo`, on the trade rows. A non-number calls `luaL_error` with `Usage: GetTradeSkillReagentInfo(index, reagentIndex)` at `0x0084e5f4` and returns 0. The query callback is `0x004fdc30` instead of `0x004f7710`.
Returns 4. A numeric miss pushes four nils. The player count is the return of `0x00622130`, which returns the local uint32 that starts at 0 after `0x006223f0`, has no compare, and does not append a packet, or 0.0. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetTradeReagentSkillItemLink

`0x004ff800` catalog `GetTradeReagentSkillItemLink` size 370.
Arguments: the same two numbers as `GetCraftReagentItemLink`, on the trade rows, including the zero query pair. A non-number calls `luaL_error` with `Usage: GetTradeReagentSkillItemLink(index, reagentIndex)` at `0x0084e62c` and returns 0.
Returns 1. A numeric miss pushes nil. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate. `0x0052adb0`, which returns the C string at `0x00c0cf68` written with cap `0x400` and does not append a packet, for the link operands `(0, 0, 0, buffer)`.

## GetTradeSkillTools

`0x004ff980` catalog `GetTradeSkillTools` size 470.
Arguments: one number, or `luaL_error` with `Usage: GetTradeSkillTools(index)` at `0x0084e668` returns 0. Same pairs as `GetCraftSpellFocus`, on the trade rows. The item-query callback is `0x004fdc30`. A number with no row or no player returns 0.
Returns the pair count times 2. Failure return: 0.
Sends nothing. `0x0055ba30`, which returns the record at node +0x18, or 0, with the ready byte at node +0x1f0; an id of 0, a ready hit, and a not-ready hit do not append, and a hash miss with a nonzero callback appends the uint32 at +0x30, the id as a uint32, and an 8-byte guid when the byte at +0x38 is nonzero, with no opcode immediate.

## GetTradeSkillSubClassFilter

`0x004ffd90` catalog `GetTradeSkillSubClassFilter` size 195.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetTradeSkillSubClassFilter(index)` at `0x0084e768` returns 0. The integer is truncated, then decremented. The mask is the uint32 loaded from `at_0x0084dd60`, not an immediate.
Returns 1, 1.0 or nil. A nonnegative index at or above `at_0x00bde050` calls `luaL_error` with the C string at `0x0084e738` and returns 0. A negative index walks bits of that mask against the count at `at_0x00bde050`. Failure return: 0.
Sends nothing.

## GetTradeSkillInvSlotFilter

`0x004fffd0` catalog `GetTradeSkillInvSlotFilter` size 238.
Arguments: slot 1, one number, or `luaL_error` with `Usage: GetTradeSkillInvSlotFilter(index)` at `0x0084e864` returns 0. The integer is truncated, then decremented. The selected mask is the uint32 at `at_0x0084dd64`. The present mask is the uint32 at `at_0x00bde058`.
Returns 1, 1.0 or nil. A negative index compares `(at_0x00bde058 & at_0x0084dd64)` with `at_0x00bde058`. A nonnegative walk of bits `0..0x17` that finds no match calls `luaL_error` with the C string at `0x0084e838` and returns 0. Failure return: 0.
Sends nothing.
# script-15 through script-21

## GetAvailableTitle

`0x00501ac0` catalog `GetAvailableTitle` size 105.
Arguments: index (stack 1, number). In range, C string at available record `at_0x8` (`0x00bdfe68 + (index-1)*0x4c`, stride `0x4c`). Out of range, null.
Returns 1. Failure return 0.
Sends nothing.

## GetActiveTitle

`0x00501b30` catalog `GetActiveTitle` size 105.
Arguments: index (stack 1, number). In range, C string at active record `at_0x8` (`0x00bde698 + (index-1)*0x4c`). Out of range, null.
Returns 1. Failure return 0.
Sends nothing.

## GetGetAvailableLevel

`0x00501ba0` catalog `GetGetAvailableLevel` size 117.
Arguments: index (stack 1, number). In range, uint32 at available record `at_0x4` (`0x00bdfe64 + (index-1)*0x4c`). Out of range, 0. Pushed as a double.
Returns 1. Failure return 0.
Sends nothing.

## GetGetActiveLevel

`0x00501c20` catalog `GetGetActiveLevel` size 117.
Arguments: index (stack 1, number). In range, uint32 at active record `at_0x4` (`0x00bde694 + (index-1)*0x4c`). Out of range, 0. Pushed as a double.
Returns 1. Failure return 0.
Sends nothing.

## GetQuestItemLink

`0x00502090` catalog `GetQuestItemLink` size 264.
Arguments: type (stack 1, type tag 3 or 4), index (stack 2, number, then decremented). A zero id, or a zero `0x0055ba30` result, pushes nil.
Returns 1. The nonzero path pushes the C string from `0x0052adb0` (returns the C string at `0x00c0cf68` written with cap `0x400` and does not append a packet). Failure return 0.
Sends nothing.

## GetUpperEmblemTexture

`0x00503160` catalog `TabardModel_GetUpperEmblemTexture` (manifest none) size 904.
Arguments: method, type id `0x00be0890`; texture at stack 2, type tag 5, type id `0x00cf4cdc`.
Returns 0. Failure return 0.
Sends nothing.

## GetLowerEmblemTexture

`0x00503540` catalog `TabardModel_GetLowerEmblemTexture` (manifest none) size 938.
Arguments: method, type id `0x00be0890`; texture at stack 2, type tag 5, type id `0x00cf4cdc`.
Returns 0. Failure return 0.
Sends nothing.

## GetPVPRankInfo

`0x0051a930` catalog `GetPVPRankInfo` size 352.
Arguments: rank (stack 1, number), optional unit (stack 2). Rank must be signed 1 through `0x12`. Second number is rank-4 when rank is signed `>=` 5, else rank-5. Out of range or an empty text pushes nil and double 0.
Returns 2, or 0 when stack 1 is not a number. Failure return 0.
Sends nothing.

## GetFriendInfo

`0x005ad060` catalog `GetFriendInfo` size 427.
Arguments: index (stack 1, number, then decremented). A zero record pushes UNKNOWN, double 1.0, UNKNOWN, UNKNOWN, nil, and the empty C string at `0x00882748`. A record pushes `at_0x4` C string, `at_0x10` int, a class-table C string from `at_0x14`, a race-table C string from `at_0x18`, double 1.0 or nil from byte `at_0x0`, then DND, AFK, or empty from byte `at_0x1` (bit 2 wins over bit 1).
Returns 6. Failure return 0.
Sends nothing.

## GetIgnoreName

`0x005ad460` catalog `GetIgnoreName` size 179.
Arguments: index (stack 1, number, then decremented). A zero guid pair, or a zero `0x0055f080` result, pushes UNKNOWN. Otherwise that `eax` is pushed.
Returns 1. Failure return 0.
Sends nothing.

## GetWhoInfo

`0x005ad6e0` catalog `GetWhoInfo` size 393.
Arguments: index (stack 1, number, then decremented). Record `0x00c281b8 + (index-1)*0xa0`: C string `at_0x0`, C string `at_0x30`, int `at_0x90`, then three table C strings from `at_0x94`, `at_0x98`, and `at_0x9c`. Above the uint32 at `0x00c2a120`: nil, nil, double 0, nil, nil, nil. Equal to the count is in range.
Returns 6. Failure return 0.
Sends nothing.

## GetScript

`0x00774780` catalog `CSimpleFrameScript_GetScript` (manifest none) size 327.
Arguments: method, type id `0x00cf0c10`; script name at stack 2, type tag 3 or 4. A nonzero script pointer pushes its uint32 `at_0x0`. If that pointer's `at_0x4` is nonzero and `0x00ceeac4` is nonzero, `at_0x4` is stored at `0x00ceeac0`.
Returns 1. Failure return 0.
Sends nothing.

## SetSavedAccountName

`0x0046cdf0` catalog `SetSavedAccountName` size 71.
Arguments: `accountName` (stack 1, type tag 3 or 4). Text goes to `ConsoleVar_Set` on the record at `0x008826c8`. This body stores nothing.
Returns 0. Failure return 0.
Sends nothing.

## SetCurrentScreen

`0x0046ce60` catalog `SetCurrentScreen` size 63.
Arguments: `screen` (stack 1, type tag 3 or 4). Copied to `0x00b41478` with cap `0x40`.
Returns 0. Failure return 0.
Sends nothing.

## SetScriptMemory

`0x0046da50` catalog `SetScriptMemory` size 114.
Arguments: `MB` (stack 1, number). Truncated dword shifted left `0xa`, formatted with `%d`, passed to `ConsoleVar_Set` on the record at `0x00882654`.
Returns 0. Failure return 0.
Sends nothing.

## SetPreferredInfo

`0x0046f2c0` catalog `SetPreferredInfo` size 110.
Arguments: `index, pvp, rp`. Index 1 is a number, then minus 1. Indexes 2 and 3 are coerced with default 0. Stores the raw index at `0x00837e98`, pvp at `0x00b41fa8`, the row's first uint32 at `0x00837e9c`, and rp at `0x00b41fac`.
Returns 0. Failure return 0.
Sends nothing.

## SetCharCustomizeFrame

`0x00471330` catalog `SetCharCustomizeFrame` size 100.
Arguments: `frameName` (stack 1, type tag 3 or 4). A nonzero userdata is stored at `0x00b420f0`. Type id `0x00cf0c5c`.
Returns 0. Failure return 0.
Sends nothing.

## SetCharCustomizeBackground

`0x004713a0` catalog `SetCharCustomizeBackground` size 58.
Arguments: `filename` (stack 1, type tag 3 or 4). Passed through when `0x00b420f0` and the string are nonzero. This body stores nothing else.
Returns 0. Failure return 0.
Sends nothing.

## SetSelectedRace

`0x00471740` catalog `SetSelectedRace` size 64.
Arguments: `index` (stack 1, number, then minus 1). In range and not equal to `0x00b42068`, stores that value at `0x00b42068`.
Returns 0. Failure return 0.
Sends nothing.

## SetSelectedSex

`0x00471780` catalog `SetSelectedSex` size 64.
Arguments: `index` (stack 1, number, then minus 1). Rejected when unsigned `>=` 3 or equal to the uint32 at `(uint32 at 0x00b42078) + 0x1c`. This body does not store the index.
Returns 0. Failure return 0.
Sends nothing.

## SetSelectedClass

`0x004717c0` catalog `SetSelectedClass` size 64.
Arguments: `index` (stack 1, number, then minus 1). When the row's first uint32 differs from `0x008380f0`, that uint32 is stored at `0x008380f0`.
Returns 0. Failure return 0.
Sends nothing.

## SetCharacterCreateFacing

`0x00471930` catalog `SetCharacterCreateFacing` size 69.
Arguments: `degrees` (stack 1, number), multiplied by the float at `0x007ffaac` (`0x3c8efa35`). That float is stored at `0x00b420f4`.
Returns 1 on success, with no Lua push. Failure return 0.
Sends nothing.

## SetCharSelectModelFrame

`0x004731c0` catalog `SetCharSelectModelFrame` size 100.
Arguments: `frameName` (stack 1, type tag 3 or 4). A nonzero userdata is stored at `0x00b42174`. Same type id `0x00cf0c5c` as `SetCharCustomizeFrame`.
Returns 0. Failure return 0.
Sends nothing.

## SetCharSelectBackground

`0x00473230` catalog `SetCharSelectBackground` size 58.
Arguments: `filename` (stack 1, type tag 3 or 4). Passed through when `0x00b42174` and the string are nonzero. This body stores nothing else.
Returns 0. Failure return 0.
Sends nothing.

## SetCharacterSelectFacing

`0x00473670` catalog `SetCharacterSelectFacing` size 69.
Arguments: `degrees` (stack 1, number), multiplied by the float at `0x007ffaac`. The float is stored at `0x00b4217c` only when `0x00b42178` is nonzero.
Returns 1 on success, including when the store is skipped. No Lua push. Failure return 0.
Sends nothing.

## SetCVar

`0x00488c10` catalog `SetCVar` size 211.
Arguments: name (stack 1, type tag 3 or 4), value (stack 2; a null string becomes the C string `0`), optional stack 3 (type tag 3 or 4). A missing record or bit 2 of record `at_0x1c` returns 0. A present stack 3 signals event `0x138`.
Returns 0. Failure return 0.
Sends nothing.

## SetCVarDefault

`0x00488cf0` catalog `SetCVarDefault` size 122.
Arguments: `cvar` (stack 1, type tag 3 or 4). Pushes the C string at record `at_0x30`, or nil when that uint32 is 0. No store.
Returns 1 on the success path. Failure return 0.
Sends nothing.

## SetWorldDetail

`0x00488dd0` catalog `SetWorldDetail` size 225.
Arguments: `value` (stack 1, number). Truncated int must be signed 0, 1, or 2. Those indexes format `0x10`, `0x20`, or `0x30` into `frillDensity`, then the floats `0x3d8f5c29`, `0x3d23d70a`, or `0x3c23d70a` into `smallCull`.
Returns 0. Failure return 0.
Sends nothing.

## SetWaterDetail

`0x00488ed0` catalog `SetWaterDetail` size 35.
Arguments: `value` (stack 1 must be a number). The number is not read. No store.
Returns 0. Failure return 0.
Sends nothing.

## SetFarclip

`0x00488f30` catalog `SetFarclip` size 126.
Arguments: `value` (stack 1, number), formatted with `%f` into `farclip`. No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetTerrainMip

`0x00488fe0` catalog `SetTerrainMip` size 124.
Arguments: `value` (stack 1, number). The formatted integer is `1` minus the truncated dword, written as text into `shadowLevel`.
Returns 0. Failure return 0.
Sends nothing.

## SetDoodadAnim

`0x00489090` catalog `SetDoodadAnim` size 126.
Arguments: `value` (stack 1, number), formatted with `%f` into `doodadAnim`. No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetTexLodBias

`0x00489140` catalog `SetTexLodBias` size 126.
Arguments: `value` (stack 1, number), formatted with `%f` into `texLodBias`. No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetGamma

`0x004891f0` catalog `SetGamma` size 132.
Arguments: `value` (stack 1, number). The formatted value is the qword `1.0` at `0x008015b8` minus the lua number, written into `gamma`.
Returns 0. Failure return 0.
Sends nothing.

## SetBaseMip

`0x004892b0` catalog `SetBaseMip` size 127.
Arguments: `value` (stack 1, number). `1.0` minus the lua number is truncated and formatted with `%d` into `baseMip`.
Returns 0. Failure return 0.
Sends nothing.

## SetCursor

`0x00489490` catalog `SetCursor` size 285.
Arguments: `cursor` or nil (stack 1). Type 0 stores the id from `0x00be2c4c` and returns 0. A matched name stores that id (`1`, `2`, `3`, `4`, `0x15`, `0x16`, `0x17`, or `0x18`) at `0x00be2c2c` and pushes double 1.0. An unmatched name pushes double 1.0 or nil.
Returns 0 when the type is 0 or the string pointer is 0. Returns 1 when a number or nil is pushed. Failure return 0. A cursor that is not found returns 1 after nil.
Sends nothing.

## SetupFullscreenScale

`0x0048c270` catalog `SetupFullscreenScale` size 232.
Arguments: `frame` (stack 1, type tag 5), type id `0x00cf0c10`. Below double 1.0, the float at `0x00832a4c` is the scale; otherwise `0x3f800000`. A difference below `0x34800000` does not store. Otherwise the float is stored at object `at_0xb8`.
Returns 0. Failure return 0.
Sends nothing.

## SetChannelPassword

`0x004a03a0` catalog `SetChannelPassword` size 226.
Arguments: name, password (stack 1 and 2, type tag 3 or 4). A zero record does not send.
Returns 0. Failure return 0.
Appends opcode uint32 `0x9c`: `0x004a03a0` pushes `0x9c` and calls `0x00418190` at `0x004a0412`, then calls `0x00418430` at `0x004a041b` and `0x004a0430` for the two C strings. Each width is the byte count from `0x0064a6f0` plus 1, the increment at `0x00418453`, and `0x00418570` copies that count. A null pointer sets error `0x57` and appends nothing. There is no other cap.

## SetChatWindowName

`0x004a13f0` catalog `SetChatWindowName` size 125.
Arguments: index, name (stack 1 number; stack 2 type tag 3 or 4, else the empty C string at `0x00882748`). Index 1 through 10 copies the name to `0x00b4fe50 + (index-1)*0x98` (`at_0x0`) with cap `0x20`.
Returns 0. Failure return 0.
Sends nothing.

## SetChatWindowSize

`0x004a1470` catalog `SetChatWindowSize` size 116.
Arguments: index, size (both numbers). Index 1 through 10 and size signed `>` 0 stores the truncated size as a uint32 at record `at_0x84` (`0x00b4fed4 + (index-1)*0x98`).
Returns 0. Failure return 0.
Sends nothing.

## SetChatWindowColor

`0x004a14f0` catalog `SetChatWindowColor` size 219.
Arguments: index, r, g, b (all numbers). Each color is the lua number times 255.0, truncated, low byte. Stored at record `at_0x8a`, `at_0x89`, and `at_0x88` for r, g, and b. Index 1 through 10.
Returns 0. Failure return 0.
Sends nothing.

## SetChatWindowAlpha

`0x004a15d0` catalog `SetChatWindowAlpha` size 118.
Arguments: index, alpha (both numbers). Alpha is the lua number times 255.0, truncated, low byte, stored at record `at_0x8b` (`0x00b4fedb + (index-1)*0x98`). Index 1 through 10.
Returns 0. Failure return 0.
Sends nothing.

## SetChatWindowLocked

`0x004a1650` catalog `SetChatWindowLocked` size 93.
Arguments: index (number), locked (coerced, default 0). Index 1 through 10 stores that uint32 at record `at_0x8c` (`0x00b4fedc + (index-1)*0x98`).
Returns 0. Failure return 0.
Sends nothing.

## SetChatWindowDocked

`0x004a16b0` catalog `SetChatWindowDocked` size 118.
Arguments: index (number), docked (number, or 0). Index 1 through 10 stores that uint32 at record `at_0x90` (`0x00b4fee0 + (index-1)*0x98`). No decrement.
Returns 0. Failure return 0.
Sends nothing.

## SetChatWindowShown

`0x004a1730` catalog `SetChatWindowShown` size 93.
Arguments: index (number), shown (coerced, default 1). Index 1 through 10 stores that uint32 at record `at_0x94` (`0x00b4fee4 + (index-1)*0x98`).
Returns 0. Failure return 0.
Sends nothing.

## SetMapZoom

`0x004a7db0` catalog `SetMapZoom` size 111.
Arguments: continentIndex (stack 1, number, then minus 1), optional zoneIndex (stack 2, number, then minus 1; otherwise `0xffffffff`). Passed to `0x004a67a0` (returns void and stores the range result at `0x0084506c`, `0x00845070`, and `0x00845074`, and does not append a packet). No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetSendMailMoney

`0x004ae0f0` catalog `SetSendMailMoney` size 96.
Arguments: amount (stack 1, number, truncated). A passing money compare stores the uint32 at `0x00b6efa4` and signals event `0x19c`, then pushes double 1.0. A failed compare pushes nil.
Usage failure returns 0. The other path returns 1. Failure return 0.
Sends nothing.

## SetSendMailCOD

`0x004ae180` catalog `SetSendMailCOD` size 63.
Arguments: amount (stack 1, number, truncated). Stored as a uint32 at `0x00b6efa8` only when `0x00b6ef90` OR `0x00b6ef94` is nonzero, then signals event `0x19d`.
Returns 0. Failure return 0.
Sends nothing.

## SetBinding

`0x004b8000` catalog `SetBinding` size 149.
Arguments: key (stack 1, type tag 3 or 4), optional command (stack 2, type tag 3 or 4, else 0). A nonzero `0x004b7490` (returns 0 when the mode check, the key pointer, or the token match is 0, and otherwise returns 1, and does not append a packet) signals event `0x182` and pushes double 1.0. Zero pushes nil and still returns 1.
Usage failure returns 0. Otherwise returns 1. Failure return 0.
Sends nothing.

## SetRaidRosterSelection

`0x004bb820` catalog `SetRaidRosterSelection` size 105.
Arguments: index (stack 1, number, then minus 1). In range, the record's uint32 `at_0x0` and `at_0x4` are copied to `0x00b713e8` and `0x00b713ec`. Out of range, both become 0.
Returns 0. Failure return 0.
Sends nothing.

## SetRaidSubgroup

`0x004bb990` catalog `SetRaidSubgroup` size 363.
Arguments: index, subgroup (both numbers, then minus 1). Subgroup must be unsigned `<` 8. A record whose `at_0x8` already equals the subgroup does not send.
Returns 0. Failure return 0.
Appends opcode uint32 `0x27e`: `0x004bb990` pushes `0x27e`, calls `0x00418190` at `0x004bba90`, calls `0x00418430` at `0x004bba9c` for the name C string, then calls `0x00418070` at `0x004bbaa5` for the subgroup as one byte. The name width is the `0x0064a6f0` count plus 1. A null pointer sets error `0x57` and appends nothing.

## SetRaidTarget

`0x004bbec0` catalog `SetRaidTarget` size 445.
Arguments: unit (stack 1, type tag 3 or 4), index (stack 2, number). The icon is the low byte of the truncate, minus 1. An original icon unsigned `>=` 8 zeroes both guid halves and uses the table match. A zero resolved guid does not send.
Returns 0. Failure return 0.
When the icon at the send gate is unsigned `<` 8, appends opcode uint32 `0x321`, then one icon byte, then guid low and guid high (8 bytes).

## SetTradeMoney

`0x004c0820` catalog `SetTradeMoney` size 63.
Arguments: amount (stack 1, number, truncated). On a passing money compare, stores the uint32 at `0x00c4be70` and adds 1 to `0x00c4bea8`. The script ignores the callee's `al` and returns 0.
Returns 0. Failure return 0.
Appends opcode uint32 `0x11f`, then the amount via `0x004181f0` (appends one uint32 from the stack argument and adds 4 to the cursor at +0x10, with no opcode immediate).

## SetSlot

`0x004c1880` catalog `Script_SetSlot_StoreTruncMinus1_Field4dc` (manifest none) size 198.
Arguments: method, type id `0x00b71b8c`; index at stack 2 (number, then minus 1) stored as a uint32 at userdata `at_0x4dc`. A this-failure that continues uses pointer 0, so that store is at address `0x4dc`.
Returns 0 when index 2 is a number. Failure return 0 when index 2 is not a number.
Sends nothing.

## SetInventoryPortaitTexture

`0x004c9150` catalog `SetInventoryPortaitTexture` size 468.
Arguments: texture (method, type id `0x00cf4cdc`), unit (stack 2, type tag 3 or 4), slot (stack 3). The decremented slot is kept for -1, signed 0 through `0x16`, `0x27` through `0x3e`, `0x3f` through `0x44`, or `0x51` through `0x70`. The usage string spells texure.
Returns 0. Failure return 0.
Sends nothing.

## SetSelectedAuctionItem

`0x004cfda0` catalog `SetSelectedAuctionItem_TypeIndex` (manifest none) size 285. Arguments: type (`owner`, `bidder`, or `list`), index (number, then minus 1). In range, stores the record's uint32 `at_0x4` at `0x0084905c`, `0x00849060`, or `0x00849058`. Out of range stores `0xffffffff`. An unmatched string stores nothing.
`0x004d0260` catalog `SetSelectedAuctionItem_Index` (manifest none) size 374. Arguments: index (number, then minus 1), and only when `0x00b725f8` OR `0x00b725fc` is nonzero.
Both return 0. Failure return 0.
The index body appends opcode uint32 `0x257`, then those 8 guid bytes, then the uint32 at record `at_0x4`. The type body sends nothing.

## SetSelectedSkill

`0x004d4020` catalog `SetSelectedSkill` size 97.
Arguments: index (stack 1, number, then minus 1). In range, stores the record's uint32 `at_0x0` at `0x00b731c4`. Out of range stores 0.
Returns 0. Failure return 0.
Sends nothing.

## SetFactionInactive

`0x004d69b0` catalog `SetFactionInactive` size 77.
Arguments: index (stack 1, number, then minus 1). A zero faction read does not send. The packet byte is 1.
Returns 0. Failure return 0.
Appends opcode uint32 `0x317`, then the `0x004d5600` return as a uint32 (returns the dword at row +4 when the index is signed >= 0, the index is <= the dword at `0x00c0dd54`, and the row pointer is nonzero, and otherwise returns `0xffffffff`, and does not append a packet), then byte 1.

## SetFactionActive

`0x004d6a00` catalog `SetFactionActive` size 77.
Arguments: index (stack 1, number, then minus 1). Same read as `SetFactionInactive`. The packet byte is 0.
Returns 0. Failure return 0.
Appends opcode uint32 `0x317`, then the `0x004d5600` return as a uint32 (returns the dword at row +4 when the index is signed >= 0, the index is <= the dword at `0x00c0dd54`, and the row pointer is nonzero, and otherwise returns `0xffffffff`, and does not append a packet), then byte 0.

## SetWatchedFactionIndex

`0x004d6b60` catalog `SetWatchedFactionIndex` size 71.
Arguments: index (stack 1, number, then minus 1). A zero lookup, or a `0x004d5600` return equal to the uint32 at `[[lookup+0xe68]+0x10c4]`, does not send.
Returns 0. Failure return 0.
Otherwise appends opcode uint32 `0x318`, then that return as a uint32. `0x004d5600`, which returns the dword at row +4 when the index is signed >= 0, the index is <= the dword at `0x00c0dd54`, and the row pointer is nonzero, and otherwise returns `0xffffffff`, and does not append a packet.

## SetSelectedFaction

`0x004d6bb0` catalog `SetSelectedFaction` size 69.
Arguments: index (stack 1, number, then minus 1). Stores the record's uint32 `at_0x4`, or 0 when the index is above the count, at `0x00b73768`.
Returns 0. Failure return 0.
Sends nothing.

## SetTrainerServiceTypeFilter

`0x004da260` catalog `SetTrainerServiceTypeFilter` size 295.
Arguments: type (stack 1, type tag 3 or 4), on/off (stack 2, number), optional exclusive (stack 3, number). `all` passes 7. Otherwise the mask bit is `1 <<` the parse result. Stack 2 truncated to 0 clears that bit; a nonzero stack 3 stores only that bit; otherwise the bit is set. The mask store is in `0x004d8c90` (stores its argument at `0x00b73a1c` and returns void, with no compare and no opcode immediate, and does not append a packet).
Returns 0. Failure return 0.
Sends nothing.

## SetTrainerSkillLineFilter

`0x004da3f0` catalog `SetTrainerSkillLineFilter` size 275.
Arguments: index (stack 1, number, then minus 1), on/off (stack 2, number), optional exclusive (stack 3). Below 0 passes `0xffffffff`. The shift count is the decremented index. Clear, exclusive, or set matches the service-type filter. The mask store is in `0x004d8cb0` (stores its argument at `0x00b73a20` and returns void, with no compare and no opcode immediate, and does not append a packet).
Returns 0. Failure return 0.
Sends nothing.

## SetMaskTexture

`0x004ee4a0` catalog none; symbol `Minimap_SetMaskTexture` size 411.
Arguments: method, type id `0x00bc8290`; file at stack 2, type tag 3 or 4. The loaded pointer is stored at `0x00bc7968`. Record `at_0x10` unsigned `>=` 2 is an error.
Returns 0. Failure return 0.
Sends nothing.

## SetIconTexture

`0x004ee640` catalog none; symbol `Minimap_SetIconTexture` size 411.
Arguments: method, type id `0x00bc8290`; file at stack 2, type tag 3 or 4. The loaded pointer is stored at `0x00bc827c`. Same `at_0x10` compare as `SetMaskTexture`.
Returns 0. Failure return 0.
Sends nothing.

## SetBlipTexture

`0x004ee7e0` catalog none; symbol `Minimap_SetBlipTexture` size 411.
Arguments: method, type id `0x00bc8290`; file at stack 2, type tag 3 or 4. The loaded pointer is stored at `0x00bc822c`. Same `at_0x10` compare as `SetMaskTexture`.
Returns 0. Failure return 0.
Sends nothing.

## SetArrowModel

`0x004ee980` catalog none; symbol `Minimap_SetArrowModel` size 297.
Arguments: method, type id `0x00bc8290`; file at stack 2, type tag 3 or 4. This body stores nothing.
Returns 0. Failure return 0.
Sends nothing.

## SetPlayerModel

`0x004eeab0` catalog none; symbol `Minimap_SetPlayerModel` size 297.
Arguments: method, type id `0x00bc8290`; file at stack 2, type tag 3 or 4. This body stores nothing.
Returns 0. Failure return 0.
Sends nothing.

## SetZoom

`0x004eec60` catalog `SetZoom` size 63.
Arguments: level is stack 2, not stack 1, and must be a number. Truncated and passed in `ecx` to `0x006da8e0` (returns void, clamps an argument unsigned > 4 to 5, stores that uint, and does not append a packet). This body stores nothing.
Returns 0. Failure return 0.
Sends nothing.

## SetBagPortaitTexture

`0x004fa4f0` catalog `SetBagPortaitTexture` size 374.
Arguments: method, type id `0x00cf4cdc`; slot at stack 2 (number, then minus 1). Below 0 returns 0 with no error. Unsigned `>=` 10 is an error. The catalog spelling is Portait. This body does not store a userdata field.
Returns 0. Failure return 0.
Sends nothing.

## SetTradeSkillSubClassFilter

`0x004ffc70` catalog `SetTradeSkillSubClassFilter` size 275.
Arguments: index (stack 1, type tag 3 or 4, then `lua_tonumber`, truncated, minus 1), on/off (stack 2, number), optional exclusive (stack 3). Below 0 passes `0xffffffff`. Compared with the uint32 at `0x00bde050`. The mask is the uint32 at `0x0084dd60`. The store is in `0x004fd710` (stores its argument at `0x0084dd60` and returns void, and does not append a packet).
Returns 0. Failure return 0.
Sends nothing.

## SetTradeSkillInvSlotFilter

`0x004ffe60` catalog `SetTradeSkillInvSlotFilter` size 356.
Arguments: index (stack 1, type tag 3 or 4, then number, truncated, minus 1), on/off (stack 2, number), optional exclusive (stack 3). The shift is the bit index in the uint32 at `0x00bde058`, not the raw Lua index. The mask is the uint32 at `0x0084dd64`. The store is in `0x004fd730` (stores its argument at `0x0084dd64` and returns void, and does not append a packet).
Returns 0. Failure return 0.
Sends nothing.

## SetRotation

`0x00505f00` catalog `SetRotation` size 201.
Arguments: method, type id `0x00be0a24`; rotation in radians at stack 2 (number, not truncated). A null userdata returns 0. This body stores nothing.
Returns 0. Failure return 0.
Sends nothing.

## SetPortraitTexture

`0x00519ef0` catalog `SetPortraitTexture` size 527.
Arguments: method, type id `0x00cf4cdc`; unit at stack 2 (type tag 3 or 4). A zero guid pair returns 0. Portrait fields read from a name-cache record are uint32 `at_0x130`, `at_0x134`, `at_0x138`, and `at_0x13c`. This body does not store those.
Returns 0. Failure return 0.
Sends nothing.

## SetMinimumWidth

`0x00530e50` catalog `SetMinimumWidth` size 192.
Arguments: method, type id `0x00c0d414`; width at stack 2 (number, not truncated). The float is stored at userdata `at_0x3c0`. A null userdata from the this-failure falls into that store.
Returns 0. Failure return 0.
Sends nothing.

## SetText

`0x00531b90` catalog `SetText` size 670.
Arguments: method, type id `0x00c0d414`; text at stack 2 (type tag 3 or 4), optional color at stacks 3 through 6. Color starts as the uint32 at `0x00c0d3e8`. If stack 3 is a number, each channel clamps to [0, 1], times 255.0, plus 0.5, truncated. Packed: stack 6 bits 24..31, stack 3 bits 16..23, stack 4 bits 8..15, stack 5 bits 0..7. Stores uint32 1 at userdata `at_0xd0`.
Returns 0. Failure return 0.
Sends nothing.

## SetHyperlink

`0x00531fd0` catalog `SetHyperlink` size 715.
Arguments: method, type id `0x00c0d414`; link at stack 2 (type tag 3 or 4). `item:` parses up to four signed integers. `enchant:` parses one, which must be `>` 0 and `<=` the uint32 at `0x00c0d78c`, and record `at_0xc` must be 3. Any other link errors.
Returns 0. Failure return 0.
Sends nothing.

## SetAction

`0x005322a0` catalog none; symbol `GameTooltip_SetAction` size 1078.
Arguments: method, type id `0x00c0d414`; slot at stack 2 (number, then minus 1). The slot word at `0x00bc6980 + slot*4` is masked with `0xf0000000`. Stores 1 at userdata `at_0xd0` on the attack path. The `0x80000000` path can store `(out2 + out3 - eax)` at `at_0x408` and a sum at `at_0x428`.
Every returning path returns 1, including usage failure after nil. Failure return 1.
Sends nothing.

## SetShapeshift

`0x00532920` catalog `SetShapeshift` size 471.
Arguments: method, type id `0x00c0d414`; slot at stack 2 (number, then minus 1). Unsigned `>=` the uint32 at `0x00b71104` pushes nil and returns 1. The spell id is the uint32 at `0x00b71108 + slot*4`.
Every returning path returns 1, including usage failure after nil. Failure return 1.
Sends nothing.

## SetPlayerBuff

`0x00532b00` catalog `SetPlayerBuff` size 322.
Arguments: method, type id `0x00c0d414`; buffIndex at stack 2 (number, not decremented). A zero slot pointer returns 0. Reads uint32 `at_0x4` and bytes `at_0x8`, `at_0x9`, and `at_0xa`. A zero uint32 `at_0xc` adds the duration line. Stores 1 at userdata `at_0xd0`.
Returns 0. Failure return 0.
Sends nothing.

## SetInventoryItem

`0x00532ee0` catalog `SetInventoryItem` size 1413.
Arguments: method, type id `0x00c0d414`; unit at stack 2 (type tag 3 or 4), slot at stack 3 (number minus 1.0, then truncated), optional nameOnly at stack 4 (strictly `>` 0). Accepted slots: 0 through `0x16`, `0x27` through `0x3e`, `0x3f` through `0x44`, `0x51` through `0x70`, or `0xffffffff`.
Usage and an invalid slot return 0. Slot `0xffffffff` returns 2. Other accepted slots return 3. Failure return 0.
Sends nothing.

## SetTalent

`0x00535170` catalog `SetTalent` size 571.
Arguments: method, type id `0x00c0d414`; tabIndex and talentIndex (stacks 2 and 3, numbers, then minus 1). The record is `row+0xc + talent*0x54`. A clear bit 0 of byte `at_0x4c` returns 0 after one tooltip call. Nine uint32s from `at_0x30` down to `at_0x10` are scanned.
Returns 0. Failure return 0.
Sends nothing.

## SetInboxItem

`0x005354c0` catalog `SetInboxItem` size 568.
Arguments: method, type id `0x00c0d414`; index at stack 2 (number, then minus 1). Out of range, a null record, or a zero uint32 at record `at_0x120` pushes nil and returns 1. A nonzero tooltip result pushes double 1.0.
Usage returns 0. Otherwise returns 1. Failure return 0.
Sends nothing.

## SetAuctionItem

`0x00535810` catalog `SetAuctionItem` size 703.
Arguments: method, type id `0x00c0d414`; type (`owner`, `bidder`, or `list`) and index (number, then minus 1). An unknown type, an out-of-range index, a null record, a zero uint32 at record `at_0x8`, or a zero tooltip result pushes nil.
Usage returns 0. Otherwise returns 1. Failure return 0.
Sends nothing.

## SetAuctionCompareItem

`0x00535d70` catalog `SetAuctionCompareItem` size 776.
Arguments: method, type id `0x00c0d414`; type and index as `SetAuctionItem`, optional offset at stack 4 (number, then minus 1, else 0). A miss pushes nil. A selected item pushes double 1.0 and does not test the tooltip return.
Usage returns 0. Otherwise returns 1. Failure return 0.
Sends nothing.

## SetMerchantCompareItem

`0x00536080` catalog `SetMerchantCompareItem` size 629.
Arguments: method, type id `0x00c0d414`; slot at stack 2 (number minus 1.0, then truncated). The usage text quotes slot, but a non-number fails. Optional offset at stack 3. The record is `0x00bdd118 + slot*0x1c` when the slot is in range and `0x00bddfa0` OR `0x00bddfa4` is nonzero. Record `at_0x4` must be `>` 0.
Usage returns 0. A miss returns 1 after nil. A match returns 1 after double 1.0. Failure return 0.
Sends nothing.

## SetBuybackItem

`0x00536300` catalog `SetBuybackItem` size 401.
Arguments: slot at stack 2 (number, then minus 1). The number test is before the this-check, type id `0x00c0d414`. The slot id is the uint32 at `0x00bddf24 + index*4` when unsigned below `0x00bddfac`, else 0. This body does not store a userdata field.
Returns 0. Failure return 0.
Sends nothing.

## SetSelectedFriend

`0x005ad210` catalog `SetSelectedFriend` size 69.
Arguments: index (stack 1, number, then decremented). Passed with `ecx` equal to the uint32 at `0x00c28168` to `0x005ae4d0` (returns void and stores 0 at +0x648 and +0x64c when the index is unsigned > `0x32`, otherwise copies the two uint32s at `this + index*0x20 + 8` and +0xc, and does not append a packet). No index compare in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetSelectedIgnore

`0x005ad520` catalog `SetSelectedIgnore` size 69.
Arguments: index (stack 1, number, then decremented). Same control as `SetSelectedFriend`, callee `0x005ae5f0` (returns void and stores 0 at +0x720 and +0x724 when the index is unsigned > `0x19`, otherwise copies the two uint32s at `this+0x650 + index*8`, and does not append a packet), same `ecx` `0x00c28168`.
Returns 0. Failure return 0.
Sends nothing.

## SetModel

`0x0076d950` catalog none; symbol `Model_SetModel` size 251.
Arguments: method, type id `0x00cf0c5c`; file at stack 2 (type tag 3 or 4). A zero uint32 at object `at_0x318` is an error. No other store.
Returns 0. Failure return 0.
Sends nothing.

## SetFacing

`0x0076dce0` catalog none; symbol `Model_SetFacing` size 236.
Arguments: method, type id `0x00cf0c5c`; facing at stack 2 (number). The float is stored at object `at_0x39c`.
Returns 0. Failure return 0.
Sends nothing.

## SetScale

`0x0076ddd0` catalog none; symbol `Model_SetScale` size 236.
Arguments: method, type id `0x00cf0c5c`; scale at stack 2 (number). The float is stored at object `at_0x3a0`. This is the model method, not a second body.
Returns 0. Failure return 0.
Sends nothing.

## SetSequence

`0x0076dec0` catalog none; symbol `Model_SetSequence` size 243.
Arguments: method, type id `0x00cf0c5c`; sequence at stack 2 (number, truncated). Passed to `0x0076cf50` (returns void and calls `0x007121a0` only when the dword at +0x318 is nonzero, and does not append a packet). This body does not store it.
Returns 0. Failure return 0.
Sends nothing.

## SetSequenceTime

`0x0076dfc0` catalog none; symbol `Model_SetSequenceTime` size 277.
Arguments: method, type id `0x00cf0c5c`; sequence and time (stacks 2 and 3, both numbers, both truncated). Passed to `0x0076cf80` (returns 1 even when the uint32 at +0x318 is 0, and that nonzero test is the only compare, and does not append a packet). No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetCamera

`0x0076e0e0` catalog none; symbol `Model_SetCamera` size 243.
Arguments: method, type id `0x00cf0c5c`; index at stack 2 (number, truncated). Passed to `0x0076cec0` (returns void and stores the argument at +0x320 when +0x318 is 0 or the load check returns 0, and does not append a packet). No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetLight

`0x0076e1e0` catalog none; symbol `FrameScript_SetLight` size 1516.
Arguments: method, type id `0x00cf0c5c`; enabled at stack 2 (number, truncated to 0 or 1). A zero record `at_0x60` returns 0. Otherwise stacks 3 through 7 are numbers. Stacks 4, 5, and 6 are three floats. Stack 7 is a float intensity. Optional color bytes are packed only when `fabs` of the intensity is not below `0x34800000`. The copy is `0x0076cf30` (returns void and copies `0x1b` dwords to +0x324, and does not append a packet).
Returns 0. Failure return 0.
Sends nothing.

## SetFogNear

`0x0076f1e0` catalog none; symbol `Model_SetFogNear` size 236.
Arguments: method, type id `0x00cf0c5c`; value at stack 2 (number). The float is stored at object `at_0x3ac`.
Returns 0. Failure return 0.
Sends nothing.

## SetFogFar

`0x0076f390` catalog none; symbol `CSimpleModelScript_SetFogFar` size 236.
Arguments: method, type id `0x00cf0c5c`; value at stack 2 (number). The float is stored at object `at_0x3b0`.
Returns 0. Failure return 0.
Sends nothing.

## SetFrameStrata

`0x00774360` catalog none; symbol `CSimpleFrameScript_SetFrameStrata` size 310.
Arguments: method, type id `0x00cf0c10`; level at stack 2 (type tag 3 or 4). A nonzero lookup passes the local dword to `0x0076a470` (returns void and stores the argument at +0xc0 when it differs from that int, and does not append a packet). This body does not store the strata.
Returns 0. Failure return 0.
Sends nothing.

## SetFrameLevel

`0x00774560` catalog none; symbol `CSimpleFrameScript_SetFrameLevel` size 279.
Arguments: method, type id `0x00cf0c10`; level at stack 2 (number, truncated). Signed `<` 0 is an error. Otherwise the level is passed to `0x0076a4f0` (returns void, clamps a negative argument to 0, and adds the delta into +0xc4, and does not append a packet). This body does not store it.
Returns 0. Failure return 0.
Sends nothing.

## SetScript

`0x007748d0` catalog none; symbol `CSimpleFrameScript_SetScript` size 368.
Arguments: method, type id `0x00cf0c10`; type at stack 2 (type tag 3 or 4), function at stack 3 (type tag 6 or 0). Stores the ref, or 0 when that `eax` is signed `<=` 0, at the script pointer's `at_0x0`, and the uint32 at `0x00ceeac0` at `at_0x4`.
Returns 0. Failure return 0.
Sends nothing.

## SetAlpha

`0x00774e90` catalog `FrameScript_SetAlpha` size 293, type id `0x00cf0c10`: stack 2 number, clamp to [0, 1], times 255.0, truncate, pass that uint32 to `[[object]+0x28]` (not a fixed address). No store.
`0x0079b580` catalog `Texture_SetAlpha` size 265, type id `0x00cf4cdc`, and `0x0079cb70` catalog `FontString_SetAlpha` size 265, type id `0x00cf2ccc`: the truncated byte after times the qword 255.0 at `0x00806498` is stored at local `+3`.
`0x0079f420` catalog `CSimpleFont_SetAlpha` size 119, no this-check, object in `edx`: low byte of the truncate with no 255 multiply. If it differs from byte `at_0x5b`, or bit `0x400` of `at_0x38` is clear, store the byte at `at_0x5b` and OR `0x404` into `at_0x38`. Always AND `at_0x2c` with `0xfffffffb`.
All four return 0. Failure return 0.
Sends nothing.

## SetID

`0x00775340` catalog none; symbol `FrameScript_SetID` size 241.
Arguments: method, type id `0x00cf0c10`; ID at stack 2 (number, truncated). Stored as a uint32 at object `at_0xb0`. No sign compare.
Returns 0. Failure return 0.
Sends nothing.

## SetHitRectInsets

`0x00775d50` catalog none; symbol `FrameScript_SetHitRectInsets` size 463.
Arguments: method, type id `0x00cf0c10`; left, right, top, bottom (stacks 2 through 5, all numbers). Each is pixel-scaled. Passed to `0x0076b1b0` (returns void and stores the four arguments at +0xec, +0xf4, +0xf0, and +0xe8, and does not append a packet) with scaled stack 2 nearest the call. This body does not store the four floats. Scale callees `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet.
Returns 0. Failure return 0.
Sends nothing.

## SetMinResize

`0x00776020` catalog none; symbol `FrameScript_SetMinResize` size 369.
Arguments: method, type id `0x00cf0c10`; minWidth, minHeight (stacks 2 and 3, numbers, pixel-scaled). Writes `at_0x80` as scaled stack 3, `at_0x84` as scaled stack 2, and keeps `at_0x88` and `at_0x8c`. Scale `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet.
Returns 0. Failure return 0.
Sends nothing.

## SetMaxResize

`0x007762a0` catalog none; symbol `FrameScript_SetMaxResize` size 369.
Arguments: method, type id `0x00cf0c10`; maxWidth, maxHeight (stacks 2 and 3, numbers, pixel-scaled). `at_0x80` and `at_0x84` stay the values just read. `at_0x88` is scaled stack 3. `at_0x8c` is scaled stack 2. Scale `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet.
Returns 0. Failure return 0.
Sends nothing.

## SetBackdrop

`0x007776e0` catalog none; symbol `CSimpleFrameScript_SetBackdrop` size 1243.
Arguments: method, type id `0x00cf0c10`; nil or a table at stack 2. Tag 0 passes 0. Tag 5 allocates `0x68` bytes. Named fields: `bgFile` at backdrop `at_0x24`, `edgeFile` at `at_0x30`, a `0` or `0xff` from the edge string's first byte at `at_0x3c`, `tile` at `at_0x40`, numeric `tileSize` at `at_0x4c`, numeric `edgeSize` at `at_0x48`, and inset floats `left` `at_0x58`, `right` `at_0x5c`, `top` `at_0x50`, `bottom` `at_0x54`.
Returns 0. Failure return 0.
Sends nothing.

## SetButtonState

`0x00780270` catalog none; symbol `Button_SetButtonState` size 273.
Arguments: method, type id `0x00cf4d88`; state at stack 2 (type tag 3 or 4), lock at stack 3 (coerced, default 0). The parsed local and the coerce result are passed to `[[object]+0x9c]`. This body does not store the state. `0x00780390` compares the C string with the C string DISABLED at `0x008536cc`, NORMAL at `0x00838484`, and PUSHED at `0x0087a0d0`. Each compare is `0x0064a4c0` with length `0x7fffffff`. A match stores 0, 1, or 2 in that order and returns 1. No match returns 0.
Returns 0. Failure return 0.
Sends nothing.

## SetFontString

`0x00780a60` catalog none; symbol `Button_SetFontString` size 449.
Arguments: method, type id `0x00cf4d88`; fontstring at stack 2 (type tag 5, type id `0x00cf2ccc`). Passed to `0x00778d20` (returns void and stores the pointer at +0x338 when it differs, and does not append a packet). No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetHighlightTexture

`0x00781d00` catalog none; symbol `Button_SetHighlightTexture` size 570.
Arguments: method, type id `0x00cf4d88`; texture, a texture string, or nil at stack 2; optional blend mode at stack 3. The blend local starts at 3. A userdata uses type id `0x00cf4cdc`. A string loads a texture. Tag 0 passes 0. The usage string has no closing bracket.
Returns 0. Failure return 0.
Sends nothing.

## SetPushedTextOffset

`0x00782030` catalog `Button_SetPushedTextOffset` size 328.
Arguments: method, type id `0x00cf4d88`; x, y (stacks 2 and 3, numbers, pixel-scaled). Stored as floats at object `at_0x4b0` and `at_0x4b4`. Scale `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet.
Returns 0. Failure return 0.
Sends nothing.

## SetColorWheelTexture

`0x0078de90` catalog `ColorSelect_SetColorWheelTexture` size 473.
Arguments: method, type id `0x00cf50a4`; texture or nil at stack 2. Type 5 uses type id `0x00cf4cdc` and passes the pointer. Type 0 passes 0. No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetColorWheelThumbTexture

`0x0078e160` catalog `ColorSelect_SetColorWheelThumbTexture` size 511.
Arguments: method, type id `0x00cf50a4`; texture, a texture string, or nil at stack 2. A string is passed to `0x0078b7b0` (returns 1 when the load is nonzero and 0 when a new texture fails to load, and does not append a packet). Nil and a userdata go to `0x0078b850` (returns void and stores a different pointer at +0x31c, and does not append a packet). No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetColorValueTexture

`0x0078e450` catalog `ColorSelect_SetColorValueTexture` size 473.
Arguments: method, type id `0x00cf50a4`; texture or nil at stack 2. Same control as `SetColorWheelTexture`. The setter is `0x0078b8a0` (returns void and stores a different pointer at +0x320, and does not append a packet). No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetColorValueThumbTexture

`0x0078e720` catalog `ColorSelect_SetColorValueThumbTexture` size 511.
Arguments: method, type id `0x00cf50a4`; texture, a texture string, or nil at stack 2. A string goes to `0x0078b9f0` (returns 1 or 0 with the same load compares as `0x0078b7b0`, testing the pointer at +0x324, and does not append a packet). Nil and a userdata go to `0x0078ba90` (returns void and stores the pointer at +0x324, and does not append a packet). No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetOrientation

`0x0078f290` catalog `StatusBar_SetOrientation` size 310, type id `0x00cf4e5c`, callee `0x00783250` (returns void and stores the argument at +0x328, and does not append a packet).
`0x00790580` catalog `Slider_SetOrientation` size 310, type id `0x00cf4f48`, callee `0x007898c0` (returns void and stores the argument at +0x32c, and does not append a packet).
Arguments: orientation (stack 2, type tag 3 or 4). A zero lookup is an error. No store in either body.
Both return 0. Failure return 0.
Sends nothing.

## SetMinMaxValues

`0x0078f4b0` catalog `StatusBar_SetMinMaxValues` size 273, type id `0x00cf4e5c`, callee `0x00783270` (returns void and, when the second float is below the first, stores the second at +0x318 and that float at +0x31c, and otherwise stores the pair there, and does not append a packet).
`0x007907a0` catalog `Slider_SetMinMaxValues` size 273, type id `0x00cf4f48`, callee `0x007898f0` (returns void, stores the first float at +0x318 and `(second - first)` at +0x31c, and does not append a packet).
Arguments: min, max (stacks 2 and 3, numbers). Two unscaled floats. No store in either body.
Both return 0. Failure return 0.
Sends nothing.

## SetValue

`0x0078f690` catalog `StatusBar_SetValue` size 239, type id `0x00cf4e5c`. The unscaled float goes to `[[object]+0x90]`, not a fixed address.
`0x00790980` catalog `Slider_SetValue` size 236, type id `0x00cf4f48`. The same float goes to `0x00789930` (returns void and, when bit `0x2` of +0x314 is set, stores the clamped float at +0x320 unless bit `0x4` skips an equal value, and does not append a packet).
Arguments: value (stack 2, number). No pixel scale. No store in either body.
Both return 0. Failure return 0.
Sends nothing.

## SetStatusBarTexture

`0x0078f870` catalog `StatusBar_SetStatusBarTexture` size 570.
Arguments: method, type id `0x00cf4e5c`; texture, a texture string, or nil at stack 2; optional layer at stack 3. The layer local starts at 2. Type 0 passes pointer 0 and immediate 2, ignoring the local. A userdata uses type id `0x00cf4cdc`. No other store.
Returns 0. Failure return 0.
Sends nothing.

## SetThumbTexture

`0x007902b0` catalog `Slider_SetThumbTexture` size 515.
Arguments: method, type id `0x00cf4f48`; texture, a texture string, or nil at stack 2. A userdata uses type id `0x00cf4cdc`. Success and type 0 pass the pointer or 0 with immediate 3. No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetValueStep

`0x00790b30` catalog `Slider_SetValueStep` size 236.
Arguments: method, type id `0x00cf4f48`; value (stack 2, number, unscaled float) passed to `0x00789a60` (returns void and stores the argument at +0x324, and does not append a packet). No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetHorizontalScroll

`0x007912f0` catalog `ScrollFrame_SetHorizontalScroll` size 262.
Arguments: method, type id `0x00cf4f14`; offset (stack 2, number, pixel-scaled) passed to `0x00786d30` (returns void and stores +0x324 only when the absolute difference is >= the float at `0x008029d4`, and does not append a packet). Scale `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet. No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetVerticalScroll

`0x00791400` catalog `ScrollFrame_SetVerticalScroll` size 262.
Arguments: method, type id `0x00cf4f14`; offset (stack 2, number, pixel-scaled) passed to `0x00786db0` (returns void and stores +0x328 only when the epsilon compare passes, and does not append a packet). Scale `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet. No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetMaxLines

`0x007938a0` catalog `ScrollingMessageFrame_SetMaxLines` size 247.
Arguments: method, type id `0x00cf4f2c`; maxLines (stack 2, number). The truncated int must be signed `>` 0, then it is passed to `0x00787dd0` (returns void, stores the argument at +0x340 and the count at +0x390, and does not append a packet). No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetTimeVisible

`0x00793b00` catalog `ScrollingMessageFrame_SetTimeVisible` size 236, type id `0x00cf4f2c`, callee `0x00788090` (returns void and stores the argument at +0x364, and does not append a packet).
`0x00795230` catalog `ScrollingMessageFrame_SetTimeVisible_Attempttofindthisinnonta` size 236, type id `0x00cf4eec`, callee `0x00785c20` (returns void and stores the argument at +0x34c, also writing it where the line float at +0x10 is not the 0.0 at `0x007ffd74`, and does not append a packet).
Arguments: seconds (stack 2, number, unscaled float). No store in either body.
Both return 0. Failure return 0.
Sends nothing.

## SetFadeDuration

`0x00793cb0` catalog `ScrollingMessageFrame_SetFadeDuration` size 236, type id `0x00cf4f2c`, callee `0x007880f0` (returns void and stores the argument at +0x368, and does not append a packet).
`0x007953e0` catalog `ScrollingMessageFrame_SetFadeDuration_Attempttofindthisinnonta` size 236, type id `0x00cf4eec`, callee `0x00785c80` (returns void and stores the argument at +0x350, comparing the float at the line +0x14, and does not append a packet).
Arguments: seconds (stack 2, number, unscaled float). No store in either body.
Both return 0. Failure return 0.
Sends nothing.

## SetInsertMode

`0x00794ed0` catalog `ScrollingMessageFrame_SetInsertMode` size 278.
Arguments: method, type id `0x00cf4eec`; `TOP` or `BOTTOM` (stack 2, type tag 3 or 4). `TOP` passes 0. `BOTTOM` passes 1. Any other string is an error. No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetHyperlinkFormat

`0x00796b40` catalog `SimpleHTML_Script_SetHyperlinkFormat` size 238.
Arguments: method, type id `0x00cf4f64`; format (stack 2, type tag 3 or 4) passed to `0x0078a540` (returns void and stores `SStr_Dup` of the argument at +0x360, and does not append a packet). No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetBlinkSpeed

`0x00798250` catalog `EditBox_SetBlinkSpeed` size 236.
Arguments: method, type id `0x00cf4db4`; speed (stack 2, number). The unscaled, untruncated float is stored at object `at_0x370`.
Returns 0. Failure return 0.
Sends nothing.

## SetNumber

`0x00798690` catalog `EditBox_SetNumber` size 245.
Arguments: method, type id `0x00cf4db4`; number (stack 2, type tag 3 or 4, read as a C string). A number passes because type tag 3 is accepted. The string and the uint32 at `0x00ceeac0` go to `0x0077be00` (returns void and replaces the text at +0x32c only when the compare with cap `0x7fffffff` is nonzero, and does not append a packet). No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetTextInsets

`0x00798a60` catalog `EditBox_SetTextInsets` size 449.
Arguments: method, type id `0x00cf4db4`; l, r, t, b (stacks 2 through 5, all numbers, pixel-scaled). Passed to `0x0077a6e0` (returns void and stores the four arguments at +0x3ec, +0x3f4, +0x3f0, and +0x3e8, and does not append a packet) in order stack 5, 4, 3, 2. Scale `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet. No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetMaxBytes

`0x00798f30` catalog `EditBox_SetMaxBytes` size 257.
Arguments: method, type id `0x00cf4db4`; max. The Lua top must equal 2. There is no number test. A truncated int signed `>` 0 stores `truncated - 1` as a uint32 at object `at_0x33c`. Otherwise stores `-1` there.
Returns 0. Failure return 0. A non-positive max is not that failure.
Sends nothing.

## SetMaxLetters

`0x00799110` catalog `EditBox_SetMaxLetters` size 237.
Arguments: method, type id `0x00cf4db4`; max. The Lua top must equal 2. The truncated uint32 is stored at object `at_0x340` with no range check. No number test.
Returns 0. Failure return 0.
Sends nothing.

## SetHistoryLines

`0x00799450` catalog `EditBox_SetHistoryLines` size 247.
Arguments: method, type id `0x00cf4db4`; numLines (stack 2, number). The truncated int must be signed `>` 0, then it is passed to `0x0077cd90` (returns void and stores the count at +0x388, freeing or shrinking when it differs from the uint32 at +0x394, and does not append a packet). No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetCheckedTexture

`0x00799e50` catalog `CheckButton_SetCheckedTexture` size 511.
Arguments: method, type id `0x00cf4ecc`; texture, a texture string, or nil at stack 2. A userdata uses type id `0x00cf4cdc`. Type 0 passes 0. No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetDisabledCheckedTexture

`0x0079a140` catalog `CheckButton_SetDisabledCheckedTexture` size 511.
Arguments: method, type id `0x00cf4ecc`; texture, a texture string, or nil at stack 2. A userdata uses type id `0x00cf4cdc`. Type 0 passes 0. No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetDrawLayer

`0x0079a780` catalog `Texture_SetDrawLayer` size 270, type id `0x00cf4cdc`.
`0x0079c720` catalog `FontString_SetDrawLayer` size 270, type id `0x00cf2ccc`.
Arguments: layer (stack 2, type tag 3 or 4). A nonzero lookup calls `0x0077fd10` (returns immediately when the parent, the layer, and the show argument already match, and otherwise stores +0x9c, +0xc0, and +0xc4, and does not append a packet) with object `at_0x9c`, the layer id, and object `at_0xc4`. A zero lookup is an error. No other store.
Both return 0. Failure return 0.
Sends nothing.

## SetBlendMode

`0x0079a950` catalog `Texture_SetBlendMode` size 256.
Arguments: method, type id `0x00cf4cdc`; mode (stack 2, type tag 3 or 4). A nonzero lookup passes the local, which starts as object `at_0xd0`, to `0x007703f0` (returns void and stores the argument at +0xd0 only when it differs from that uint32, and does not append a packet). A zero lookup is an error.
Returns 0. Failure return 0.
Sends nothing.

## SetGradient

`0x0079ae30` catalog `Texture_SetGradient` size 806.
Arguments: method, type id `0x00cf4cdc`; orientation (stack 2, type tag 3 or 4), then minR, minG, minB, maxR, maxG, maxB (stacks 3 through 8). Each color float clamps to [0, 1] and becomes a byte. The min dword is `0xFF`, then the stack-3, stack-4, and stack-5 bytes. The max dword packs stacks 6, 7, and 8 the same way. No store into the texture in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetGradientAlpha

`0x0079b180` catalog `Texture_SetGradientAlpha` size 1019.
Arguments: method, type id `0x00cf4cdc`; orientation as `SetGradient`, then minR, minG, minB, minA and maxR, maxG, maxB, maxA. Stack 6, if not a number, uses float 1.0. The first truncate is the high byte. The next three are stacks 3, 4, and 5. The miss path for stack 10 was not re-walked. No store into the texture in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetTexCoord

`0x0079beb0` catalog `Texture_SetTexCoord` size 451.
Arguments: method, type id `0x00cf4cdc`. Lua top 5: four unscaled floats, stacks 2 through 5, stored as stack 4 at `+0`, stack 2 at `+4`, stack 5 at `+8`, stack 3 at `+0xc` of the pointer passed to `0x00770410` (returns void and fills eight dwords at +0x104 through +0x120, and does not append a packet). Top 9: eight floats, pair `i` at `+8*i` and `+8*i+4` of the pointer passed to `0x007704c0` (returns void and copies eight dwords to +0x104 through +0x120, and does not append a packet).
Any other top fails. Returns 0. Failure return 0.
Sends nothing.

## SetAlphaGradient

`0x0079cc80` catalog `FontString_SetAlphaGradient` size 297.
Arguments: method, type id `0x00cf2ccc`; start, length (stacks 2 and 3, numbers, truncated). A nonzero byte from `0x00772460` (returns a bool, stores both arguments at +0x118 and +0x11c, returns true when +0xf8 is 0, and otherwise returns true only when the second argument's extent is signed < 2, and does not append a packet) pushes double 1.0. A zero byte pushes nil. Either way returns 1. No store in this body.
Returns 1 when both arguments are numbers, otherwise 0. Failure return 0.
Sends nothing.

## SetFontObject

`0x0079d1a0` catalog `FontString_SetFontObject_Attempttofindthisinnonta` size 599, type id `0x00cf2ccc`.
`0x0079ef10` catalog `CSimpleFont_SetFontObject` size 369, no this-check, object in `edx`. A node at font `at_0x28` equal to that object is an error.
Arguments: font, a font string, or nil (stack 2). Type 5 uses type id `0x00cf4ea8`. Type 0 leaves the pointer 0. The pointer, including 0, goes to `0x00770c60` (returns void and replaces +4 only when the pointer differs, and does not append a packet). No store in either body.
Both return 0. Failure return 0.
Sends nothing.

## SetFont

`0x0079d4f0` catalog `FontString_SetFont_Attempttofindthisinnonta` size 403, type id `0x00cf2ccc`. A nonzero result ANDs object `at_0xd4` with `0xfffffffe` and pushes double 1.0. Zero pushes nil. Both return 1.
`0x0079f210` catalog `CSimpleFont_SetFont` size 384, no this-check, object in `edx`. A height `>` 0 that is inserted stores the scaled float at `at_0x48`, the flags at `at_0x4c`, and ORs `0x101` into `at_0x38`. A rejected height or a failed insert returns 1 after nil.
Arguments: font (stack 2, type tag 3 or 4), fontHeight (stack 3, number, pixel-scaled), optional flags (stack 4). Scale `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet.
A failed type or number check returns 0. A passed check returns 1. Failure return 0.
Sends nothing.

## SetShadowOffset

`0x0079e070` catalog `CSimpleFontString_SetShadowOffset` size 338, type id `0x00cf2ccc`. Passes the two scaled floats to `0x007723f0` (returns void and stores both floats at +0x108 and +0x10c when either differs, and does not append a packet), scaled stack 2 first, then ANDs object `at_0xd4` with `0xfffffff7`.
`0x0079f9c0` catalog `CSimpleFont_SetShadowOffset` size 261, no this-check, object in `edx`. Stores the stack-2 scale at `at_0x60` and the stack-3 scale at `at_0x64`, and ORs `0x808` into `at_0x38`, when either float differs or bit `0x800` of `at_0x38` is clear. Always ANDs `at_0x2c` with `0xfffffff7`.
Arguments: x, y (stacks 2 and 3, numbers, pixel-scaled). Scale `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet.
Both return 0. Failure return 0.
Sends nothing.

## SetSpacing

`0x0079e2b0` catalog `CSimpleFontString_SetSpacing` size 266, type id `0x00cf2ccc`. Passes the scaled float to `0x00772240` (returns void, clamps a float below the 0.0 at `0x007ffd74` to 0.0, and stores +0xf4 only when the absolute difference against `0x008029d4` passes, and does not append a packet), then ANDs object `at_0xd4` with `0xffffffef`.
`0x0079fb40` catalog `CSimpleFont_SetSpacing` size 157, no this-check, object in `edx`. Stores the scaled float at `at_0x50` and ORs `0x1010` into `at_0x38` when the absolute difference from `at_0x50` is `>=` the float at `0x008029d4`, or bit `0x1000` of `at_0x38` is clear. Always ANDs `at_0x2c` with `0xffffffef`.
Arguments: spacing (stack 2, number, pixel-scaled). Scale `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet.
Both return 0. Failure return 0.
Sends nothing.

## SetTextHeight

`0x0079e3c0` catalog `CSimpleFontString_SetTextHeight` size 329.
Arguments: method, type id `0x00cf2ccc`; pixelHeight (stack 2, number). A value not greater than float 0.0 is an error. A greater value is pixel-scaled and passed to `0x00771600` (returns void and stores the float at +0xe4 only when the absolute difference is >= the float at `0x008029d4`, and does not append a packet). Scale `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet. No store in this body.
Returns 0. Failure return 0.
Sends nothing.

## SetJustifyH

`0x0079e6b0` catalog `CSimpleFontString_SetJustifyH` size 312, type id `0x00cf2ccc`. Merges the lookup into object `at_0x120` with mask `7`, ANDs `at_0x124` with `0xfffffff8`, and ANDs `at_0xd4` with `0xfffffffd`.
`0x0079fc20` catalog `CSimpleFont_SetJustifyH` size 136, no this-check, object in `edx`. Merges with mask `7` on `at_0x54`. If the value differs or bit `0x200` of `at_0x38` is clear, stores the merge at `at_0x54` and ORs `0x202` into `at_0x38`. Always ANDs `at_0x2c` with `0xfffffffd`.
Arguments: justify (stack 2, type tag 3 or 4). Lookup width is the uint32 written through the local. `0x006f1990`, which returns 1 and stores `0x1`, `0x2`, `0x4`, `0x8`, `0x10`, or `0x20` for `LEFT`, `CENTER`, `RIGHT`, `TOP`, `MIDDLE`, or `BOTTOM`, and returns 0 when none match, and does not append a packet.
Both return 0. Failure return 0.
Sends nothing.

## SetJustifyV

`0x0079e8b0` catalog `CSimpleFontString_SetJustifyV` size 312, type id `0x00cf2ccc`. Same lookup as `SetJustifyH`. The merge mask on `at_0x120` is `0x38`. `at_0x124` is ANDed with `0xffffffc7`. `at_0xd4` is ANDed with `0xfffffffd`.
`0x0079fce0` catalog `CSimpleFont_SetJustifyV` size 136, no this-check. Same control as `CSimpleFont_SetJustifyH` with mask `0x38` on `at_0x54`.
Arguments: justify (stack 2, type tag 3 or 4). `0x006f1990`, which returns 1 and stores `0x1`, `0x2`, `0x4`, `0x8`, `0x10`, or `0x20` for `LEFT`, `CENTER`, `RIGHT`, `TOP`, `MIDDLE`, or `BOTTOM`, and returns 0 when none match, and does not append a packet.
Both return 0. Failure return 0.
Sends nothing.

## SetWidth

`0x007a1f20` catalog `FrameScript_SetWidth` size 264.
Arguments: method, type id `0x00cf0c3c`; width (stack 2, number, pixel-scaled) passed to `[[object+0x24]+0x14]`, not a fixed address. Scale `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet. No store in this body. `0x007a1e00` is not this setter.
Returns 0. Failure return 0.
Sends nothing.

## SetHeight

`0x007a2150` catalog `FrameScript_SetHeight` size 264.
Arguments: method, type id `0x00cf0c3c`; height (stack 2, number, pixel-scaled) passed to `[[object+0x24]+0x18]`, not a fixed address. Scale `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet. No store in this body. `0x007a2030` is not this setter.
Returns 0. Failure return 0.
Sends nothing.

## SetPoint

`0x007a2540` catalog `FrameScript_SetPoint` size 1022.
Arguments: method, type id `0x00cf0c3c`; point (stack 2, type tag 3 or 4); stack 3 must be type 4, 5, 0, or 3. Offsets start at float 0.0. A relative-point string replaces the relative id and leaves the offsets at 0.0. Two following numbers are pixel-scaled. Scale `0x0041ad70`, which returns the float10 loaded from `0x00832a4c`, whose image dword is `0x3f800000`, and does not append a packet; `0x0041ae60`, which returns the float argument multiplied by the float at `0x00832a44`, whose image dword is `0x3f4ccccd`, and does not append a packet. Passed to `0x00767c70` (returns void, calls the error with `0x57` when the region is 0 or equals this, and otherwise stores a `0x14`-byte point, and does not append a packet) with point id, region, relative id, both offsets, and immediate 1.
Returns 0. Failure return 0. No store into the object in this body.
Sends nothing.
## worldport
`0x00404dc0`, catalog `worldport`, size 570.
Arguments: not a Lua handler; edx is the command tail.
Return count: eax is 0 or 1, not a Lua count.
Failure return 0.
Sends opcode 8. Opcode 8 appends the tick uint32, the continent-id uint32, and four floats, three position and one facing. `0x004182b0`, which appends one uint32 and adds 4 to the cursor, with no opcode immediate; `0x004181f0`, which appends one uint32 from the stack argument and adds 4 to the cursor at +0x10, with no opcode immediate; `0x004183d0`, which appends one uint32 and adds 4 to the cursor, with no opcode immediate, and does not store a position other than that cursor advance; `0x0042b790`, which calls `0x0042b750`, multiplies that qword by the double 1.0 at `0x008332c8`, adds the qword at `0x00884c88`, and returns that truncate, and does not append a packet.

## PlaySound
`0x004586d0`, catalog `PlaySound`, size 65.
Arguments: one value at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## PlayMusic
`0x00458720`, catalog `PlayMusic`, size 65.
Arguments: one value at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## PlaySoundFile
`0x00458780`, catalog `PlaySoundFile`, size 107.
Arguments: one value at Lua index 1.
Return count 1 when the type gate passes, 0 on the usage failure.
Failure return 0.
Sends nothing.

## PlayGlueMusic
`0x0046ceb0`, catalog `PlayGlueMusic`, size 58.
Arguments: one value at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## LaunchURL
`0x0046cf60`, catalog `LaunchURL`, size 58.
Arguments: one value at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## DefaultServerLogin
`0x0046d160`, catalog `DefaultServerLogin`, size 92.
Arguments: values at Lua indexes 1 and 2.
Return count 0.
Failure return 0.
Sends nothing.

## PINEntered
`0x0046d1c0`, catalog `PINEntered` (both manifest rows are this body), size 169.
Arguments: Lua indexes 1 through at most 10.
Return count 0 on every path.
Failure return 0.
Sends nothing.

## LaunchAddOnURL
`0x0046d5e0`, catalog `LaunchAddOnURL`, size 110.
Arguments: a number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## EnableAddOn
`0x0046d7b0`, catalog none, usage symbol `EnableAddOn_CharacterIndex`, size 153.
Arguments: Lua index 1 and a number at index 2.
Return count 0.
Failure return 0.
Sends nothing.

## DisableAddOn
`0x0046d8a0`, catalog none, usage symbol `DisableAddOn_CharacterIndex`, size 153.
Arguments: Lua index 1 and a number at index 2.
Return count 0.
Failure return 0.
Sends nothing.

## ChangeRealm
`0x0046f0e0`, catalog `ChangeRealm`, size 264.
Arguments: a number at Lua index 1, and a number at index 2 on one path.
Return count 0.
Failure return 0.
Sends nothing.

## HasCharCustomization
`0x00471820`, catalog `HasCharCustomization`, size 98.
Arguments: a number at Lua index 1.
Return count 1 when the number gate passes, 0 on the usage failure.
Failure return 0.
Sends nothing.

## CycleCharCustomization
`0x00471890`, catalog `CycleCharCustomization`, size 103.
Arguments: numbers at Lua indexes 1 and 2.
Return count 0.
Failure return 0.
Sends nothing.

## SelectCharacter
`0x00473470`, catalog `SelectCharacter`, size 80.
Arguments: a number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## DeleteCharacter
`0x004734c0`, catalog `DeleteCharacter`, size 95.
Arguments: a number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## RenameCharacter
`0x00473520`, catalog `RenameCharacter`, size 278.
Arguments: a number at Lua index 1 and a value at index 2.
Return count 1 only after `CHAR_RENAME_IN_PROGRESS`; every other path returns 0.
Failure return 0.
Sends nothing.

## RegisterForSave
`0x004884e0`, catalog `RegisterForSave`, size 87.
Arguments: one value at Lua index 1, and only when the dword at `0x00ceeac0` is 0.
Return count 0.
Failure return 0.
Sends nothing.

## RegisterCVar
`0x00488b00`, catalog `RegisterCVar`, size 154.
Arguments: a value at Lua index 1, and an optional value at index 2.
Return count 0.
Failure return 0.
Sends nothing.

## EquipCursorItem
`0x00489660`, catalog `EquipCursorItem`, size 334.
Arguments: a number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing in this body. Entered `0x005e0c40` appends `0x10d` or `0x10c` on some paths, and nothing on others. Opcode `0x10d` then appends two bytes, `at_0x00b4b400` and the slot. `0x00418070`, which appends one byte and adds 1 to the cursor at +0x10, with no opcode immediate.

## EquipPendingItem
`0x004898f0`, catalog `EquipPendingItem`, size 101.
Arguments: a number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## CancelPendingEquip
`0x00489960`, catalog `CancelPendingEquip`, size 101.
Arguments: a number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## AssistByName
`0x00489c40`, catalog `AssistByName`, size 276.
Arguments: a value at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing in this body. Entered `0x005ecb70` appends `0x141` on the send path, and nothing on earlier checks. Opcode `0x141` appends an 8-byte guid. `0x00418370`, which appends two uint32 arguments and adds 8 to the cursor, with no opcode immediate.

## TargetByName
`0x00489d60`, catalog `TargetByName`, size 148.
Arguments: a value at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## FollowByName
`0x00489ec0`, catalog `FollowByName`, size 302.
Arguments: name.
Return count 0.
Failure return 0.
Sends nothing.

## InitiateTrade
`0x0048a120`, catalog `InitiateTrade`, size 135.
Arguments: unit.
Return count 0.
Failure return 0.
Sends opcode `0x116` on the live-player path; a zero guid or a dead-or-ghost byte sends nothing. Opcode `0x116` appends the 8-byte guid.

## CanInspect
`0x0048a1b0`, catalog `CanInspect`, size 348.
Arguments: unit.
Return count 1 on the success path, 0 on a bad argument.
Failure return 0.
Sends nothing.

## NotifyInspect
`0x0048a310`, catalog `NotifyInspect`, size 148.
Arguments: unit.
Return count 0.
Failure return 0.
Sends opcode `0x114` when the guid pair is not 0, 0; a missed player or a zero guid sends nothing. Opcode `0x114` appends the 8-byte guid.

## InviteToParty
`0x0048a3b0`, catalog `InviteToParty`, size 109.
Arguments: unit.
Return count 0.
Failure return 0.
Sends opcode `0x6e` when the inner lookup hits; a missed player, a zero guid, or an inner miss sends nothing. Opcode `0x6e` appends the C string.

## InviteByName
`0x0048a420`, catalog `InviteByName`, size 237.
Arguments: name.
Return count 0.
Failure return 0.
Sends opcode `0x6e` unless the self-name compare is 0. Opcode `0x6e` appends the argument C string.

## UninviteFromParty
`0x0048a510`, catalog `UninviteFromParty`, size 109.
Arguments: unit.
Return count 0.
Failure return 0.
Sends opcode `0x75` on an inner lookup hit, or `0x76` on an inner miss; a missed player or a zero guid sends nothing. Opcode `0x75` appends the C string. Opcode `0x76` appends the 8-byte guid.

## UninviteFromRaid
`0x0048a580`, catalog `UninviteFromRaid`, size 138.
Arguments: index.
Return count 0.
Failure return 0.
Sends opcode `0x75` or `0x76` through the same callee as `UninviteFromParty`; a missed player, a bad index, a null slot, or a zero guid sends nothing. Opcode `0x75` appends the same C string. Opcode `0x76` appends the same 8-byte guid.

## UninviteByName
`0x0048a610`, catalog `UninviteByName`, size 157.
Arguments: name.
Return count 0.
Failure return 0.
Sends opcode `0x75`. Opcode `0x75` appends the C string.

## PromoteToPartyLeader
`0x0048a7c0`, catalog `PromoteToPartyLeader`, size 109.
Arguments: unit.
Return count 0.
Failure return 0.
Sends opcode `0x78` when the player and guid are nonzero; otherwise sends nothing. Opcode `0x78` appends the 8-byte guid.

## PromoteByName
`0x0048a830`, catalog `PromoteByName`, size 194.
Arguments: name.
Return count 0.
Failure return 0.
Sends opcode `0x78` when the guid is nonzero; a zero guid sends nothing. Opcode `0x78` appends the 8-byte guid.

## PickupPlayerMoney
`0x0048abc0`, catalog `PickupPlayerMoney`, size 160.
Arguments: amount.
Return count 0.
Failure return 0.
Sends nothing.

## CheckInteractDistance
`0x0048ba00`, catalog `CheckInteractDistance`, size 343.
Arguments: unit, distIndex.
Return count 1, or 0 on a bad argument.
Failure return 0.
Sends nothing.

## RandomRoll
`0x0048c7b0`, catalog `RandomRoll`, size 264.
Arguments: two stack values, indexes 1 and 2, each type tag 3 or 4.
Return count 0.
Failure return 0.
Sends opcode `0x1fb` when the compares pass; a failed compare sends nothing. Opcode `0x1fb` appends two uint32s, the first integer then the second integer.

## NewGMTicket
`0x0048c9d0`, catalog `NewGMTicket`, size 130.
Arguments: type, text.
Return count 0.
Failure return 0.
`0x0048c9d0` calls `0x005ef740` when the player lookup is nonzero and the copied byte at `[ebp-0x880]` is nonzero. The copy cap is `0x7d0`. `0x005ef740` appends, in order: uint32 `0x205` through `0x00418190`; the stack uint8 through `0x00418070`; one uint32, the dword at `[0x00b41414]+0xcc`, or 0 when the pointer at `0x00b41414` is 0, through `0x00418190`; three dwords from the 12-byte record written by the call at `[object]+0x14`, through `0x004183d0`; the copied C string through `0x00418430`; the C string copied from `0x00860708`, whose bytes are the C string "Reserved for future use", through `0x00418430`. When the low byte of the stack argument is 2: a count of indexes below `0x3c` whose `0x0049a810` result is nonzero, as a uint32; for each such index, the eax of `0x004294c0` minus the dword from `0x0049a850`, as a uint32 through `0x004181f0`; slot text from `0x0049a830` is copied and the word at `0x00835144`, value `0x000a`, is written after it. An empty built string appends uint32 0. A nonempty built string appends the byte count excluding the terminating 0 through `0x004182b0`, then that many bytes through `0x00418c10` from the buffer filled by `0x006605a0`. The send is `0x005ab630`.

## UpdateGMTicket
`0x0048ca60`, catalog `UpdateGMTicket`, size 130.
Arguments: type, text.
Return count 0.
Failure return 0.
Sends opcode `0x207` when the text is nonempty; an empty copy or a missed player sends nothing. Opcode `0x207` appends the uint8 and the copied C string.

## GMSurveyGetQuestion
`0x0048cc00`, catalog `GMSurveyGetQuestion`, size 103.
Arguments: index.
Return count 1, or 0 on a bad argument.
Failure return 0.
Sends nothing.

## GMSurveyAnswerSubmit
`0x0048cd30`, catalog `GMSurveyAnswerSubmit`, size 201.
Arguments: question, rank, comment.
Return count 0.
Failure return 0.
Sends nothing.

## GMSurveyCommentSubmit
`0x0048cef0`, catalog `GMSurveyCommentSubmit`, size 58.
Arguments: comment.
Return count 0.
Failure return 0.
Sends nothing.

## EnableAddOn
`0x0048e690`, catalog none, usage symbol `EnableAddOn_IndexName`, size 137.
Arguments: index or name.
Return count 0.
Failure return 0.
Sends nothing.

## DisableAddOn
`0x0048e760`, catalog none, usage symbol `DisableAddOn_IndexName`, size 137.
Arguments: index or name.
Return count 0.
Failure return 0.
Sends nothing.

## IsAddOnLoadOnDemand
`0x0048e840`, catalog `IsAddOnLoadOnDemand`, size 153.
Arguments: index or name.
Return count 1, or 0 on a bad argument.
Failure return 0.
Sends nothing.

## IsAddOnLoaded
`0x0048e8e0`, catalog `IsAddOnLoaded`, size 153.
Arguments: index or name.
Return count 1, or 0 on a bad argument.
Failure return 0.
Sends nothing.

## LoadAddOn
`0x0048e980`, catalog `LoadAddOn`, size 487.
Arguments: index or name.
Return count 2, or 0 on a bad argument.
Failure return 0.
Sends nothing.

## SendChatMessage
`0x0049f1e0`, catalog `SendChatMessage`, size 1461.
Arguments: text, optional type, optional language, optional target.
Return count 0.
Failure return 0.
Sends opcode `0x95` unless an earlier path returns. Type `0x14` calls `0x005eb740`, which appends uint32 `0x95`, uint32 `0x14`, uint32 `0`, and the argument as a C string with no cap on that append; `0x005eb830`, which appends uint32 `0x95`, uint32 `0x14`, uint32 `0`, and the empty C string at `0x00882748` with no cap, only when `0x00b6e5cc` is nonzero and the argument or the uint32 at `0x00c4d68c+0x28` is nonzero, and otherwise appends nothing. Opcode `0x95` appends the type uint32, the language uint32, the target C string when the type is 6 or `0xe`, and the text C string.

## SendAddonMessage
`0x0049f920`, catalog `SendAddonMessage`, size 522.
Arguments: C strings at indexes 1 and 2; optional type C string at index 3.
Return count 0 on every path, including a successful send.
Failure return 0.
Sends opcode `0x95`. Opcode `0x95` appends the type-id uint32, the uint32 `0xffffffff`, and the formatted C string. `0x00418190`, which appends one uint32, the caller's argument, and adds 4 to the cursor at +0x10, with no opcode immediate; `0x004181f0`, which appends one uint32 from the stack argument and adds 4 to the cursor at +0x10, with no opcode immediate; `0x00418430`, which calls the error with `0x57` and appends nothing on a null pointer; otherwise it calls `0x0064a6f0`, increments eax at `0x00418453`, and calls `0x00418570` with that count, so the width is the C string plus its NUL, with no cap in this body.

## DoEmote
`0x0049fd30`, catalog `DoEmote`, size 267.
Arguments: C string at index 1; C string at index 2.
Return count 0.
Failure return 0.
Sends opcode `0x104` when the entered send's gates pass. `0x005ed430`, which appends nothing unless every gate passes, and then appends uint32 `0x101` and the argument as a uint32. Opcode `0x104` appends the emote-record uint32 at record `+0`, the sound uint32, and the 8-byte guid. `0x004592b0`, which returns `0xffffffff` when `0x0045cda0` of the `0x00459270` result is 0, otherwise returns the dword at the stack slot after `0x0045bb70`, and does not append a packet; `0x00418370`, which appends two uint32 arguments and adds 8 to the cursor, with no opcode immediate.

## JoinChannelByName
`0x0049ff00`, catalog `JoinChannelByName`, size 254.
Arguments: C string at index 1; optional C string at index 2; optional number at index 3.
Return count 2 on success, 0 on failure.
Failure return 0.
Sends nothing.

## LeaveChannelByName
`0x004a0000`, catalog `LeaveChannelByName`, size 62.
Arguments: C string at index 1.
Return count 0.
Failure return 0.
Sends nothing.

## Usage: %s("channel")
`0x004a00f0`, catalog `ChannelCmd_SendOneArg`, size 206.
Arguments: edx is the opcode; the stack C string is the usage name; Lua index 1 is a C string.
Return count: eax is not written; both paths `ret 4`.
Failure: `luaL_error`, then `ret 4`.
Sends the uint32 in edx, not a constant in this body. A zero resolved pointer sends nothing. The opcode uint32 in edx is followed by the resolved C string.

## Usage: %s("channel", "name")
`0x004a04b0`, catalog `ChannelCmd_SendTwoArgs`, size 259.
Arguments: edx is the opcode; the stack C string is the usage name; Lua indexes 1 and 2 are C strings.
Return count: eax is not written; both paths `ret 4`.
Failure: `luaL_error`, then `ret 4`.
Sends the uint32 in edx, not a constant in this body. A zero resolved pointer sends nothing. The opcode uint32 in edx is followed by the resolved C string and the index-2 C string.

## AddChatWindowMessages
`0x004a0e80`, catalog `AddChatWindowMessages`, size 178.
Arguments: a number at index 1 and a C string at index 2.
Return count 0.
Failure return 0.
Sends nothing.

## RemoveChatWindowMessages
`0x004a0f40`, catalog `RemoveChatWindowMessages`, size 178.
Arguments: a number at index 1 and a C string at index 2.
Return count 0.
Failure return 0.
Sends nothing.

## AddChatWindowChannel
`0x004a1000`, catalog `AddChatWindowChannel`, size 593.
Arguments: a number at index 1 and a C string at index 2.
Return count 1 after one Lua number is pushed; a bad argument or a window out of range returns 0.
Failure return 0.
Sends nothing.

## RemoveChatWindowChannel
`0x004a1260`, catalog `RemoveChatWindowChannel`, size 387.
Arguments: a number at index 1 and a C string at index 2.
Return count 0.
Failure return 0.
Sends nothing.

## ProcessMapClick
`0x004a7f30`, catalog `ProcessMapClick`, size 110.
Arguments: numbers at indexes 1 and 2.
Return count 0.
Failure return 0.
Sends nothing.

## UpdateMapHighlight
`0x004a7fa0`, catalog `UpdateMapHighlight`, size 1645.
Arguments: floats at indexes 1 and 2.
Return count 8, or 0 if either index is not a number.
Failure return 0.
Sends nothing.

## CreateWorldMapArrowFrame
`0x004a8bb0`, catalog `CreateWorldMapArrowFrame`, size 171.
Arguments: Lua index 1, type 5.
Return count 0.
Failure return 0.
Sends nothing.

## CreateMiniWorldMapArrowFrame
`0x004a8c60`, catalog `CreateMiniWorldMapArrowFrame`, size 171.
Arguments: Lua index 1, type 5.
Return count 0.
Failure return 0.
Sends nothing.

## PositionWorldMapArrowFrame
`0x004a8d20`, catalog `PositionWorldMapArrowFrame`, size 512.
Arguments: C strings at indexes 1 and 2; optional C string at index 3; optional numbers at indexes 4 and 5.
Return count 0.
Failure return 0.
Sends nothing.

## PositionMiniWorldMapArrowFrame
`0x004a8f20`, catalog `PositionMiniWorldMapArrowFrame`, size 512.
Arguments: C strings at indexes 1 and 2; optional C string at index 3; optional numbers at indexes 4 and 5.
Return count 0.
Failure return 0.
Sends nothing.

## SelectStationery
`0x004ae380`, catalog `SelectStationery`, size 97.
Arguments: a number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## SelectPackage
`0x004ae550`, catalog `SelectPackage`, size 64.
Arguments: a number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## SendMail
`0x004ae800`, catalog `SendMail`, size 683.
Arguments: C string at index 1; indexes 2 and 3 fall back to an empty string.
Return count 0.
Failure return 0.
Sends opcode `0x238` when the checks pass; a failed check sends nothing. Opcode `0x238` appends the 8-byte mailbox guid at `at_0x00b6ef88` and `at_0x00b6ef8c`, three C strings (target, subject, body), uint32 `at_0x00b6efb4`, the uint32 chosen from 0 or `at_0x00b6efb8`, the 8-byte item guid at `at_0x00b6ef90` and `at_0x00b6ef94`, uint32 `at_0x00b6efa4`, uint32 `at_0x00b6efa8`, an 8-byte zero guid, and a uint8 0. `0x00418070`, which appends one byte and adds 1 to the cursor at +0x10, with no opcode immediate.

## TakeInboxMoney
`0x004af7d0`, catalog `TakeInboxMoney`, size 267.
Arguments: a number at Lua index 1.
Return count 0.
Failure return 0.
Sends opcode `0x245` when the mailbox and mail checks pass; otherwise sends nothing. Opcode `0x245` appends the 8-byte mailbox guid at `at_0x00b6ef88` and `at_0x00b6ef8c` and the mail-id uint32 at record `+0`.

## TakeInboxItem
`0x004af8e0`, catalog `TakeInboxItem`, size 383.
Arguments: a number at Lua index 1.
Return count 0.
Failure return 0.
Sends opcode `0x246` when the money compare passes; otherwise sends nothing. Opcode `0x246` appends the 8-byte mailbox guid and the mail-id uint32 at record `+0`.

## TakeInboxTextItem
`0x004afa60`, catalog `TakeInboxTextItem`, size 312.
Arguments: a number at Lua index 1.
Return count 0.
Failure return 0.
Sends opcode `0x24a` when the record checks pass; otherwise sends nothing. Opcode `0x24a` appends the 8-byte mailbox guid, the mail-id uint32 at record `+0`, and the uint32 at record `+0x25c`.

## ReturnInboxItem
`0x004afba0`, catalog `ReturnInboxItem`, size 302.
Arguments: a number at Lua index 1.
Return count 0.
Failure return 0.
Sends opcode `0x248` when the record checks pass; otherwise sends nothing. Opcode `0x248` appends the 8-byte mailbox guid and the mail-id uint32 at record `+0`.

## DeleteInboxItem
`0x004afcd0`, catalog `DeleteInboxItem`, size 298.
Arguments: a number at Lua index 1.
Return count 0.
Failure return 0.
Sends opcode `0x249` only when the delete condition passes; otherwise sends nothing. Opcode `0x249` appends the 8-byte mailbox guid and the mail-id uint32 at record `+0`.

## InboxItemCanDelete
`0x004afe00`, catalog `InboxItemCanDelete`, size 147.
Arguments: a number at Lua index 1.
Return count 1 when a value is pushed, 0 on a non-number.
Failure return 0.
Sends nothing.

## FlagTutorial
`0x004b59b0`, catalog `FlagTutorial`, size 71.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends opcode `0x00fe` when the tutorial bit is clear; an out-of-range id or a bit already set sends nothing. Opcode `0x00fe` appends the id uint32.

## RunBinding
`0x004b8180`, catalog `RunBinding`, size 125.
Arguments: index 1 required, type 3 or 4; index 2 optional, same test.
Return count 0.
Failure return 0.
Sends nothing.

## LoadBindings
`0x004b8220`, catalog `LoadBindings`, size 59.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## SaveBindings
`0x004b8260`, catalog `SaveBindings`, size 92.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## SwapRaidSubgroup
`0x004bbb00`, catalog `SwapRaidSubgroup`, size 394.
Arguments: two numbers, Lua indexes 1 and 2.
Return count 0.
Failure return 0.
Sends opcode `0x0280` when both records and both name-cache pointers are nonzero and the `at_0x8` dwords differ; otherwise sends nothing. `0x004bbb00` pushes `0x280`, calls `0x00418190` at `0x004bbc1f`, then calls `0x00418430` at `0x004bbc2b` and `0x004bbc34`. Each name field width is the `0x0064a6f0` count plus 1, with no length prefix. A null pointer sets error `0x57` and appends nothing.

## PromoteToAssistant
`0x004bbd20`, catalog `PromoteToAssistant`, size 201.
Arguments: one value at Lua index 1, type 3 or 4.
Return count 0.
Failure return 0.
Sends opcode `0x028f` and trailing byte 1 when the guid is nonzero; a zero guid sends nothing. Opcode `0x028f` appends the 8-byte guid before the trailing byte 1.

## DemoteAssistant
`0x004bbdf0`, catalog `DemoteAssistant`, size 200.
Arguments: one value at Lua index 1, type 3 or 4.
Return count 0.
Failure return 0.
Sends opcode `0x028f` and trailing byte 0 when the guid is nonzero; a zero guid sends nothing. Opcode `0x028f` appends the 8-byte guid before the trailing byte 0.

## ClickTradeButton
`0x004bfdf0`, catalog `ClickTradeButton`, size 644.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends opcode `0x011f` on the gold path, `0x011e` for a zero cursor guid, or `0x011d` for a nonzero cursor guid; other paths send nothing. Opcode `0x011f` appends the sum uint32. Opcode `0x011e` appends the slot byte. Opcode `0x011d` appends three bytes: the trade slot, the low byte from `0x005e13b0`, which returns the matching index byte, or `0xff` when the count is 0 or nothing matches, and does not append a packet, and the low byte of `at_0x00b4b400`.

## ClickTargetTradeButton
`0x004c0080`, catalog `ClickTargetTradeButton`, size 102.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends opcode `0x011f` when `0x00b4e2f0` is nonzero; otherwise sends nothing in this body. Opcode `0x011f` appends the sum uint32.

## PickupTradeMoney
`0x004c0790`, catalog `PickupTradeMoney`, size 85.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends opcode `0x011f` when the amount is nonzero and not above the stored value; otherwise sends nothing. Opcode `0x011f` appends the new-value uint32.

## MakeMinigameMove
`0x004c4d80`, catalog `MakeMinigameMove`, size 109.
Arguments: two numbers, Lua indexes 1 and 2.
Return count 0.
Failure return 0.
Sends opcode `0x02f8` when the object is present and the returned byte is nonzero; otherwise sends nothing. Opcode `0x02f8` appends the two object uint32s at object `+0x10` and `+0x14`, the move byte, and the trailing uint32.

## KeyRingButtonIDToInvSlotID
`0x004c8150`, catalog `KeyRingButtonIDToInvSlotID`, size 91.
Arguments: one number at Lua index 1.
Return count 1.
Failure return 0.
Sends nothing.

## CalculateAuctionDeposit
`0x004ce1c0`, catalog `CalculateAuctionDeposit`, size 289.
Arguments: one number at Lua index 1.
Return count 1 on every path that pushes; the usage error returns 0.
Failure return 0.
Sends nothing.

## StartAuction
`0x004ce770`, catalog `StartAuction`, size 513.
Arguments: three numbers, Lua indexes 1, 2, and 3.
Return count 0.
Failure return 0.
Sends opcode `0x0256` when the guid and runtime checks pass; otherwise sends nothing. Opcode `0x0256` appends the 8-byte guid at `at_0x00b725f8` and `at_0x00b725fc`, the 8-byte guid at `at_0x00b72608` and `at_0x00b7260c`, and three uint32s: min bid, buyout, and runtime.

## PlaceAuctionBid
`0x004cf610`, catalog `PlaceAuctionBid`, size 854.
Arguments: index 1 type 3 or 4; indexes 2 and 3 numbers.
Return count 0.
Failure return 0.
Sends opcode `0x025a` when the bid checks pass; otherwise sends nothing. Opcode `0x025a` appends the 8-byte guid at `at_0x00b725f8` and `at_0x00b725fc`, the uint32 at row `+4`, and the bid uint32.

## SortAuctionItems
`0x004cfc00`, catalog `SortAuctionItems`, size 405.
Arguments: two values, both type 3 or 4.
Return count 0.
Failure return 0.
Sends nothing.

## IsAuctionSortReversed
`0x004d0030`, catalog `IsAuctionSortReversed`, size 548.
Arguments: two values, both type 3 or 4.
Return count 1 when a value is pushed, 0 when it is not.
Failure return 0, only for a bad type or an unknown sort string.
Sends nothing.

## AbandonSkill
`0x004d3ab0`, catalog `AbandonSkill`, size 191.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends opcode `0x0202` when the row pointer is nonzero; otherwise sends nothing. Opcode `0x0202` appends the row's first uint32.

## CollapseSkillHeader
`0x004d3b70`, catalog `CollapseSkillHeader`, size 85.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## ExpandSkillHeader
`0x004d3bd0`, catalog `ExpandSkillHeader`, size 85.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## AddSkillUp
`0x004d3c30`, catalog `AddSkillUp`, size 64.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## RemoveSkillUp
`0x004d3c70`, catalog `RemoveSkillUp`, size 64.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## BuySkillTier
`0x004d3e50`, catalog `BuySkillTier`, size 458.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends opcode `0x021f` when the rank and cost checks pass; otherwise sends nothing. Opcode `0x021f` appends the row's first uint32.

## FactionToggleAtWar
`0x004d6950`, catalog `FactionToggleAtWar`, size 92.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends opcode `0x0125` when the faction gates pass; otherwise sends nothing. Opcode `0x0125` appends the faction-id uint32 and the flag byte.

## CollapseFactionHeader
`0x004d6a50`, catalog `CollapseFactionHeader`, size 69.
Arguments: one number at Lua index 1.
Return count 0.
Failure return 0.
Sends nothing.

## ExpandFactionHeader
`0x004d6aa0`, catalog `ExpandFactionHeader`, size 66.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## IsFactionInactive
`0x004d6af0`, catalog `IsFactionInactive`, size 97.
Arguments: one number at stack index 1.
Return count 1, or 0 on failure.
Failure return 0.
Sends nothing.

## SelectTrainerService
`0x004d8e60`, catalog `SelectTrainerService`, size 64.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## IsTrainerServiceSkillStep
`0x004d9dd0`, catalog `IsTrainerServiceSkillStep`, size 148.
Arguments: one number at stack index 1.
Return count 1, or 0 on failure.
Failure return 0.
Sends nothing.

## IsTrainerServiceLearnSpell
`0x004d9e70`, catalog `IsTrainerServiceLearnSpell`, size 251.
Arguments: one number at stack index 1.
Return count 2, or 0 on failure.
Failure return 0.
Sends nothing.

## IsTrainerServiceTradeSkill
`0x004d9f70`, catalog `IsTrainerServiceTradeSkill`, size 192.
Arguments: one number at stack index 1.
Return count 1, or 0 on failure.
Failure return 0.
Sends nothing.

## BuyTrainerService
`0x004da210`, catalog `BuyTrainerService`, size 75.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing in this body. `0x004d8a70`, which calls `0x004d89d0` once for each index below the dword at `0x00b73a18`, returns void, and does not append a packet in this body; `0x004d89d0`, which appends uint32 `0x1b2` (push at `0x004d89ea`), then the 8-byte guid at `0x00b73a00` and `0x00b73a04`, then the uint32 at the row's first dword, when the row pointer is nonzero and the byte at row +0x30 is 0.

## CollapseTrainerSkillLine
`0x004da6c0`, catalog `CollapseTrainerSkillLine`, size 124.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## ExpandTrainerSkillLine
`0x004da740`, catalog `ExpandTrainerSkillLine`, size 123.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## SelectQuestLogEntry
`0x004dfae0`, catalog `SelectQuestLogEntry`, size 64.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## CollapseQuestHeader
`0x004e1730`, catalog `CollapseQuestHeader`, size 69.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## ExpandQuestHeader
`0x004e1780`, catalog `ExpandQuestHeader`, size 66.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## IsQuestWatched
`0x004e1890`, catalog `IsQuestWatched`, size 150.
Arguments: one number at stack index 1.
Return count 1, or 0 on failure.
Failure return 0.
Sends nothing.

## SelectGossipOption
`0x004e2a30`, catalog `SelectGossipOption`, size 104.
Arguments: a number at index 1; index 2 is an optional C string and is not an error when missing.
Return count 0.
Failure return 0.
Sends nothing in this body. `0x004e2320`, which appends uint32 `0x17c` (push at `0x004e238d`), the 8-byte guid at `0x00bc3f58` and `0x00bc3f5c`, and the option uint32 when `0x00bbb670` is 0, the index is signed >= 0 and < `0x10`, and the option is not `0xffffffff`; if bit 0 is set and the code pointer is 0 it does not append; bit 0 of the byte at `0x00bbc694 + index*0x80c` also appends the code as a C string with no cap in that call.

## SelectGossipAvailableQuest
`0x004e2aa0`, catalog `SelectGossipAvailableQuest`, size 64.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing in this body. `0x004e24b0`, which returns void and does not append a packet; a counted hit with a nonzero lookup calls `0x005eaca0` for type 0 and `0x005eab80` otherwise, with the guid at `0x00bc3f58` and `0x00bc3f5c` and the quest id.

## SelectGossipActiveQuest
`0x004e2ae0`, catalog `SelectGossipActiveQuest`, size 64.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing in this body. `0x004e2600`, which returns void and does not append a packet; a type 3 or type 4 hit with a nonzero lookup calls `0x005eaca0` with the guid at `0x00bc3f58` and `0x00bc3f5c` and the quest id at row +0.

## CancelPlayerBuff
`0x004e49a0`, catalog `CancelPlayerBuff`, size 127.
Arguments: one number at stack index 1; the index is not decremented.
Return count 0.
Failure return 0.
Sends nothing in this body. `0x006e7040`, which appends uint32 `0x136` and the argument as a uint32, and returns with no packet when bit `0x2000` of +0x1c is set, bit `0x4` is clear, and the lookup is 0 or `Player_C_ApplyFarSight` is nonzero.

## HasAction
`0x004e70d0`, catalog `HasAction`, size 97.
Arguments: one number at stack index 1.
Return count 1, or 0 on failure.
Failure return 0.
Sends nothing.

## UseAction
`0x004e7140`, catalog `UseAction`, size 99.
Arguments: a number at index 1; indexes 2 and 3 are coerced with no number test in this body.
Return count 0.
Failure return 0.
Sends nothing in this body. `0x004e5ee0`, which returns void and does not append a packet; the slot must be signed >= 0 and < `0x78`, and the value at `0x00bc6980 + slot*4` masked with `0xf0000000` selects the item, macro, or spell path.

## PickupAction
`0x004e71d0`, catalog `PickupAction`, size 64.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## PlaceAction
`0x004e7240`, catalog `PlaceAction`, size 64.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## IsAttackAction
`0x004e7280`, catalog `IsAttackAction`, size 97.
Arguments: one number at stack index 1.
Return count 1, or 0 on failure.
Failure return 0.
Sends nothing.

## IsCurrentAction
`0x004e72f0`, catalog `IsCurrentAction`, size 97.
Arguments: one number at stack index 1.
Return count 1, or 0 on failure.
Failure return 0.
Sends nothing.

## IsAutorepeatAction
`0x004e7360`, catalog `IsAutorepeatAction`, size 97.
Arguments: one number at stack index 1.
Return count 1, or 0 on failure.
Failure return 0.
Sends nothing.

## IsUsableAction
`0x004e73d0`, catalog `IsUsableAction`, size 148.
Arguments: one number at stack index 1.
Return count 2, or 0 on failure.
Failure return 0.
Sends nothing.

## IsConsumableAction
`0x004e7470`, catalog `IsConsumableAction`, size 97.
Arguments: one number at stack index 1.
Return count 1, or 0 on failure.
Failure return 0.
Sends nothing.

## IsEquippedAction
`0x004e74e0`, catalog `IsEquippedAction`, size 97.
Arguments: one number at stack index 1.
Return count 1, or 0 on failure.
Failure return 0.
Sends nothing.

## LFGQuery
`0x004e9760`, catalog `LFGQuery`, size 272.
Arguments: a number at index 1; index 2 is converted with no number test; index 3 is an optional number.
Return count 0.
Failure return 0.
Sends opcode `0x1ff` only when both range checks pass; otherwise sends nothing. Opcode `0x1ff` appends two uint32s: `(first << 24) & second`, then the third truncated value or 0.

## CreateMacro
`0x004f15b0`, catalog `CreateMacro`, size 346.
Arguments: index 1 type tag 3 or 4; index 2 a number; index 3 an optional string; indexes 4 and 5 coerced.
Return count 1 on the insert path, otherwise 0.
Failure return 0.
Sends nothing.

## DeleteMacro
`0x004f1850`, catalog `DeleteMacro`, size 89.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## EditMacro
`0x004f18b0`, catalog `EditMacro`, size 313.
Arguments: a number at index 1; when the record is nonzero, optional name, icon, body, and a coerced local.
Return count 1 if the action-mode check passes, otherwise 0.
Failure return 0.
Sends nothing.

## PickupMacro
`0x004f1ae0`, catalog `PickupMacro`, size 75.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## LearnTalent
`0x004f36a0`, catalog `LearnTalent`, size 385.
Arguments: two numbers.
Return count 0.
Failure return 0.
Sends opcode `0x251` only on the rank path; a failed range or a selected index at or above the high occupied index sends nothing. Opcode `0x251` appends the record uint32 at the record's `at_0x0`, then the following uint32, the selected index plus 1, or 0 when no `al` is nonzero.

## SelectCraft
`0x004f70f0`, catalog `SelectCraft`, size 64.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## CollapseCraftSkillLine
`0x004f7c10`, catalog `CollapseCraftSkillLine`, size 124.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## ExpandCraftSkillLine
`0x004f7c90`, catalog `ExpandCraftSkillLine`, size 123.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## DoCraft
`0x004f7d10`, catalog `DoCraft`, size 93.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing in this body. `0x006e5a90`, which returns void and calls `0x006e4b60` with the player lookup, and does not append a packet.

## BankButtonIDToInvSlotID
`0x004f8530`, catalog `BankButtonIDToInvSlotID`, size 118.
Arguments: a number at index 1; index 2 is only tested with `lua_isnumber` and is not converted.
Return count 1, or 0 on failure.
Failure return 0.
Sends nothing.

## ContainerIDToInventoryID
`0x004f94e0`, catalog `ContainerIDToInventoryID`, size 124.
Arguments: one number at stack index 1.
Return count 1, or 0 on failure.
Failure return 0.
Sends nothing.

## PickupContainerItem
`0x004f9b30`, catalog `PickupContainerItem`, size 1085.
Arguments: numbers at indexes 1 and 2.
Return count 0.
Failure return 0.
Sends opcode `0x2a8` on the repair path. Not entered: `0x005e1b40`, `0x005e1f30`, `0x005edfc0`, `0x005e1210`, `0x005e0c40`. Opcode `0x2a8` appends the 8-byte guid at `at_0x00bddfa0` and `at_0x00bddfa4`, then the item's two uint32s.

## SplitContainerItem
`0x004f9f70`, catalog `SplitContainerItem`, size 358.
Arguments: numbers at indexes 1, 2, and 3.
Return count 0.
Failure return 0.
Sends nothing.

## UseContainerItem
`0x004fa0e0`, catalog `UseContainerItem`, size 889.
Arguments: numbers at indexes 1 and 2; optional onSelf at index 3.
Return count 0.
Failure return 0.
Sends opcode `0x2a8` on the repair path. Not entered: `0x005e18f0`, `0x005e19e0`, `0x005e1d50`, `0x005d8d00`, `0x005e1840`. Opcode `0x2a8` appends the 8-byte guid at `at_0x00bddfa0` and `at_0x00bddfa4`, then the item's two uint32s.

## ShowContainerSellCursor
`0x004fa460`, catalog `ShowContainerSellCursor`, size 142.
Arguments: numbers at indexes 1 and 2.
Return count 0.
Failure return 0.
Sends nothing.

## BuyMerchantItem
`0x004fb850`, catalog `BuyMerchantItem`, size 247.
Arguments: a number at index 1; optional number at index 2.
Return count 0.
Failure return 0.
Sends nothing in this body. `0x005e1e90`, which appends uint32 `0x1a2`, the 8-byte guid in the third and fourth arguments, the uint32 in ecx, the byte in edx, and the last argument as a byte.

## BuybackItem
`0x004fb950`, catalog `BuybackItem`, size 295.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends opcode `0x290` when the slot checks pass; otherwise sends nothing. Opcode `0x290` appends the 8-byte guid at `at_0x00bddfa0` and `at_0x00bddfa4` and the id uint32.

## ShowMerchantSellCursor
`0x004fbab0`, catalog `ShowMerchantSellCursor`, size 244.
Arguments: a number at index 1.
Return count 0.
Failure return 0.
Sends nothing.

## ShowBuybackSellCursor
`0x004fbbb0`, catalog `ShowBuybackSellCursor`, size 272.
Arguments: a number at index 1.
Return count 0.
Failure return 0.
Sends nothing.

## SelectTradeSkill
`0x004fd9b0`, catalog `SelectTradeSkill`, size 64.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## CollapseTradeSkillSubClass
`0x005000c0`, catalog `CollapseTradeSkillSubClass`, size 124.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## ExpandTradeSkillSubClass
`0x00500140`, catalog `ExpandTradeSkillSubClass`, size 123.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends nothing.

## DoTradeSkill
`0x00500280`, catalog `DoTradeSkill`, size 159.
Arguments: index at stack 1; optional repeat at stack 2.
Return count 0.
Failure return 0.
Sends nothing in this body. `0x006e4b60`, which returns 0 when the caster, id, row, or later checks fail, and returns 1 after storing the id at `0x00ceac58` on the continuing path, and does not append a packet.

## SelectAvailableQuest
`0x00501ca0`, catalog `SelectAvailableQuest`, size 64.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends opcode `0x18a` when the record uint32 at the index base is nonzero, or `0x186` otherwise, and only when the index, flag, and player gates pass. Opcode `0x18a` or `0x186` appends the 8-byte guid at `at_0x00be0810` and `at_0x00be0814`, then the quest-id uint32.

## SelectActiveQuest
`0x00501ce0`, catalog `SelectActiveQuest`, size 64.
Arguments: one number at stack index 1.
Return count 0.
Failure return 0.
Sends opcode `0x18a` when the index, flag, and player gates pass; otherwise sends nothing. Opcode `0x18a` appends the 8-byte guid at `at_0x00be0810` and `at_0x00be0814`, then the quest-id uint32.

## CycleVariation
`0x00502ca0`, catalog `CycleVariation`, size 288.
Arguments: method; numbers at stack indexes 2 and 3.
Return count 0.
Failure return 0.
Sends nothing.

## ConsoleExec
`0x00515f10`, catalog `ConsoleExec`, size 60.
Arguments: one value at stack index 1, type tag 3 or 4.
Return count 0.
Failure return 0.
Sends nothing.

## AddFontStrings
`0x00530c40`, catalog none, symbol `GameTooltip_AddFontStrings`, size 527.
Arguments: method; type tag 5 at stack indexes 2 and 3.
Return count 0.
Failure return 0.
Sends nothing.

## AppendText
`0x00531e30`, catalog `AppendText`, size 194.
Arguments: method; text at stack index 2, type tag 3 or 4.
Return count 0.
Failure return 0.
Sends nothing.

## AddFriend
`0x005ad290`, catalog `AddFriend`, size 63.
Arguments: one value at stack index 1, type tag 3 or 4.
Return count 0.
Failure return 0.
Sends opcode `0x69`. Opcode `0x69` appends the name C string.

## RemoveFriend
`0x005ad2d0`, catalog `RemoveFriend`, size 106.
Arguments: index 1, either a number or a string.
Return count 0.
Failure return 0.
Sends opcode `0x6a` only when a slot guid is nonzero; a number out of range, a zero guid, or no name match sends nothing. Opcode `0x6a` appends two uint32s, low then high.

## SendWho
`0x005ad3b0`, catalog `SendWho`, size 72.
Arguments: one value at stack index 1, type tag 3 or 4.
Return count 0.
Failure return 0.
Sends opcode `0x62` when `0x00c28168` is nonzero. Rest of `0x005aebb0`, which appends uint32 `0x62` (push at `0x005af0a4`) through `0x00418190`, then min and max as uint32s through `0x00418190`, two C strings through `0x00418430`, two uint32s through `0x00418190`, the zone count through `0x004181f0`, that many zone-id uint32s, the free-text count as a uint32, and that many C strings, then calls `0x005ab630`; the filter copy cap is `0x80`, the name and guild copy caps are `0x30`, and the zone cap is 10.

## AddOrDelIgnore
`0x005ad5a0`, catalog `AddOrDelIgnore`, size 72.
Arguments: one value at stack index 1, type tag 3 or 4.
Return count 0.
Failure return 0.
Sends opcode `0x6c` when the name is absent, or `0x6d` when a slot matches. A zero `0x00c28168` sends nothing. Opcode `0x6d` appends the slot's two uint32s as an 8-byte guid. Opcode `0x6c` appends the argument C string.

## AddIgnore
`0x005ad5f0`, catalog `AddIgnore`, size 72.
Arguments: one value at stack index 1, type tag 3 or 4.
Return count 0.
Failure return 0.
Sends opcode `0x6c` only when the name is not already present. A match or a zero `0x00c28168` sends nothing. Opcode `0x6c` appends the argument C string.

## DelIgnore
`0x005ad640`, catalog `DelIgnore`, size 72.
Arguments: one value at stack index 1, type tag 3 or 4.
Return count 0.
Failure return 0.
Sends opcode `0x6d` only when a slot matches. No match, or a zero `0x00c28168`, sends nothing. Opcode `0x6d` is followed by an 8-byte append. The rest of `0x005af4b0` was not read.

## seterrorhandler
`0x00702900`, catalog `seterrorhandler`, size 80.
Arguments: one value at stack index 1; its type must be 6.
Return count 0.
Failure return 0.
Sends nothing.

## CreateFont
`0x00706040`, catalog `CreateFont`, size 102.
Arguments: one value at stack index 1, type tag 3 or 4.
Return count 1, or 0 on failure.
Failure return 0.
Sends nothing.

## CreateFrame
`0x007060b0`, catalog `CreateFrame`, size 664.
Arguments: stack indexes 1, 2, 3, and 4.
Return count 1 on the created path, otherwise 0.
Failure return 0.
Sends nothing.

## ReplaceIconTexture
`0x0076ed70`, catalog none, symbol `Model_ReplaceIconTexture`, size 240.
Arguments: method; texture path at stack index 2.
Return count 0.
Failure return 0.
Sends nothing.

## IsObjectType
`0x00773700` symbol `CSimpleFrameScript_IsObjectType` type id `0x00cf0c10`; `0x0079fe60` symbol `Font_IsObjectType` type id `0x00cf4ea8`; `0x007a1290` symbol `Region_IsObjectType` type id `0x00cf0c3c`. Catalog none. Size 256 each.
Arguments: method; type string at stack index 2.
Return count 1, or 0 when index 2 is not type tag 3 or 4.
Failure return 0.
Sends nothing.

## HasScript
`0x00774680`, catalog none, symbol `CSimpleFrameScript_HasScript`, size 256.
Arguments: method; script name at stack index 2.
Return count 1, or 0 on a bad argument.
Failure return 0.
Sends nothing.

## RegisterEvent
`0x00774a40`, catalog none, symbol `CSimpleFrameScript_RegisterEvent`, size 238.
Arguments: method; event name at stack index 2.
Return count 0.
Failure return 0.
Sends nothing.

## UnregisterEvent
`0x00774b30`, catalog none, symbol `CSimpleFrameScript_UnregisterEvent`, size 238.
Arguments: method; event name at stack index 2.
Return count 0.
Failure return 0.
Sends nothing.

## (no fixed name)
`0x00781970`, catalog none, symbol `Button_SetNamedTexture`, size 564.
Arguments: `edx` is a slot index; the stack dword is the method-name C string; the texture is stack index 2. `ret 4`.
Return count 0.
Failure return 0.
Sends nothing.

## StartMovie
`0x0078d770`, catalog none, symbol `MovieFrame_StartMovie`, size 254.
Arguments: method; filename at stack index 2.
Return count 1, or 0 on a bad argument.
Failure return 0.
Sends nothing.

## AddHistoryLine
`0x00798960`, catalog none, symbol `EditBox_AddHistoryLine`, size 241.
Arguments: method; text at stack index 2. `Lua_lua_gettop` must return 2.
Return count 0.
Failure return 0.
Sends nothing.

## CopyFontObject
`0x0079f0e0`, catalog none, symbol `CSimpleFont_CopyFontObject`, size 293.
Arguments: `ret 4`; the Lua state is the stack argument, not ecx; the font is stack index 2.
Return count 0.
Failure return 0.
Sends nothing.

## Constants

The send immediates are the opcodes written on the rows. There is no second list.

## Unknown

Every width and opcode these rows marked not entered is stated in the row.

## Function addresses

The address on each row is the function. Not-entered callees stay on the row that names them.
