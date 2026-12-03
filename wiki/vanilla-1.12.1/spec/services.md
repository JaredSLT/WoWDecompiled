# Services

Measured from `services-mail`, `services-group`, `services-world`, and `services-pet`. Integers are little-endian. A guid is 8 bytes. A C string ends in a zero byte. A field the executable does not name is `at_0xN`. A callee the notes did not open is "not entered" plus its address when the note gives one. Catalog names are the symbol-table names. No vtable is attached to any object.

The older services page already lists the mail-list reads. `MailInfo_ReadMailList` at `0x004ad1b0` uses the same widths in the same order, so those labels stay, next to the offsets this reader stores. They are not strings in that function. Where a later section of the older page does not match a writer or a reader opened here, the opened body wins.

Auction, duel, trainer, reputation, petition, and the other public packets those four notes did not open are not restated.

## State

### Mail record

`MailInfo_ReadMailList` at `0x004ad1b0` reads one count byte. Each kept record is `0x260` bytes, addressed from the pointer table at `DAT_00b6ef54`. If `DAT_00b6ef50` is below the count, the function grows that table and allocates `0x260`-byte records into it.

Reads, in order, into one record:

| Order | Width | Store | Older label, not an exe string |
|---|---|---|---|
| 1 | uint32 | `at_0x0` | message id |
| 2 | byte, zero-extended to a uint32 | `at_0x4` | type. The note calls this the type |
| 3 | sender, split below | `at_0x8`, `at_0xc`, `at_0x10` | sender |
| 4 | C string, cap `0x7fffffff` | `at_0x14` | subject |
| 5 | uint32 | `at_0x114` | item text id |
| 6 | uint32 | `at_0x118` | unnamed. The note calls this the list dword. The function does not load `at_0x118` again |
| 7 | uint32 | `at_0x11c` | stationery |
| 8 | uint32 | `at_0x120` | item id |
| 9 | uint32 | `at_0x124` | enchant id |
| 10 | uint32 | `at_0x128` | random property id |
| 11 | uint32 | `at_0x12c` | suffix factor |
| 12 | byte | `at_0x130` | stack size |
| 13 | uint32 | `at_0x134` | spell charges |
| 14 | uint32 | `at_0x138` | max durability |
| 15 | uint32 | `at_0x13c` | durability |
| 16 | uint32 | `at_0x140` | money |
| 17 | uint32 | `at_0x144` | cash on delivery |
| 18 | uint32 | `at_0x148` | checked timestamp |
| 19 | float | `at_0x14c` | expiration time |
| 20 | uint32 | `at_0x25c` | mail template id |

Sender, by the type just stored:

- Type 0: an 8-byte guid at `at_0x8` and `at_0xc`, and stores 0 at `at_0x10`.
- Type 1, 2, 3, or 4: one uint32 at `at_0x10`, and stores 0 at `at_0x8` and `at_0xc`.
- Type 5 or above: no sender field is read.

The older page's public words for types 0, 2, 3, 4, and 5 are not strings in this function. It does not name type 1 either. After the twenty reads the function stores 0 at `at_0x250` and `at_0x254`, and stores `0xffffffff` at `at_0x258`.

### Stationery block

`MailInfo_InitStationeryMailbox` at `0x004ac980` builds this table. It does not send mail and does not read mail `at_0x118`.

The source row is `DAT_00c0d708` plus index times `0x10`, or a null pointer when the index is negative or at or above `DAT_00c0d70c`. The new block is `0x18` bytes. Its pointer is stored at `DAT_00b6ee30` plus index times 4. The block receives the source uint32 at +0, the source uint32 at +4, and `(source uint32 at +0xc) & 1` at +8. It stores 0 at +0x10 and +0x14.

### Mail send body

`SendMail` at `0x004ae800` writes this and returns 0, including on the path that sends. The four unnamed values are all uint32. The note does not name them.

1. uint32 opcode `0x238`.
2. Mailbox guid, 8 bytes, `DAT_00b6ef88` and `DAT_00b6ef8c`.
3. Three C strings, the three script strings, in that order.
4. First unnamed uint32, `DAT_00b6efb4`.
5. Second unnamed uint32: 0 when the item guid `DAT_00b6ef90` and `DAT_00b6ef94` are both 0, otherwise `DAT_00b6efb8`.
6. Item guid, 8 bytes, `DAT_00b6ef90` and `DAT_00b6ef94`.
7. Third unnamed uint32, `DAT_00b6efa4`.
8. Fourth unnamed uint32, `DAT_00b6efa8`.
9. An 8-byte guid of two zero uint32s.
10. One byte 0.

The older page agrees through the item guid: opcode `0x238`, the mailbox guid, three C strings, two unnamed uint32s, then the item guid. It then lists money, cash on delivery, and two further unnamed uint32s. This writer does not write those. After the item guid it writes the third and fourth unnamed uint32s, the zero guid, and the byte.

### Area-trigger row

Stride `0x28`. `AreaTrigger_dbc_copy` at `0x00574480` reads ten 4-byte fields, in order, at `at_0x0`, `at_0x4`, `at_0x8`, `at_0xc`, `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`, and `at_0x24`. That function does not tag a field as float or uint32, and the names are not in that body.

`AreaTriggerRow_ContainsPoint` at `0x005e22d0` is the only type tag:

- `at_0x4` is compared as a uint32.
- `at_0x8`, `at_0xc`, `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`, and `at_0x24` are loaded as floats on one of the two paths below.
- `at_0x0` is not loaded by the contain test. The area-trigger send uses the first dword of the row as the opcode `0xb4` argument.

A live row pointer is `DAT_00c0e02c + index * 0x28`, or null when the index is negative or at or above `DAT_00c0e030`.

