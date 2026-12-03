# services-group

Guild-event string counts are `profanityFilter` at `0x005e7180`. That catalog name is the one in the symbol table. The body is the event reader below. Trade accept is opcode `0x11a` plus one uint32. Trade status 13 (`0xd`) is not a case. Party-stat bits are the mask in `Party_ReadMemberStatsPacket`. Raid icon indexes are the byte below 8. The ready-check body is one byte. Loot-roll start fields are the five uint32s after the guid in `PendingLootRoll_Create48`.

## TradeFrame_OnTradeStatus

`TradeFrame_OnTradeStatus` at `0x004bf720`, catalog name `TradeFrame_OnTradeStatus`, size 743. The argument is the status uint32. Returns void. No failure return. Status `0xd` (13) is not a case. It falls out of the switch and returns. It reads no packet and stores nothing.

Cases that are present, and what they compare:

- 0 and 5: `TradeFrame_RequestFlag` (not entered) nonzero, then a typed lookup of type `0x145`. A hit posts message `0x3e`.
- 1: request flag must be 0. An ignore match returns after `TradeFrame_SendListed` (not entered). Otherwise lookup type `0xf8`. A hit continues only when the unit is not dead, `DAT_00b4e310` is 0, `DAT_00b4b3e4` is nonzero, and `DAT_00b725f8` and `DAT_00b725fc` are both 0. The hash node +0x28 nonzero posts message `0xbb` after `TradeFrame_SendBlocked` (not entered). A zero +0x28 calls `NetClient_SendBeginTrade` (not entered). Any other live target calls `TradeFrame_SendBlocked` and returns.
- 2: `TradeFrame_SetSession` (not entered) of the partner guid.
- 3: signal, release locks, session guid 0, message `0xbe`.
- 4: `Trade_FireAcceptUpdate` (not entered).
- 6: message `0xb8`.
- 7 falls through into 9 with no break. 7 calls `Trade_SetAcceptState` (entered below). 9 calls `Trade_FireAcceptUpdate`.
- 8: release locks, session 0, message `0xbf`.
- 10: message `0xbd`.
- `0xb`: message `0xff`.
- `0xc`: release locks, message id from `TradeFrame_CloseErrorId` (not entered), session 0.
- `0xe`: request flag nonzero and lookup type `0x13c`. A hit posts message `0x13d`.
- `0xf`: message `0x191`.
- `0x10`: message `0x192`.
- `0x11`: message `0x7e`.
- `0x12`: message `0xbc`.
- `0x13`: message `0x19d`. This is status 19, not status 13.
- `0x14`: message `0x19e`.
- `0x15`: message `0x1be`.
- `0x16`: message `0x1ca`, then `TradeFrame_ClearSlotAndSignal` (not entered), then the shared return.

## Trade_SetAcceptState

`Trade_SetAcceptState` at `0x004bf230`, catalog name `Trade_SetAcceptState`, size 73. Returns void. No failure return.

`Player_C_CheckActionMode` (not entered) must be nonzero, and `DAT_00b71730` must differ from the argument. Stores the argument at `DAT_00b71730`. Signals event `0x142` with the format pointer at `0x0082e284`, the new state, and `DAT_00b71734`. A nonzero argument calls `NetClient_SendAcceptTrade`. A zero argument calls `NetClient_SendEmpty_11b` (not entered).

## NetClient_SendAcceptTrade

`NetClient_SendAcceptTrade` at `0x005d4230`, catalog name `NetClient_SendAcceptTrade`, size 112. Returns void. No failure return.

Appends uint32 opcode `0x11a`, then one uint32 from `DAT_00c4be7c`. Sends. If the buffer id is not `0xffffffff`, calls the pointer at `0x007ff9e8` (not entered). That uint32 is unnamed. This body does not read a packet.

## ConfirmReadyCheck_SendCoercedByte

`ConfirmReadyCheck_SendCoercedByte` at `0x004bc090`, catalog name `ConfirmReadyCheck_SendCoercedByte`, size 138. Returns 0 whether or not it sends.

`ReadyCheck_MsUntilGate` (not entered) must be nonzero. A zero result returns 0 and writes nothing. Otherwise one byte from `FrameScript_CoerceEnabled(0)` (not entered). Appends uint32 opcode `0x322` and that byte. Sends. Buffer id not `0xffffffff` calls the pointer at `0x007ff9e8` (not entered).

## profanityFilter

`profanityFilter` at `0x005e7180`, catalog name `profanityFilter`, size 857. Returns 1 on every path in this body. The listing does not contain an opcode immediate.

Reads one type byte, then one count byte. Then that many C strings, each capped at `0x100`, placed `0x100` bytes apart from the first stack buffer. A count of 0 reads no string.

