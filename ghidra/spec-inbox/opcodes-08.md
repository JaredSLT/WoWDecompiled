# opcodes-08

Six functions. An opcode selects an arm only where the section names a compare or a table index. `CDataStore_ReadU32` at `0x00418e30` (not entered) copies one uint32. `GetInt64` at `0x004190b0` (not entered) copies eight bytes. `GetFloat` at `0x00419130` (not entered) copies four bytes. `TheByteReader` at `0x00418cb0` (not entered) copies one byte.

## 0x000002fe

`Unit_C_ApplyDirectMoveSpeed` at `0x00603c10`, size 102, registered from `0x006033c0`. `0x2fe` does not select an arm. The body never compares the opcode. The same path serves `0x2ff`, `0x300`, `0x301`, `0x302`, and `0x303`.

The store is the second stack argument and is saved before the float read overwrites that stack slot. `TheByteReader_OrShiftedBytes` at `0x00642ed0` zeros two uint32, reads one mask byte, then one more byte for each set bit 0 through 7, OR-ed at shift `bit * 8`. This is not a named movement bit. Then four bytes through `GetFloat`. `TheTypedLookup` at `0x00468460` (not entered) is called with the two uint32, the constant `0x451`, `ecx` = 8, and `edx` the exe string at `0x00860c0c`. The result is compared with 0.

Nonzero pushes the four-byte value and the opcode and calls `Unit_C_StoreDirectSpeed` at `0x00601360` (not entered) with `ecx` the object. This body returns that value and stores nothing. Zero copies the uint32 at the store+`0x10` to the store+`0x14` and returns 0.

## 0x000002ff

`Unit_C_ApplyDirectMoveSpeed` at `0x00603c10`, size 102, registered from `0x006033c0`. `0x2ff` does not select an arm. Same path as `0x000002fe`.

## 0x00000300

`Unit_C_ApplyDirectMoveSpeed` at `0x00603c10`, size 102, registered from `0x006033c0`. `0x300` does not select an arm. Same path as `0x000002fe`.

## 0x00000301

`Unit_C_ApplyDirectMoveSpeed` at `0x00603c10`, size 102, registered from `0x006033c0`. `0x301` does not select an arm. Same path as `0x000002fe`.

## 0x00000302

`Unit_C_ApplyDirectMoveSpeed` at `0x00603c10`, size 102, registered from `0x006033c0`. `0x302` does not select an arm. Same path as `0x000002fe`.

## 0x00000303

`Unit_C_ApplyDirectMoveSpeed` at `0x00603c10`, size 102, registered from `0x006033c0`. `0x303` does not select an arm. Same path as `0x000002fe`.

## Player_C_QuestUpdate

`Player_C_QuestUpdate` at `0x005e5ad0`, size 976, registered from `0x005e3010`. The opcode is `edx`, saved at `[ebp-0x10]`. `0x19a` is compared first and taken at `0x005e5afa`. Every other opcode reads one uint32, then `edx` from `0x196` through `0x199` jumps through the table at `0x005e5ea0` indexed by `edx-0x196`. An index above 3 returns 0 at `0x005e5e93`.

The shared prefix for `0x196` through `0x199` calls `QuestFailed_LogRowReady` at `0x004df4b0` (not entered) with `ecx` that uint32. A zero result runs the player gate: `TheActivePlayerGetter` at `0x00468550` (not entered), then `TheTypedLookup` at `0x00468460` (not entered) with constant `0x90` still on the stack, `ecx` = `0x10`, and `edx` the exe string at `0x0085f948`. A zero lookup returns 1. A nonzero object walks `index` from 0 by steps of `0xc` while `index` is below `0xf0`. The slot is the pointer at the object+`0xe68`, plus `index`, plus `0x28`. The uint32 at the slot is compared with the read uint32. On a match, the byte at the slot+7 is tested with 2. If that bit is set, the earlier call's result is replaced with 1. A nonzero result from `0x004df4b0` skips the walk.

`QuestCache_GetOrQuery` at `0x00562a40` (not entered) is then called with `ecx` = `0x00c0e1b0`, the uint32, and a zeroed pair. A zero record calls `ConsoleClient_VWriteLineStack0c` at `0x0063cd00` (not entered) with `Unkown questID (%d) in QuestUpdate` at `0x00860440` and that uint32.

## 0x00000196

`Player_C_QuestUpdate` at `0x005e5ad0`, size 976, registered from `0x005e3010`. Table index 0. `0x196` is the arm at `0x005e5cde`. It does not call `Player_C_FailMatchingQuest`.