### Weather object

`SetWeather` at `0x0067baf0` stores into the object it is called on. The four type integers that pass are 0, 1, 2, and 3. This body does not name them.

- Byte argument at `at_0x25`.
- Type at `at_0x20` when the live effect index differs.
- Intensity floats at `at_0x0`, `at_0x4`, `at_0x8`, `at_0xc`, and `at_0x10`.
- Byte 1 at `at_0x24` when the byte at `at_0x25` is 0.
- Tick at `at_0x18` and `at_0x1c`.

### World-state pair

Two uint32s. On opcode `0x2c2` a uint16 count says how many pairs follow two leading unnamed uint32s. On opcode `0x2c3` there is one pair and no count. Reader: `Player_C_WorldPacketSwitch` at `0x0048f690`.

### Taxi show-nodes mask

`Player_C_ShowTaxiNodes` at `0x005ece60` always reads four 8-byte values, 32 bytes, `0x100` bits, after the leading header. Those four values are the mask. The older page's "uint32 node values through the end of the body" does not match this read.

### Corpse query

`Player_C_SetCorpseQuery` at `0x00492010` stores:

- First argument at `DAT_00b4e31c`.
- Three dwords from the pointer argument at `DAT_00b4e284`, `DAT_00b4e288`, and `DAT_00b4e28c`.
- Third argument at `DAT_00b4e320`. That third dword is the extra stored dword.

The client send at `0x00491f50` is only uint32 opcode `0x216`. It has no extra dword.

### Quest complete

`Player_C_SendCompleteQuest18a` at `0x005eaca0` writes uint32 opcode `0x18a`, one 8-byte guid from the first argument's two dwords, and one uint32, the second argument. That uint32 is the extra dword. There is no further dword and no second uint32 after the guid.

### Party-member record

`Party_ReadMemberStatsPacket` at `0x005e5110` fills a new record of `0x148` bytes (`0x52` dwords). A set mask bit reads the field. A clear bit reads nothing for that bit. Offsets are from that new record.

| Mask | Width | Offset |
|---|---|---|
| `0x00000001` | byte | `at_0x8` |
| `0x80000000` | no read | sets or clears bit `0x20` of the byte at `at_0x8` |
| `0x00000002` | uint16 | `at_0xa` |
| `0x00000004` | uint16 | `at_0xc` |
| `0x00000008` | byte | `at_0x9` |
| `0x00000010` | uint16 | `at_0xe` |
| `0x00000020` | uint16 | `at_0x10` |
| `0x00000040` | uint16 | `at_0x12` |
| `0x00000080` | uint16 | `at_0x14` |
| `0x00000100` | two uint16 | `at_0x16` and `at_0x18` |
| `0x00000200` | one uint32, then a uint16 for each set bit of that uint32, 32 slots | uint16s at `at_0x1a`, stride 2 |
| `0x00000400` | one uint16, then a uint16 for each set bit in the low 16 of that word, indexes `0x20` through `0x2f` | uint16s at `at_0x5a`, stride 2 |
| `0x00000800` | 8-byte guid | `at_0x80` |
| `0x00001000` | C string, cap `0x50` | `at_0x88` |
| `0x00002000` | uint16 | `at_0xda` |
| `0x00004000` | uint16 | `at_0xdc` |
| `0x00008000` | uint16 | `at_0xde` |
| `0x00010000` | byte | `at_0xd8` |
| `0x00020000` | uint16 | `at_0xe0` |
| `0x00040000` | uint16 | `at_0xe2` |
| `0x00080000` | one uint32, then a uint16 per set bit, 32 slots | uint16s at `at_0xe4`, stride 2 |
| `0x00100000` | one uint16, then a uint16 per set bit, indexes `0x20` through `0x2f` | uint16s at `at_0x124`, stride 2 |

Bits `0x00200000`, `0x00400000`, and `0x00800000` are not tested.

### Raid icon slots

Eight guids at `DAT_00b71368`, index times 8. `RaidInfo_ReadTargetUpdate` at `0x004ba220` stores a new guid only when the index byte is unsigned below 8.

### Loot-roll record

Both records are `0x48` bytes. Neither listing contains an opcode immediate.

Start record, `PendingLootRoll_Create48` at `0x0061b310`. Five uint32s follow the guid. Read order:

| Order | Width | Store |
|---|---|---|
| 1 | 8-byte guid | `at_0x10` |
| 2 | uint32 | `at_0x18` |
| 3 | uint32 | `at_0x1c` |
| 4 | uint32 | `at_0x24` |
| 5 | uint32 | `at_0x20` |
| 6 | uint32 | `at_0x3c` |

Also stores `DAT_00c4dda4` at `at_0x8`, byte 0 at `at_0x2c`, `at_0x39`, and `at_0x3a`, the tick plus the uint32 at `at_0x3c` into `at_0x28`, and 0 at `at_0x40`.

Roll record, `LootRoll_SMSG_LOOT_ROLL` at `0x0061bfa0`. This is not the start record.

| Order | Width | Store |
|---|---|---|
| 1 | 8-byte guid | `at_0x10` |
| 2 | uint32 | `at_0x18` |
| 3 | 8-byte guid | `at_0x30` |
| 4 | uint32 | `at_0x1c` |
| 5 | uint32 | `at_0x24` |
| 6 | uint32 | `at_0x20` |
| 7 | byte | `at_0x38` |
| 8 | byte, zero-extended to a uint32 | `at_0x40` |

When the block exists it also stores 0 at `at_0x0` and `at_0x4`.

### Quest slots

`Player_C_RebuildQuestLog` at `0x004de510` walks slots at `player +0xe68 + 0x28`, stride `0xc`, while the offset is below `0xf0`. The id is a positive value in the slot. It compares `(byte at slot +7) & 2` with 0, and the dword at slot +8 with a tick. This body does not write opcode `0x18a`.