The type byte:

- 0 uses message `0x59`. 1 uses `0x5a`. 3 uses `0x57`. 4 uses `0x5c`. 5 uses `0x5d`. 6 uses `0x6a`. 7 uses `0x6b`. 8 uses `0x6c`. Any type that is not a case below uses `0x69`, including 9.
- After that message id is chosen, count 1 passes the first string, count 2 passes the first two, count 3 passes the first three, and any other count passes no string. Then `GuildRoster_SignalUpdate198` (not entered) and return 1.
- 2: if the name hash misses or the node +0x28 is nonzero, `ChatFrame_FilterProfanity` (not entered). Then signals event `0x11c` with the format pointer at `0x0082e280` and the first string. Then the roster signal. The count is not compared on this arm.
- 10 (`0xa`): player lookup type `0x90` must hit, or return 1. Guild id is the uint32 at player +0xe68 +0xc. `GuildStats_GetOrQuery` (not entered) must hit, or return 1. `SStr_AtoiSigned` of the first string (not entered) times `0x40`, plus 100, plus the guild record, receives the second string with cap `0x40`. No break. Falls into type `0xb`.
- `0xb`: no further read. Roster signal and return 1.
- `0xc`: after the strings, one 8-byte guid. Player lookup type `0x90` must hit. `DAT_00c4d3c4 + 0x28` must be nonzero. The active-player name must differ from the first string. `profanityFilter_MatchStride20` (not entered) of the guid must be 0. Any failed compare returns 1 and does not signal. A pass posts message `0x106` with the first string twice and returns 1. No roster signal on this arm.
- `0xd`: the same guid read and the same early returns. A pass posts message `0x107` with the first string once and returns 1.

## Party_ReadMemberStatsPacket

`Party_ReadMemberStatsPacket` at `0x005e5110`, catalog name `Party_ReadMemberStatsPacket`, size 1023. Returns 1. No failure return.

Reads one packed guid, 8 bytes, through `TheByteReader_OrShiftedBytes` (not entered). The second argument equal to `0x2f2` zeroes `0x52` dwords (`0x148` bytes) of the new record. Any other marker copies the previous record, `0x148` bytes. Then one uint32 mask. A set bit reads the field below. A clear bit reads nothing for that bit. Bit `0x80000000` reads nothing: it sets or clears bit `0x20` of the byte at +8.

Offsets are from the new `0x148`-byte record:

| Mask | Width | Offset |
|---|---|---|
| `0x00000001` | byte | +8 |
| `0x80000000` | no read | sets or clears bit `0x20` of the byte at +8 |
| `0x00000002` | uint16 | +0xa |
| `0x00000004` | uint16 | +0xc |
| `0x00000008` | byte | +9 |
| `0x00000010` | uint16 | +0xe |
| `0x00000020` | uint16 | +0x10 |
| `0x00000040` | uint16 | +0x12 |
| `0x00000080` | uint16 | +0x14 |
| `0x00000100` | two uint16 | +0x16 and +0x18 |
| `0x00000200` | one uint32, then a uint16 for each set bit of that uint32, 32 slots | uint16s at +0x1a, stride 2 |
| `0x00000400` | one uint16, then a uint16 for each set bit in the low 16 of that word, indexes `0x20` through `0x2f` | uint16s at +0x5a, stride 2 |
| `0x00000800` | 8-byte guid | +0x80 |
| `0x00001000` | C string, cap `0x50` | +0x88 |
| `0x00002000` | uint16 | +0xda |
| `0x00004000` | uint16 | +0xdc |
| `0x00008000` | uint16 | +0xde |
| `0x00010000` | byte | +0xd8 |
| `0x00020000` | uint16 | +0xe0 |
| `0x00040000` | uint16 | +0xe2 |
| `0x00080000` | one uint32, then a uint16 per set bit, 32 slots | uint16s at +0xe4, stride 2 |
| `0x00100000` | one uint16, then a uint16 per set bit, indexes `0x20` through `0x2f` | uint16s at +0x124, stride 2 |

Bits `0x00200000`, `0x00400000`, and `0x00800000` are not tested. The new record is copied back over the party record and the raid record when each pointer is nonzero. Then `Player_C_ApplyPartyMemberStats` (entered below).

## Player_C_ApplyPartyMemberStats

`Player_C_ApplyPartyMemberStats` at `0x005e5720`, catalog name `Player_C_ApplyPartyMemberStats`, size 492. Returns void. Reads no packet. The mask is the argument. A set bit calls `Player_SignalCollectedUnitTokens` (not entered) except where noted.