Reads one uint32, then the shared prefix. The cache record is compared with 0. Zero returns 1. The prefix result is compared with 0. Nonzero returns 1. Otherwise pushes the record+`0x9c` and `0x8b` and calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered). No store in this body. Returns 1. It does not signal `0x221`.

## 0x00000197

`Player_C_QuestUpdate` at `0x005e5ad0`, size 976, registered from `0x005e3010`. Table index 1. `0x197` is the arm at `0x005e5cd6`, which falls into `0x196` at `0x005e5cde`.

Reads one uint32, then the shared prefix. `Player_C_FailMatchingQuest` at `0x004df550` (not entered) is called with `ecx` that uint32. The same two compares as `0x196` follow. A pass pushes the record+`0x9c` and `0x8b` and calls `Player_C_FormatIndexedMessage` (not entered). Returns 1. It does not signal `0x221`.

## 0x00000198

`Player_C_QuestUpdate` at `0x005e5ad0`, size 976, registered from `0x005e3010`. Table index 2. `0x198` is the arm at `0x005e5d12`.

Reads one uint32, then the shared prefix. A zero cache record returns 1. A nonzero prefix result returns 1. Otherwise the byte at the record+`0x129c` is compared with 0. Zero pushes `0xf9` and calls `Player_C_FormatIndexedMessage` (not entered) and returns 1. Nonzero pushes that address and `0xf8` and calls the same formatter, then `Player_C_FindQuestLogRow` at `0x004df880` (not entered) with `ecx` the first uint32. `FrameScript_SignalEventArgs` at `0x00703f50` (not entered) is called with `0x221`, `%d` at `0x00835154`, and that return. Returns 1.

## 0x00000199

`Player_C_QuestUpdate` at `0x005e5ad0`, size 976, registered from `0x005e3010`. Table index 3. `0x199` is the arm at `0x005e5d61`.

Reads one uint32, then the shared prefix, then three uint32 and eight bytes through `GetInt64`. The eight bytes are not passed on. A nonzero prefix result returns 1. A zero cache record is not a return; `eax` still walks 0 through 3 on that null record. The walk compares the uint32 at the cache record+`0x149c+eax*4` with the first of the three uint32, and the byte at the record+`0x14dc+eax*0x100` with 0. Both passing calls `Player_C_FormatIndexedMessage` (not entered) with `0xfb`, that byte's address, the second uint32, and the third uint32.

If none of the four match, the first of the three uint32 is compared signed with 0. Negative masks it with `0x7fffffff` and calls `DBCache_GameObjectStats_C_GetOrRequest` at `0x00558560` (not entered) with `ecx` = `0x00c0e318`. Zero returns 1. Nonzero calls `Lua_GetPluralIndex` at `0x00703cf0` (not entered) with `ecx` the third uint32, then the formatter with `0xfb`, the uint32 at that result plus the index times 4 plus 8, the second uint32, and the third. Nonnegative calls `DBCache_CreatureStats_C_GetOrRequest` at `0x00556aa0` (not entered) with `ecx` = `0x00c0e354`. Zero returns 1. Nonzero uses the same plural index and the formatter with `0xfa` and the uint32 at that result plus the index times 4, with no added 8.

A format that runs continues to `Player_C_FindQuestLogRow` (not entered) and `FrameScript_SignalEventArgs` (not entered) with `0x221` and `%d` at `0x00835154`. Returns 1.

## 0x0000019a

`Player_C_QuestUpdate` at `0x005e5ad0`, size 976, registered from `0x005e3010`. `edx` equal to `0x19a` selects `0x005e5afa` before the `0x196` table.