## Steps

### MailInfo_InitStationeryMailbox

`0x004ac980`, catalog name `MailInfo_InitStationeryMailbox`, size 398. Returns void. No failure return.

1. Read `DAT_00c0d70c` as a uint32 count. Compare it with `DAT_00b6ee2c`. Equal skips the rebuild.
2. A count of 0 calls `StationeryInfo_Destroy` (not entered; the note gives no address) and stores 0 at `DAT_00b6ee28`, `DAT_00b6ee2c`, and `DAT_00b6ee30`.
3. A nonzero count calls `StationeryInfo_Resize` (not entered; the note gives no address) and stores the count at `DAT_00b6ee2c`.
4. For each index below that count, allocate `0x18` bytes and fill the stationery block in State.
5. If `DAT_00b6ef50 < 8` and `DAT_00b6ef4c < 8`, grow the mailbox table to a multiple of the step from `MailboxItemInfo_GrowthStep` (not entered; the note gives no address), or 8 when that step is 0. Store 8 at `DAT_00b6ef50`. Allocate eight blocks of `0x260` and store the pointers at `DAT_00b6ef54` plus 0, 4, 8, through `0x1c`. Call `NetClient_RegisterOpcodeHandler` four times with argument 0 (not entered; the note gives no address).

### SendMail

`0x004ae800`, catalog name `SendMail`, size 683. Returns 0 on every path, including the path that sends. There is no other failure code.

1. `Lua_TypeTagIs3Or4` (not entered; the note gives no address) must be nonzero. Otherwise `luaL_error` runs with the usage string at `0x00846374` and the function returns 0. The string bytes were not opened.
2. `DAT_00b6efc8` must be 0.
3. The mailbox guid `DAT_00b6ef88` and `DAT_00b6ef8c` must not both be 0.
4. `DAT_00b6efac` must be 0.
5. The first script string must be nonempty.
6. The second and third strings are read when the script type tag is 3 or 4. Otherwise each is the empty global at `0x00882748`. An empty second string skips the send and returns 0.
7. Compare the first unnamed uint32, `DAT_00b6efb4`, with 0. Zero skips the send and returns 0.
8. The second unnamed uint32 is 0 when `DAT_00b6ef90` and `DAT_00b6ef94` are both 0, and `DAT_00b6efb8` otherwise. The third is `DAT_00b6efa4`. The fourth is `DAT_00b6efa8`.
9. A nonzero item guid is looked up with type `0x404`. A miss stores 0 at `DAT_00b6ef90`, `DAT_00b6ef94`, `DAT_00b6ef98`, `DAT_00b6ef9c`, and `DAT_00b6efa0`, signals, and returns 0. A hit compares the two dwords at the object's `at_0x114` with the active player guid. Not equal takes that same failure path.
10. If the third uint32 is 0, a nonzero fourth uint32 with a zero item guid returns 0. If the third uint32 is nonzero, a nonzero fourth uint32 returns 0. Both set is a failure. The note calls a cash-on-delivery amount with no item a failure. It still does not name the four uint32s.
11. Write the ten fields in State, then `TheSendFanIn` (not entered; the note gives no address). Store 1 at `DAT_00b6efac` and `DAT_00b6efc8`. If the buffer id is not `0xffffffff`, call the pointer at `0x007ff9e8` (not entered).

### MailInfo_ReadMailList

`0x004ad1b0`, catalog name `MailInfo_ReadMailList`, size 1081. Returns 1. No failure return.

1. Read the count byte and grow as in State. For each index below the count, the record is the pointer from `DAT_00b6ef54`, and the twenty reads land at the offsets in State.
2. Type 0, an ignore match on the guid at `at_0x8`, and `(byte at at_0x148) & 0x0a` equal to 0: if `at_0x120` and `at_0x140` are both 0, append opcode `0x249`; otherwise append `0x248`. Then append the mailbox guid and the mail uint32 at `at_0x0`, and send. That row is dropped from the kept count.
3. Otherwise, if `at_0x11c` is signed below 1, store the first stationery dword over `at_0x11c`.
4. Type 2 copies the string at `at_0x14` into `at_0x150` with cap `0x100` and calls `MailInfo_FormatAuctionSubject` (not entered; the note gives no address).
5. `ChatFrame_FilterProfanity` (not entered; the note gives no address) runs on a kept row.
6. Store the kept count at `DAT_00b6efc0` and 0 at `DAT_00b6efc8`, then signal.

### profanityFilter

`0x005e7180`, catalog name `profanityFilter`, size 857. Returns 1 on every path. The listing does not contain an opcode immediate. The body is the guild-event reader. Strings are capped at `0x100`. An 8-byte guid is read after the strings only for types `0xc` and `0xd`.