Bit `0x1` calls that helper twice, then clears mask bits `0x2` and `0x10` (`mask & 0xffffffed`) so those two later tests do not run. Bits `0x40`, `0x2`, `0x4`, `0x8`, `0x10`, and `0x20` each call it once. The byte at the old record +8 xor the byte at the new record +8, masked with `0x12`, calls it when nonzero. Mask `0x600` calls it once. Bit `0x800` looks up the guid at old +0x80 with type `0x450` and the guid at new +0x80 with type `0x454`, and a hit calls `Player_C_RefreshPlateMask` (not entered), then the token helper.

If the guid at new +0x80 is 0, every later bit is skipped. Otherwise: `0x1000` calls `GameUI_RefreshCharmUi` (not entered); `0x2000` calls `thunk_PortraitButton_WatchGuid` (not entered); `0x4000`, bit `0x8000`, `0x10000`, `0x20000`, and `0x40000` call the token helper; mask `0x180000` calls it once.

## RaidInfo_ReadTargetUpdate

`RaidInfo_ReadTargetUpdate` at `0x004ba220`, catalog name `RaidInfo_ReadTargetUpdate`, size 313. Returns 1. No failure return.

Reads one byte. Nonzero: copies eight guids (`0x10` dwords) from `DAT_00b71368`, stores 0 over those `0x10` dwords, and for each of the eight slots a nonzero saved guid is looked up with type `0x85` and `Unit_ApplyRaidIcon` (not entered).

Then, while virtual +0x14 of the second argument returns 0: one index byte and one 8-byte guid. An index unsigned below 8 looks up the old guid at `DAT_00b71368 + index * 8` with type `0x92`, stores the new guid there, and notifies the old unit and the new unit (`Unit_ApplyRaidIcon`, lookup type `0x96`). An index of 8 or above stores nothing. Then `FrameScript_SignalEvent` (not entered).

## LootRoll_SMSG_LOOT_ROLL

`LootRoll_SMSG_LOOT_ROLL` at `0x0061bfa0`, catalog name `LootRoll_SMSG_LOOT_ROLL`, size 197. Returns 1. This body does not contain an opcode immediate. It is the roll record, not the start record.

Allocates `0x48` bytes, or uses a null pointer when the allocator returns 0. Stores 0 at +0 and +4 when the block exists. Reads an 8-byte guid at +0x10, a uint32 at +0x18, an 8-byte guid at +0x30, a uint32 at +0x1c, a uint32 at +0x24, a uint32 at +0x20, one byte at +0x38, and one byte zero-extended to the uint32 at +0x40. `ItemStats_GetOrQuery` (not entered) of the uint32 at +0x1c: a nonzero result calls `LootRoll_ShowChoiceChatAfterNameCache` (not entered).

## PendingLootRoll_Create48

`PendingLootRoll_Create48` at `0x0061b310`, catalog name `PendingLootRoll_Create48`, size 281. Returns 1. No failure return. This is the start record. The listing does not contain an opcode immediate.

Allocates `0x48` bytes. A null allocation uses `DAT_00c4dc00` as the node and does not store the link fields. Otherwise links the node at `DAT_00c4dc00`. Stores `DAT_00c4dda4` at +8 and adds 1 to `DAT_00c4dda4`. Stores byte 0 at +0x2c, +0x39, and +0x3a.

Reads, in order: an 8-byte guid at +0x10, a uint32 at +0x18, a uint32 at +0x1c, a uint32 at +0x24, a uint32 at +0x20, and a uint32 at +0x3c. Stores `thunk_ServerLink_TruncTickOrTsc` (not entered) plus the uint32 at +0x3c into +0x28. Stores 0 at +0x40. `ItemStats_GetOrQuery` of the uint32 at +0x1c: a nonzero result calls `PendingLootRoll_FireStartLootRoll` (not entered).

## LootRoll_ShowChoiceChatAndFree

`LootRoll_ShowChoiceChatAndFree` at `0x0061c0b0`, catalog name `LootRoll_ShowChoiceChatAndFree`, size 816. Returns void. Reads no packet. Frees the `0x48` record.

If `DAT_00b4e2bc` is nonzero and that object +0x28 is 0, a null record returns. Otherwise unlinks the node when +0 is nonzero and frees it. No chat line.

Otherwise compares the guid at +0x30 with the active player, the uint32 at +0x40 with 2 and with 0, and the byte at +0x38 with 0 as a signed char. Those compares only choose which format string `FrameScript_GetText` (not entered) returns. The line is shown through `ChatFrame_DisplayChatLine` (not entered) with ten zero arguments. The node is unlinked and freed.

Not entered: 0x007ff9e8, 0x0082e280, 0x0082e284