Reads two uint32. The player gate runs with lookup constant `0x90` and `ecx` = `0x10`. A zero lookup returns 1. Otherwise `index` walks from 0 by `0xc` while below `0xf0`. The slot is the pointer at the object+`0xe68`, plus `index`, plus `0x28`. The uint32 at the slot is compared signed with 0. Not greater skips the slot. Greater calls `QuestFailed_LogRowReady` (not entered) with `ecx` that uint32. Nonzero skips the slot. Zero calls `QuestCache_GetOrQuery` (not entered) with `ecx` = `0x00c0e1b0` and that uint32. A nonzero record calls `Player_C_QuestObjectiveCredit` at `0x005dd060` (not entered) with `ecx` the record, `edx` the first of the two uint32, and the second pushed. A nonzero return from that call returns 1. A zero cache record allocates 8 bytes through `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered), with line `0x582` and the exe string at `0x0086018c`, stores the first uint32 at +0 and the second at +4, and calls `QuestCache_GetOrQuery` again with callback `QuestObjectiveCredit_ThenDelete` at `0x005dd180` (not entered). The loop then continues. After the walk, returns 1. No store in this body besides that 8-byte block.

## 0x00000297

`Opcode297_PostIndexedMessages` at `0x004ca3c0`, size 276, registered from `0x004c9ee0`. `edx` from `0x297` through `0x2bb` uses the byte at `0x004ca4e8+(edx-0x297)` and the table at `0x004ca4d4`. `0x297` is index 0, the arm at `0x004ca448`.

Reads nothing. Pushes `0x1ab` and calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered). No compare. No store. Returns 1.

## 0x00000298

`Opcode297_PostIndexedMessages` at `0x004ca3c0`, size 276, registered from `0x004c9ee0`. Index 1. `0x298` is the arm at `0x004ca460`.

Reads nothing. Pushes `0x1ac` and calls `Player_C_FormatIndexedMessage` (not entered). No compare. No store. Returns 1.

## 0x00000299

`Opcode297_PostIndexedMessages` at `0x004ca3c0`, size 276, registered from `0x004c9ee0`. Index 2. `0x299` is the arm at `0x004ca478`.

Two locals are set to 0, then eight bytes are read through `GetInt64` into them. `NameCache_GetOrQuery` at `0x0055f080` (not entered) is called with `ecx` = `0x00c0e228`, the two halves, the address of that pair, callback `NameCache_PostMessage1ad` at `0x004ca510` (not entered), and three zeros. The result is compared with 0. Zero returns 1 and does not call the formatter. Nonzero pushes that pointer and `0x1ad` and calls `Player_C_FormatIndexedMessage` (not entered). Returns 1.

## 0x000002bb

`Opcode297_PostIndexedMessages` at `0x004ca3c0`, size 276, registered from `0x004c9ee0`. Index 3. `0x2bb` is the arm at `0x004ca3e3`. Index 4, the bytes for `0x29a` through `0x2ba`, is the return-1 path and is not this opcode.

Reads one byte. `dec` compares it with 1, then 2, then 3. Equal to 1 pushes `0x1b1`. Equal to 2 pushes `0x1ae`. Equal to 3 pushes `0x1b2`. Each of those calls `Player_C_FormatIndexedMessage` (not entered) and returns 1. Any other byte returns 1 and does not call the formatter. No store.

## 0x0000019f

`Player_C_DispatchVendor` at `0x005e5910`, size 126, registered from `0x005e3010`. The opcode is `edx`. This body reads nothing on every arm.

`TheActivePlayerGetter` at `0x00468550` (not entered) is called with no argument. The two halves are OR-ed and compared with 0. Zero returns 0. Otherwise `TheTypedLookup` at `0x00468460` (not entered) is called with those halves, the constant `0x506`, `ecx` = `0x10`, and `edx` the exe string at `0x0086018c`. A zero lookup returns 0.

`edx` from `0x19f` through `0x1a5` jumps through the table at `0x005e5990` indexed by `edx-0x19f`. `0x19f` is slot 0, the arm at `0x005e594f`. Slots `0x1a0`, `0x1a2`, and `0x1a3` return 0 at `0x005e5987` and are not this opcode.

Reads nothing. A failed gate returns 0. Otherwise pushes the store and calls `Player_C_ListInventory` at `0x005db980` (not entered) with `ecx` still the looked-up object. Returns that value. No store.

## 0x000001a1

`Player_C_DispatchVendor` at `0x005e5910`, size 126, registered from `0x005e3010`. Table slot 2. `0x1a1` is the arm at `0x005e5979`.

Reads nothing. A failed gate returns 0. Otherwise calls `Player_C_SellItemResult` at `0x005dd1f0` (not entered) with the store pushed and `ecx` the object. Returns that value. No store.

## 0x000001a4

`Player_C_DispatchVendor` at `0x005e5910`, size 126, registered from `0x005e3010`. Table slot 5. `0x1a4` is the arm at `0x005e596b`.

Reads nothing. A failed gate returns 0. Otherwise calls `Player_C_VendorItemCount` at `0x005dced0` (not entered) with the store pushed and `ecx` the object. Returns that value. No store.

## 0x000001a5

`Player_C_DispatchVendor` at `0x005e5910`, size 126, registered from `0x005e3010`. Table slot 6. `0x1a5` is the arm at `0x005e595d`.

Reads nothing. A failed gate returns 0. Otherwise calls `Player_C_BuyFailed` at `0x005dcd60` (not entered) with the store pushed and `ecx` the object. Returns that value. No store.

## 0x000001d9

`MirrorTimer_FireScriptEvents` at `0x005e7990`, size 334, registered from `0x005e3010`. `edx` minus `0x1d9` equal to 0 selects `0x005e7a25`. `0x1da` is that difference equal to 1. `0x1db` is the difference equal to 2. Any other difference returns 1 and reads nothing.

Reads four uint32, one byte, and one uint32, in that order. `Spell_NameOrTypeLabel` at `0x005e7b10` (not entered) is called with `ecx` the first uint32 and `edx` the last uint32. `MirrorTimerTypeToken` at `0x005e7ae0` (not entered) is called with `ecx` the first uint32 and, pushed, the label, the byte, the fourth uint32, the third uint32, and the second uint32. `FrameScript_SignalEventArgs` at `0x00703f50` (not entered) is called with `0x16a`, `%s%d%d%d%d%s` at `0x00860510`, and that token.

The first uint32 is then compared with 0. Zero calls `TutorialTimer_ScheduleOrPopup` at `0x004b5390` (not entered) with `ecx` = `0x1a` and `edx` = 0 and returns 1. Compared with 1, equal calls the same function with `ecx` = `0x1c` and `edx` = 0. Any other value returns 1 without that call. No store.

## 0x000001da

`MirrorTimer_FireScriptEvents` at `0x005e7990`, size 334, registered from `0x005e3010`. `edx-0x1d9` equal to 1 selects `0x005e79e0`.

Reads one uint32 and one byte. `MirrorTimerTypeToken` (not entered) is called with `ecx` the uint32 and the byte pushed. `FrameScript_SignalEventArgs` (not entered) is called with `0x16b`, `%s%d` at `0x008433e8`, and that token. No compare of the byte. No store. Returns 1.

## 0x000001db

`MirrorTimer_FireScriptEvents` at `0x005e7990`, size 334, registered from `0x005e3010`. `edx-0x1d9` equal to 2 selects `0x005e79ad`.

Reads one uint32. `MirrorTimerTypeToken` (not entered) is called with `ecx` that uint32 and no extra push. `FrameScript_SignalEventArgs` (not entered) is called with `0x16c`, `%s` at `0x0082e280`, and that token. No compare. No store. Returns 1.

## 0x000002ec

`SMSG_BattlegroundPlayerJoinedOrLeft` at `0x004aae10`, size 209, registered from `0x004a9c40`. The opcode is `edx`. It is compared with `0x2ec` twice. `0x2ec` selects the equal side of both compares. `0x2ed` is not an immediate; it is the not-equal side.

Reads eight bytes through `GetInt64`. The first compare selects `NameCache_FormatNameAnd30Msg1bc` at `0x004aaef0` (not entered) when equal, and `SMSG_BattlegroundPlayerLeft_FormatName` at `0x004aafe0` (not entered) when not. `NameCache_GetOrQuery` at `0x0055f080` (not entered) is called with `ecx` = `0x00c0e228`, the two halves, the address of those eight bytes, that callback, and two zeros. The result is compared with 0. Zero returns 1.

Nonzero compares the byte at the result+`0x30` with 0. Zero calls `SStr_CopyCapped` at `0x0064a5a0` (not entered) into a `0x13c`-byte local, from the result, count `0x131`. Nonzero calls `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) with `%s-%s` at `0x00845c40`, the result, the result+`0x30`, and count `0x131`. The second compare with `0x2ec` then pushes that local twice and `0x1bc`, and calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered). Returns 1.

## 0x000002ed

`SMSG_BattlegroundPlayerJoinedOrLeft` at `0x004aae10`, size 209, registered from `0x004a9c40`. `0x2ed` is the not-equal side of both compares with `0x2ec`.

Same eight-byte read, name-cache call, and byte compare at the result+`0x30` as `0x2ec`, with the callback `0x004aafe0` (not entered). A zero name-cache result returns 1. The not-equal side pushes the local once and `0x1bd` and calls `Player_C_FormatIndexedMessage` (not entered). Returns 1.

Not entered: 0x00418cb0, 0x00418e30, 0x004190b0, 0x00419130, 0x00468460, 0x00468550, 0x00496720, 0x004aaef0, 0x004aafe0, 0x004b5390, 0x004ca510, 0x004df4b0, 0x004df550, 0x004df880, 0x00556aa0, 0x00558560, 0x0055f080, 0x00562a40, 0x005db980, 0x005dcd60, 0x005dced0, 0x005dd060, 0x005dd180, 0x005dd1f0, 0x005e7ae0, 0x005e7b10, 0x00601360, 0x0063cd00, 0x006462e0, 0x0064a5a0, 0x0064a7f0, 0x00703cf0, 0x00703f50