1. Read one type byte, then one count byte, then that many C strings. Each string is capped at `0x100` and placed `0x100` bytes apart from the first stack buffer. A count of 0 reads no string.
2. Types that are not the later cases use one message id, then a string count. Type 0 uses message `0x59`. Type 1 uses `0x5a`. Type 3 uses `0x57`. Type 4 uses `0x5c`. Type 5 uses `0x5d`. Type 6 uses `0x6a`. Type 7 uses `0x6b`. Type 8 uses `0x6c`. Any type that is not one of the cases below uses `0x69`, including 9.
3. After that message id is chosen, count 1 passes the first string, count 2 passes the first two, count 3 passes the first three, and any other count passes no string. Then `GuildRoster_SignalUpdate198` (not entered; the note gives no address) and return 1.
4. Type 2: if the name hash misses or the node `at_0x28` is nonzero, `ChatFrame_FilterProfanity` (not entered; the note gives no address). Then signal event `0x11c` with the format pointer at `0x0082e280` (not entered) and the first string. Then the roster signal. The count is not compared on this arm.
5. Type `0xa`: player lookup type `0x90` must hit, or return 1. The guild id is the uint32 at `player +0xe68 + 0xc`. `GuildStats_GetOrQuery` (not entered; the note gives no address) must hit, or return 1. `SStr_AtoiSigned` of the first string (not entered; the note gives no address) times `0x40`, plus 100, plus the guild record, receives the second string with cap `0x40`. No break. Falls into type `0xb`.
6. Type `0xb`: no further read. Roster signal and return 1.
7. Type `0xc`: after the strings, one 8-byte guid. Player lookup type `0x90` must hit. `DAT_00c4d3c4 + 0x28` must be nonzero. The active-player name must differ from the first string. `profanityFilter_MatchStride20` of the guid (not entered; the note gives no address) must be 0. Any failed compare returns 1 and does not signal. A pass posts message `0x106` with the first string twice and returns 1. No roster signal on this arm.
8. Type `0xd`: the same guid read and the same early returns. A pass posts message `0x107` with the first string once and returns 1.

### TradeFrame_OnTradeStatus

`0x004bf720`, catalog name `TradeFrame_OnTradeStatus`, size 743. The argument is the status uint32. Returns void. No failure return. It reads no packet.

Status `0xd` (13) is not a case. It falls out of the switch and returns. It stores nothing. The older page lists status 13 with no extra fields. This function does not case it. Status `0x13` is 19, not 13.

1. Status 0 and status 5: `TradeFrame_RequestFlag` (not entered; the note gives no address) must be nonzero, then a typed lookup of type `0x145`. A hit posts message `0x3e`.
2. Status 1: the request flag must be 0. An ignore match returns after `TradeFrame_SendListed` (not entered; the note gives no address). Otherwise lookup type `0xf8`. A hit continues only when the unit is not dead, `DAT_00b4e310` is 0, `DAT_00b4b3e4` is nonzero, and `DAT_00b725f8` and `DAT_00b725fc` are both 0. The hash node `at_0x28` nonzero posts message `0xbb` after `TradeFrame_SendBlocked` (not entered; the note gives no address). A zero `at_0x28` calls `NetClient_SendBeginTrade` (not entered; the note gives no address). Any other live target calls `TradeFrame_SendBlocked` and returns.
3. Status 2: `TradeFrame_SetSession` (not entered; the note gives no address) of the partner guid.
4. Status 3: signal, release locks, session guid 0, message `0xbe`.
5. Status 4: `Trade_FireAcceptUpdate` (not entered; the note gives no address).
6. Status 6: message `0xb8`.
7. Status 7 falls through into 9 with no break. Status 7 calls `Trade_SetAcceptState` at `0x004bf230`. Status 9 calls `Trade_FireAcceptUpdate` (not entered; the note gives no address).
8. Status 8: release locks, session 0, message `0xbf`.
9. Status 10: message `0xbd`.
10. Status `0xb`: message `0xff`.
11. Status `0xc`: release locks, message id from `TradeFrame_CloseErrorId` (not entered; the note gives no address), session 0.
12. Status `0xe`: request flag nonzero and lookup type `0x13c`. A hit posts message `0x13d`.
13. Status `0xf`: message `0x191`.
14. Status `0x10`: message `0x192`.
15. Status `0x11`: message `0x7e`.
16. Status `0x12`: message `0xbc`.
17. Status `0x13`: message `0x19d`.
18. Status `0x14`: message `0x19e`.
19. Status `0x15`: message `0x1be`.
20. Status `0x16`: message `0x1ca`, then `TradeFrame_ClearSlotAndSignal` (not entered; the note gives no address), then the shared return.

### Trade_SetAcceptState

`0x004bf230`, catalog name `Trade_SetAcceptState`, size 73. Returns void. No failure return.

1. `Player_C_CheckActionMode` (not entered; the note gives no address) must be nonzero, and `DAT_00b71730` must differ from the argument.
2. Store the argument at `DAT_00b71730`.
3. Signal event `0x142` with the format pointer at `0x0082e284` (not entered), the new state, and `DAT_00b71734`.
4. A nonzero argument calls `NetClient_SendAcceptTrade` at `0x005d4230`. A zero argument calls `NetClient_SendEmpty_11b` (not entered; the note gives no address).

### NetClient_SendAcceptTrade

`0x005d4230`, catalog name `NetClient_SendAcceptTrade`, size 112. Returns void. No failure return. This body does not read a packet.

1. Append uint32 opcode `0x11a`, then one uint32 from `DAT_00c4be7c`. That uint32 is unnamed. The older page lists this same one uint32 and calls it `unknown1`. This body does not use that name.
2. Send. If the buffer id is not `0xffffffff`, call the pointer at `0x007ff9e8` (not entered).

### ConfirmReadyCheck_SendCoercedByte

`0x004bc090`, catalog name `ConfirmReadyCheck_SendCoercedByte`, size 138. Returns 0 whether or not it sends.

1. `ReadyCheck_MsUntilGate` (not entered; the note gives no address) must be nonzero. A zero result returns 0 and writes nothing.
2. Otherwise one byte from `FrameScript_CoerceEnabled(0)` (not entered; the note gives no address).
3. Append uint32 opcode `0x322` and that byte. Send. If the buffer id is not `0xffffffff`, call the pointer at `0x007ff9e8` (not entered).

### Party_ReadMemberStatsPacket

`0x005e5110`, catalog name `Party_ReadMemberStatsPacket`, size 1023. Returns 1. No failure return.

1. Read one packed guid, 8 bytes, through `TheByteReader_OrShiftedBytes` (not entered; the note gives no address).
2. The second argument equal to `0x2f2` zeroes `0x52` dwords (`0x148` bytes) of the new record. Any other marker copies the previous record, `0x148` bytes.
3. Read one uint32 mask. Apply the bit table in State.
4. Copy the new record back over the party record and the raid record when each pointer is nonzero.
5. Call `Player_C_ApplyPartyMemberStats` at `0x005e5720`.

### Player_C_ApplyPartyMemberStats

`0x005e5720`, catalog name `Player_C_ApplyPartyMemberStats`, size 492. Returns void. Reads no packet. The mask is the argument. A set bit calls `Player_SignalCollectedUnitTokens` (not entered; the note gives no address) except where noted.

1. Bit `0x1` calls that helper twice, then clears mask bits `0x2` and `0x10` (`mask & 0xffffffed`) so those two later tests do not run.
2. Bits `0x40`, `0x2`, `0x4`, `0x8`, `0x10`, and `0x20` each call it once.
3. The byte at the old record `at_0x8` xor the byte at the new record `at_0x8`, masked with `0x12`, calls it when nonzero.
4. Mask `0x600` calls it once.
5. Bit `0x800` looks up the guid at old `at_0x80` with type `0x450` and the guid at new `at_0x80` with type `0x454`. A hit calls `Player_C_RefreshPlateMask` (not entered; the note gives no address), then the token helper.
6. If the guid at new `at_0x80` is 0, every later bit is skipped.
7. Otherwise bit `0x1000` calls `GameUI_RefreshCharmUi` (not entered; the note gives no address). Bit `0x2000` calls `thunk_PortraitButton_WatchGuid` (not entered; the note gives no address). Bits `0x4000`, `0x8000`, `0x10000`, `0x20000`, and `0x40000` call the token helper. Mask `0x180000` calls it once.

### RaidInfo_ReadTargetUpdate

`0x004ba220`, catalog name `RaidInfo_ReadTargetUpdate`, size 313. Returns 1. No failure return.

1. Read one byte. Nonzero: copy eight guids (`0x10` dwords) from `DAT_00b71368`, store 0 over those `0x10` dwords, and for each of the eight slots look up a nonzero saved guid with type `0x85` and call `Unit_ApplyRaidIcon` (not entered; the note gives no address).
2. While the virtual call at +0x14 of the second argument returns 0: read one index byte and one 8-byte guid. The target of that virtual call was not entered; the note gives no address.
3. An index unsigned below 8 looks up the old guid at `DAT_00b71368 + index * 8` with type `0x92`, stores the new guid there, and notifies the old unit and the new unit (`Unit_ApplyRaidIcon`, lookup type `0x96`, not entered). An index of 8 or above stores nothing.
4. `FrameScript_SignalEvent` (not entered; the note gives no address).

### PendingLootRoll_Create48

`0x0061b310`, catalog name `PendingLootRoll_Create48`, size 281. Returns 1. No failure return. This is the start record.

1. Allocate `0x48` bytes. A null allocation uses `DAT_00c4dc00` as the node and does not store the link fields. Otherwise link the node at `DAT_00c4dc00`.
2. Store `DAT_00c4dda4` at `at_0x8` and add 1 to `DAT_00c4dda4`. Store byte 0 at `at_0x2c`, `at_0x39`, and `at_0x3a`.
3. Read the guid and the five uint32s in the start-record table.
4. Store `thunk_ServerLink_TruncTickOrTsc` (not entered; the note gives no address) plus the uint32 at `at_0x3c` into `at_0x28`. Store 0 at `at_0x40`.
5. `ItemStats_GetOrQuery` of the uint32 at `at_0x1c` (not entered; the note gives no address): a nonzero result calls `PendingLootRoll_FireStartLootRoll` (not entered; the note gives no address).

### LootRoll_SMSG_LOOT_ROLL

`0x0061bfa0`, catalog name `LootRoll_SMSG_LOOT_ROLL`, size 197. Returns 1. This is the roll record, not the start record.

1. Allocate `0x48` bytes, or use a null pointer when the allocator returns 0. Store 0 at `at_0x0` and `at_0x4` when the block exists.
2. Read the eight fields in the roll-record table.
3. `ItemStats_GetOrQuery` of the uint32 at `at_0x1c` (not entered; the note gives no address): a nonzero result calls `LootRoll_ShowChoiceChatAfterNameCache` (not entered; the note gives no address).

### LootRoll_ShowChoiceChatAndFree

`0x0061c0b0`, catalog name `LootRoll_ShowChoiceChatAndFree`, size 816. Returns void. Reads no packet. Frees the `0x48` record.

1. If `DAT_00b4e2bc` is nonzero and that object `at_0x28` is 0, a null record returns. Otherwise unlink the node when `at_0x0` is nonzero and free it. No chat line.
2. Otherwise compare the guid at `at_0x30` with the active player, the uint32 at `at_0x40` with 2 and with 0, and the byte at `at_0x38` with 0 as a signed char. Those compares only choose which format string `FrameScript_GetText` (not entered; the note gives no address) returns.
3. Show the line through `ChatFrame_DisplayChatLine` (not entered; the note gives no address) with ten zero arguments. Unlink and free the node.

### Player_C_SendAreaSpiritQuery

`0x004921c0`, catalog name `Player_C_SendAreaSpiritQuery`, size 201. Returns void. No failure return. This is not the area-trigger row.

1. Compare the two arguments with `DAT_00b4e330` and `DAT_00b4e334`. Both equal returns without a read or a store.
2. Otherwise store the arguments at those two dwords. If `DAT_00b4e338` is nonzero, call `Spell_C_SendCancelAura` (not entered; the note gives no address). Store 0 at `DAT_00b4e338`.
3. If both stored dwords are 0, return.
4. Otherwise append uint32 opcode `0x2e2` and the 8-byte guid, send, and if the buffer id is not `0xffffffff` call the pointer at `0x007ff9e8` (not entered).

### Player_C_AreaTriggerCheck

`0x005e2110`, catalog name `Player_C_AreaTriggerCheck`, size 389. Returns 1. No failure return.

1. Store the result of `EventReg_ForwardToAdd_ReturnId` (not entered; the note gives no address) at `DAT_00c4d3cc`.
2. Player lookup type `0x90` must hit, and the dword at `player +0x110 + 0x40` must be signed above 0.
3. If the map dword from `thunk_ObjectMgr_ReadFieldCCOrZero` (not entered; the note gives no address) differs from `DAT_00c4c498`, call `CancelAreaTriggerCheck` (not entered; the note gives no address) and `Table28_SeekKeyIntoC4c498` (not entered; the note gives no address).
4. Call virtual +0x14 with a 12-byte local. That target was not entered; the note gives no address.
5. If `DAT_00c4d73c` is nonzero and `AreaTriggerRow_ContainsPoint` at `0x005e22d0` returns nonzero, return 1. A miss stores 0 at `DAT_00c4d73c`.
6. Walk indexes from `DAT_00c4d6ac` while the index is below `DAT_00c4c264`. The row is `DAT_00c0e02c + index * 0x28`, or null when the index is negative or at or above `DAT_00c0e030`.
7. A row that contains the point calls `Unit_C_SendActiveMove` with `0xee` (not entered; the note gives no address), appends uint32 opcode `0xb4` and the first dword of that row, sends, and stores the row pointer at `DAT_00c4d73c`. If the buffer id is not `0xffffffff`, call the pointer at `0x007ff9e8` (not entered).

### AreaTrigger_dbc_copy

`0x00574480`, catalog name `AreaTrigger_dbc_copy`, size 360. Returns 1 when every read succeeds. Any failed read calls `ConsoleClient_WriteLine` (not entered; the note gives no address) and returns that result with the low byte cleared.

Read the ten 4-byte fields in State. No names are stored.

### AreaTriggerRow_ContainsPoint

`0x005e22d0`, catalog name `AreaTriggerRow_ContainsPoint`, size 441. Returns 1 when the point is inside. Returns 0 in the low byte when the map differs or the point is outside.

1. Compare the uint32 at row `at_0x4` with `DAT_00c4c498`. Not equal returns 0.
2. Compare the float at `at_0x14` with the float at `0x007ffd74` (not entered; the numeric value was not read).
3. Equal uses the box path. The floats at `at_0x18`, `at_0x1c`, and `at_0x20` are each multiplied by the float at `0x007ffa24` (not entered; the numeric value was not read). The float at `at_0x24` is passed to `Mat4_ApplyAxisAngleProduct` (not entered; the note gives no address). The translation is row +8.
4. Not equal uses the sphere path. Squared distance from the point to the floats at `at_0x8`, `at_0xc`, and `at_0x10` is compared with the square of the float at `at_0x14`. Distance at or below that square returns 1.

### Player_C_WorldPacketSwitch

`0x0048f690`, catalog name `Player_C_WorldPacketSwitch`, size 1097. Returns 1 on every arm, including the default. The opcode is the second argument.

1. Opcode `0x2f4`, weather. Read one uint32, one float, one uint32 whose destination is not shown, and one byte. Call `SetWeather` at `0x0067baf0` with the first uint32, the float, and 1 when the byte is 0, else 0. Then `ZoneMusic_SetB05fbcThenSwitchOrFade` (not entered; the note gives no address). Log through the string at `0x00842ee0` (not entered; the string bytes were not opened).
2. Opcode `0x2c2`. Read two uint32s, call `WorldStateUI_ResetForMap` (not entered; the note gives no address), read one uint16 count, then that many pairs of two uint32s. A zero count reads no pair. Call `WorldState_SetValue` (not entered; the note gives no address) once per pair. The two leading uint32s are unnamed. Then `Player_C_BuildWorldMapOverlay` (not entered; the note gives no address) and a signal.
3. Opcode `0x2c3`. Read two uint32s and call `WorldState_SetValue` once. The same overlay call follows. One pair, no count.
4. Opcode `0x216`, corpse response. Read one byte. The byte nonzero, the player lookup type `0x90` hits, and bit `(player +0xe68 + 8 >> 4) & 1` is set: read one uint32, three floats, and one uint32, then `Player_C_SetCorpseQuery` at `0x00492010`. The note does not show the argument binding. The trailing uint32 is the extra dword on this arm. Otherwise the three position locals are 0, `Player_C_SetCorpseQuery` is called, and `Player_C_FireCorpseRange` (not entered; the note gives no address) runs. No position read on that path.
5. Other arms in this function: `0x2d2` one uint32; `0x2e4` an 8-byte guid and one uint32; `0x1e7` reads nothing before the message call; `0x269` one uint32; `0x277` one uint32; `0x278` one uint32 and an 8-byte guid; `0x28c` one uint32, an 8-byte guid, and one uint32.
6. An opcode above `0x2b8` that is not `0x2c2`, `0x2c3`, `0x2d2`, `0x2e4`, or `0x2f4` returns 1 and reads nothing.
7. Opcode `0x2b8` falls through to one uint32 and a counted span.

### SetWeather

`0x0067baf0`, catalog name `SetWeather`, size 276. Returns void. No failure return.

1. `DAT_00c7b584` must be 0.
2. The type, taken as a signed int of the float argument, must be at least 0 and below 4. The integers that pass are 0, 1, 2, and 3. Any other type returns without a store. This body does not name those four integers.
3. Store the byte argument at `at_0x25`. If `MapWeather_LiveEffectIndex` (not entered; the note gives no address) differs from the type, store the type at `at_0x20`.
4. Compare the intensity float with the float at `0x007ffd74` and the float at `0x007ff9d8` (both not entered; the numeric values were not read). Below the first stores `0.0`. At or above the second stores `1.0`.
5. Copy the float at `at_0x0` into `at_0x4`, then store the clamped intensity at `at_0x0`. If the byte at `at_0x25` is 0, also store that intensity at `at_0x4` and `at_0x8` and store byte 1 at `at_0x24`.
6. Store a clamped intensity at `at_0xc`, a clamped previous intensity at `at_0x10`, and the tick at `at_0x18` and `at_0x1c`.

### Player_C_ShowTaxiNodes

`0x005ece60`, catalog name `Player_C_ShowTaxiNodes`, size 437. Returns void. No failure return.

1. Read one uint32. Nonzero: an 8-byte guid and one more uint32. Zero: those two fields are not read.
2. Then always the four 8-byte mask values. Each set bit increments a count.
3. The leading uint32 equal to 0 prints each set bit whose index is in `1` through `0x100` and whose row pointer at `DAT_00c0d6c0` is nonzero. It returns on that path.
4. The leading uint32 nonzero and the set-bit count signed above 1 calls `TaxiMap_OpenKnownNodes` (not entered; the note gives no address) with the four masks.
5. A count of 0 or 1 posts message `0xb5` and calls `Gossip_SetInteractGuid` (not entered; the note gives no address).

### Player_C_SendCorpseQuery

`0x00491f50`, catalog name `Player_C_SendCorpseQuery`, size 187. Returns void. No failure return.

1. Call `Player_C_SetCorpseQuery` at `0x00492010` with `0xffffffff`, and `Player_C_FireCorpseRange` (not entered; the note gives no address).
2. The client packet is only uint32 opcode `0x216`. It is sent only when the player exists and bit `(player +0xe68 + 8 >> 4) & 1` is set. No extra dword on the client body.

### Player_C_SetCorpseQuery

`0x00492010`, catalog name `Player_C_SetCorpseQuery`, size 124. Returns void. No failure return.

1. Store the three values listed under Corpse query.
2. When the player exists and the first argument equals the map from `thunk_ObjectMgr_ReadFieldCCOrZero` (not entered; the note gives no address), call `CORPSE_RED` (not entered; the note gives no address) with the first two pointer dwords. Otherwise call it with two zeros.

### Player_C_SendCompleteQuest18a

`0x005eaca0`, catalog name `Player_C_SendCompleteQuest18a`, size 130. Returns void. No failure return. The other world functions in this chapter do not write this packet. This body does. The pet note opens this same function and does not find a pet action word here.

1. Append uint32 opcode `0x18a`, the 8-byte guid at the first argument, and one uint32, the second argument.
2. Send through `TheSendFanIn` (not entered; the note gives no address). If the buffer id is not `0xffffffff`, call the pointer at `0x007ff9e8` (not entered).

### Player_C_RebuildQuestLog

`0x004de510`, catalog name `Player_C_RebuildQuestLog`, size 913. Returns void. A zero argument only signals and returns. This body does not write opcode `0x18a`.

1. If `DAT_00bb7498` is 0 and the player lookup type `0x90` hits, walk the quest slots in State.
2. A positive quest id calls `QuestCache_GetOrQuery` (not entered; the note gives no address). A miss adds 1 to `DAT_00bb7498`. A hit stores the id.
3. Compare `(byte at slot +7) & 2` with 0 and the dword at slot +8 with a tick.
4. After the walk it sorts and may remove watch ids.
5. If `DAT_00bb749c` is nonzero and below the tick, append uint32 opcode `0x1ce` with no further field, send, and store 0 at `DAT_00bb749c`.

### SMSG_LOGIN_SETTIMESPEED_Handle

`0x006c5e80`, catalog name `SMSG_LOGIN_SETTIMESPEED_Handle`, size 193. Returns 0 or 1. This is not opcode `0x2f4`.

1. Read one uint32 and one float.
2. Virtual +0x14 of the fourth argument equal to 0 logs the string at `0x0086c4d0` and returns 0. The string bytes were not opened. That virtual target was not entered; the note gives no address.
3. Nonzero calls `thunk_StoreSevenMaskedFields`, `SetGameTime` with 1, `TheBridge`, and `SetTimeScale` (not entered; the note gives no address), logs the string at `0x0086c4ac` (bytes not opened), and returns 1.

## Constants

Opcodes written or switched by the functions above. Each appended opcode is a uint32.

| Value | Where |
|---|---|
| `0x238` | `SendMail` at `0x004ae800` |
| `0x248` | mail-list drop when `at_0x120` or `at_0x140` is nonzero, `0x004ad1b0` |
| `0x249` | mail-list drop when both of those are 0, `0x004ad1b0` |
| `0x11a` | trade accept, one trailing uint32, `0x005d4230` |
| `0x322` | ready check, one trailing byte, `0x004bc090` |
| `0x18a` | quest complete, guid plus one uint32, `0x005eaca0` |
| `0x1ce` | quest-log rebuild, no further field, `0x004de510` |
| `0x2e2` | area-spirit query, one guid, `0x004921c0` |
| `0xb4` | area trigger, first dword of the row, `0x005e2110` |
| `0x2f4` | weather, `0x0048f690` |
| `0x2c2` | world-state list, uint16 count, `0x0048f690` |
| `0x2c3` | one world-state pair, no count, `0x0048f690` |
| `0x216` | corpse, client body is the opcode alone, `0x00491f50` |
| `0xee` | argument to `Unit_C_SendActiveMove`, not entered, from `0x005e2110` |
| `0x2f2` | second argument that zeroes the new party record, `0x005e5110` |

Guild-event message ids from `0x005e7180`, after the type byte: `0x59`, `0x5a`, `0x57`, `0x5c`, `0x5d`, `0x6a`, `0x6b`, `0x6c`, and default `0x69`. Separate arms post `0x106` and `0x107`, and signal event `0x11c`. Trade status messages from `0x004bf720` are `0x3e`, `0xbb`, `0xbe`, `0xb8`, `0xbf`, `0xbd`, `0xff`, `0x13d`, `0x191`, `0x192`, `0x7e`, `0xbc`, `0x19d`, `0x19e`, `0x1be`, and `0x1ca`. Accept state signals event `0x142`. Taxi count 0 or 1 posts message `0xb5`.

Sizes: stationery source stride `0x10`, stationery block `0x18`, mail and mailbox record `0x260`, eight mailbox slots, area-trigger stride `0x28`, party record `0x148`, loot-roll record `0x48`, quest-slot stride `0xc` while the offset is below `0xf0`, taxi mask 32 bytes and `0x100` bits. String caps: mail subject `0x7fffffff`, type-2 subject copy `0x100`, guild-event string `0x100`, guild type `0xa` second string `0x40`, party string `0x50`. Weather types that store are the signed integers 0, 1, 2, and 3. A send whose buffer id is `0xffffffff` does not call `0x007ff9e8`.

Lookup types used as immediates: mail item `0x404`, player `0x90`, trade `0x145`, `0xf8`, and `0x13c`, raid icon `0x85`, `0x92`, and `0x96`, party plate `0x450` and `0x454`.

## Unknown

`Player_C_SendCompleteQuest18a` at `0x005eaca0` does not read a pet action word, the byte between command and enabled, a talent row, or a battleground join. No services function entered for this chapter does either.

`SendMail` at `0x004ae800` does not name its four uint32s. `MailInfo_ReadMailList` at `0x004ad1b0` does not name the mail fields. The older labels in the mail table are kept only because the widths and order agree. `AreaTrigger_dbc_copy` at `0x00574480` does not name the ten 4-byte fields and does not tag them float or uint32.

The floats at `0x007ffd74`, `0x007ffa24`, and `0x007ff9d8` were not read. The weather log string at `0x00842ee0` was not opened. On opcode `0x2f4` the third read is one uint32 whose destination is not shown. The corpse arm of `0x0048f690` does not show how its five reads bind to the arguments of `0x00492010`. Opcode `0x2b8` is one uint32 and a counted span; the note does not give the element width.

`profanityFilter` at `0x005e7180`, `LootRoll_SMSG_LOOT_ROLL` at `0x0061bfa0`, and `PendingLootRoll_Create48` at `0x0061b310` contain no opcode immediate. The older page's guild-event names are not strings in `0x005e7180`. The measured type byte selects the message ids in Steps, and the string counts are 0, 1, 2, 3, or the uncounted type-2 arm.

`MailboxItemInfo_GrowthStep` was not entered, so the mailbox growth multiple is unknown except that a step of 0 is replaced with 8.

## Function addresses

| Address | Catalog name | Size |
|---|---|---|
| `0x0048f690` | `Player_C_WorldPacketSwitch` | 1097 |
| `0x00491f50` | `Player_C_SendCorpseQuery` | 187 |
| `0x00492010` | `Player_C_SetCorpseQuery` | 124 |
| `0x004921c0` | `Player_C_SendAreaSpiritQuery` | 201 |
| `0x004ac980` | `MailInfo_InitStationeryMailbox` | 398 |
| `0x004ad1b0` | `MailInfo_ReadMailList` | 1081 |
| `0x004ae800` | `SendMail` | 683 |
| `0x004ba220` | `RaidInfo_ReadTargetUpdate` | 313 |
| `0x004bc090` | `ConfirmReadyCheck_SendCoercedByte` | 138 |
| `0x004bf230` | `Trade_SetAcceptState` | 73 |
| `0x004bf720` | `TradeFrame_OnTradeStatus` | 743 |
| `0x004de510` | `Player_C_RebuildQuestLog` | 913 |
| `0x00574480` | `AreaTrigger_dbc_copy` | 360 |
| `0x005d4230` | `NetClient_SendAcceptTrade` | 112 |
| `0x005e2110` | `Player_C_AreaTriggerCheck` | 389 |
| `0x005e22d0` | `AreaTriggerRow_ContainsPoint` | 441 |
| `0x005e5110` | `Party_ReadMemberStatsPacket` | 1023 |
| `0x005e5720` | `Player_C_ApplyPartyMemberStats` | 492 |
| `0x005e7180` | `profanityFilter` | 857 |
| `0x005eaca0` | `Player_C_SendCompleteQuest18a` | 130 |
| `0x005ece60` | `Player_C_ShowTaxiNodes` | 437 |
| `0x0061b310` | `PendingLootRoll_Create48` | 281 |
| `0x0061bfa0` | `LootRoll_SMSG_LOOT_ROLL` | 197 |
| `0x0061c0b0` | `LootRoll_ShowChoiceChatAndFree` | 816 |
| `0x0067baf0` | `SetWeather` | 276 |
| `0x006c5e80` | `SMSG_LOGIN_SETTIMESPEED_Handle` | 193 |

`0x005eaca0` is the only function the pet note opens. Not entered, with an address in the notes: `0x007ff9e8`, `0x007ffd74`, `0x007ffa24`, `0x007ff9d8`, `0x0082e280`, `0x0082e284`, `0x00842ee0`. The other not-entered callees are named in Steps and have no address in the notes.
