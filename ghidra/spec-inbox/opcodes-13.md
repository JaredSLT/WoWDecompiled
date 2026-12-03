# opcodes-13

Server handlers. Each function is registered for one opcode. None of these bodies selects among several opcodes, except `0x0000019c`, which compares `edx` with `0x19c`. The trade handler switches on the first uint32, not on the opcode. Every path in this batch returns 1. There is no separate failure code.

The second stack argument is the data-store pointer (`ret 8`), except `0x005e5eb0`, which takes the opcode in `edx` and the data store at `[ebp+0xc]`. Readers are thiscall on that pointer. `GetInt64` at `0x004190b0` is the 8-byte reader the listing names `TheEightByteReader`. `GetString` at `0x004191b0` is the C-string reader the listing names `TheCStringReader`. Neither body was entered. A C-string width below is the capacity argument at the call.

## 0x0000005b

`PageTextCache_HandleOpcode5b` at `0x00555460`, size 28. Registered from `0x00554ff0`. Does not compare the opcode.

Reads nothing. `ecx` is `0x00c0e174`. The stack arguments are the data-store pointer and the constant 1. Calls `PageTextCache_LoadRecords` at `0x00564ab0` (not entered). Returns 1. No store in this body.

## 0x00000053

`PetNameCache_StoreOrReleaseByName` at `0x00555480`, size 125. Registered from `0x00554ff0`. Does not compare the opcode. One body, two arms on the first byte of the string, not on an opcode.

Reads, with the data store in `ecx`: one uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered), a C string into an `0x50`-byte buffer through `GetString` at `0x004191b0` (not entered), then a second uint32 through `0x00418eb0` again. The second uint32 is not passed on and is not stored.

Compares the first byte of the string with 0.

Nonzero: `ecx` is `0x00c0e138`. Calls `PetNameCache_StoreRecord` at `0x00566470` (not entered) with the string and the first uint32. Returns 1.

Zero: `ecx` is `0x00c0e138`. Calls `PetNameCache_ReleaseKeyedRecord` at `0x00566750` (not entered) with the first uint32. Returns 1.

## 0x000001c7

`PetitionCache_StoreOrReleaseBody` at `0x00555500`, size 221. Registered from `0x00554ff0`. Does not compare the opcode. One body, two arms on the first dword of a stack buffer, not on an opcode.

Reads nothing in this body. Probes `0x13c8` bytes with `Crt_chkstk_Probe` at `0x0040a280` (not entered), zeroes that stack buffer except the dword at buffer `+4`, which this function does not write, then calls `Petition_ReadBodyAndSigners` at `0x007c7a30` (not entered) with `ecx` equal to the buffer and one stack argument, the data store.

Compares the first dword with 0, signed.

Greater than 0: `ecx` is `0x00c0e0fc`. Calls `PetitionCache_StoreRecord` at `0x00567fa0` (not entered) with the buffer pointer and that dword. Returns 1.

Less than or equal to 0: `ecx` is `0x00c0e0fc`. Calls `PetitionCache_ReleaseKeyedRecord` at `0x005683a0` (not entered) with the negation of that dword. A zero dword pushes 0. Returns 1.

## 0x00000244

`ItemTextCache_HandleOpcode244` at `0x005555e0`, size 28. Registered from `0x00554ff0`. Does not compare the opcode.

Reads nothing. `ecx` is `0x00c0e0c0`. The stack arguments are the data-store pointer and the constant 1. Calls `DBCache_ItemText_ApplyRecords` at `0x00569d00` (not entered). Returns 1. No store in this body.

## 0x0000031c

`NameCache_ReadGuidAndDispatch` at `0x00555600`, size 47. Registered from `0x00554ff0`. Does not compare the opcode and does not switch.

Reads 8 bytes through `GetInt64` at `0x004190b0` (not entered) into two uint32s. `ecx` is `0x00c0e228`. Calls `NameCache_ReleaseByGuidPair_Flag181` at `0x00560170` (not entered) with those two uint32s, low then high. No compare and no store. Returns 1.

## 0x00000068

`Handle_SMSG_FRIEND_STATUS_0068` at `0x005add30`, size 73. Registered from `0x005adc50`. Does not compare the opcode and does not switch.

Reads one byte through `TheByteReader` at `0x00418cb0` (not entered), then 8 bytes through `GetInt64` at `0x004190b0` (not entered). The byte is written into the high byte of the data-store argument slot after that pointer has been copied. It is not a field of the 8 bytes.

Compares the dword at `0x00c28168` with 0. Zero skips the call and returns 1. Nonzero calls `FriendList_DispatchSlotAndFormat` at `0x005acab0` (not entered) with the byte, the low uint32, the high uint32, and the data-store pointer. No store in this body. Returns 1.

## 0x00000067

`FriendList_HandleOpcode67` at `0x005add80`, size 27. Registered from `0x005adc50`. Does not compare the opcode.

Reads nothing. Does not test `0x00c28168`. `ecx` is the dword at `0x00c28168`, including when that dword is 0, and the stack argument is the data store. Calls `FriendList_ReadListPacket` at `0x005ae350` (not entered). Returns 1. No store in this body.

## 0x00000065

`Opcode65_WriteConsoleString` at `0x005adda0`, size 53. Registered from `0x005adc50`. Does not compare the opcode and does not switch.

Reads a C string into a `0x100`-byte buffer through `GetString` at `0x004191b0` (not entered). No compare. Calls `ConsoleClient_WriteLine` at `0x0063cb50` (not entered) with `ecx` equal to that buffer and `edx` equal to 0. Returns 1. No store.

## 0x000001fe

`Log_RWhoIs_AccountsAndNames` at `0x005adde0`, size 246. Registered from `0x005adc50`. Does not compare the opcode. The first uint32 selects the arm.

Reads one uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered).

Compares that uint32 with `0xffffffff`. Equal calls `ConsoleClient_VWriteLineStack0c` at `0x0063cd00` (not entered) with the exe string `RWhoIs failed\n` at `0x0085dc58` and the constant 3. Returns 1. No further read.

Otherwise compares it with 0. Equal calls `0x0063cd00` with the exe string `Not found\n` at `0x0085dc4c` and the constant 4. Returns 1.

Otherwise compares it, signed, with 0. A negative value that is not `0xffffffff` returns 1 with no further read.

Greater than 0 repeats that many times. Each time reads a C string into a `0x40`-byte buffer through `GetString` at `0x004191b0` (not entered), then calls `ConsoleClient_VWriteLineStack08` at `0x0063cd50` (not entered) with the exe string `Account: %s\n` at `0x0085dc3c` and that buffer. Then reads two uint32s through `CDataStore_ReadU32` at `0x00418e30` (not entered). The first of those is a count. The second is an index. If the count is greater than 0, signed, that many times: a C string into a `0x30`-byte buffer through `0x004191b0`, then `0x0063cd00` with the exe string `  %s\n` at `0x0085dc34`, the constant 4 when the loop index equals the second uint32 and 0 otherwise, and the buffer. Returns 1. No store.

## 0x00000063

`WHO_NUM_RESULTS` at `0x005adf60`, size 499. Registered from `0x005adc50`. Does not compare the opcode and does not switch. The exe string `WHO_NUM_RESULTS` is at `0x0085dc68`.

Reads two uint32s through `CDataStore_ReadU32_ApplyValues` at `0x00418fb0` (not entered). Call the first the count and the second the unnamed uint32.

Stores the count at `0x00c2a120`. Compares the count with `0x32`, unsigned. If the count is greater than or equal to `0x32`, stores `0x32` at `0x00c2a120`. Stores the second uint32 at `0x00c2a124`.

Compares the dword at `0x00c2a12c` with 0. Nonzero leaves a local flag at 0. Zero loads the dword at `0x00c2a128`. If that pointer is 0, the threshold is the constant 3. If it is not 0, the threshold is the int at that pointer `+0x28`. The flag becomes 1 when that threshold is less than 0 or greater than or equal to the unclamped count, both signed. Otherwise the flag stays 0.

If the unclamped count is not 0, reads that many rows. Each row, in order: a C string into a `0x30`-byte buffer through `GetString` at `0x004191b0` (not entered), a C string into a `0x60`-byte buffer through the same, then four uint32s through `CDataStore_ReadU32` at `0x00418e30` (not entered).

A running byte offset starts at 0 and adds `0xa0` after each row. While that offset is below `0x1f40` (the first 50 rows), copies into the row at `0x00c281b8 + index * 0xa0`:

- `at_0x0`, the first C string, capacity `0x30`, through `SStr_CopyCapped` at `0x0064a5a0` (not entered)
- `at_0x30`, the second C string, capacity `0x60`, through `0x0064a5a0`
- `at_0x90`, the first uint32
- `at_0x94`, the third uint32
- `at_0x98`, the second uint32
- `at_0x9c`, the fourth uint32

Rows at offset `0x1f40` and above are still read and are not stored. When the flag is 1, calls `WhoList_PrintLine` at `0x005ae160` (not entered) with `ecx` the first string, `edx` the second string, and the four uint32s in read order. No caller stack cleanup.

Then `CRT_qsort` at `0x0073f727` (not entered) on `0x00c281b8`, count from `0x00c2a120` (the clamped value, not the unclamped count), stride `0xa0`, comparator `CmpWhoListRow_ByColumn_c2817c` at `0x005ada00` (not entered).

Flag 0: `FrameScript_SignalEvent` at `0x00703e50` (not entered) with `ecx` equal to `0x184` and no stack arguments. Returns 1.

Flag 1: `FrameScript_GetText` at `0x00703bf0` (not entered) with `ecx` equal to `0x0085dc68`, `edx` equal to the unclamped count, and one stack argument 0. Its `ret 4` drops that 0 and leaves the count pushed. `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) then takes a `0x800`-byte stack buffer, the constant `0x800`, the pointer returned by `0x00703bf0`, and that count. `ChatFrame_DisplayChatLine` at `0x0049a870` (not entered) is called with `ecx` equal to that buffer, `edx` equal to `0xa`, and ten zero dwords pushed. No caller cleanup on that call. Returns 1.

## 0x0000006b

`FriendList_ReadIgnoreGuidsIfC28168` at `0x005ae2b0`, size 31. Registered from `0x005adc50`. Does not compare the opcode.

Reads nothing. Compares the dword at `0x00c28168` with 0. Zero returns 1. Nonzero keeps that dword in `ecx` and calls `FriendList_ReadIgnoreGuidList` at `0x005af530` (not entered) with the data-store pointer. Returns 1. No store in this body.

## 0x00000209

`chat_cache_txt` at `0x005af8e0`, size 95. Registered from `0x005af840`. Does not compare the opcode and does not switch.

Eight iterations. The record pointer starts at `0x0085dcf0` and adds `0x2c` until it is no longer below `0x0085de50`. Each iteration reads 16 bytes through `thunk_CDataStore_ReadBytes` at `0x00419aa0` (not entered). Before that read it calls `WTF_Account_Md5FileOrZero` at `0x005af940` (not entered) with `cl` equal to the byte at record `+0`, `edx` equal to the dword at record `+8`, and one stack pointer to a `0x10`-byte local. Then `AccountData_SyncSlotByHash` at `0x005afa10` (not entered) with `ecx` equal to the index `0` through `7`, `edx` equal to that local, and two stack pointers: record `+0x1c`, and the 16 packet bytes. No compare. After the loop, calls `CacheMd5_WriteDigests` at `0x005af9c0` (not entered). Returns 1. No direct store in this body.

## 0x0000020c

`AccountData_ApplyUpdate020c` at `0x005afc60`, size 207. Registered from `0x005af840`. Does not compare the opcode and does not switch. The index is not compared with 8.

Reads one uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered). That is the index. Reads a second uint32 through `CDataStore_ReadU32_ApplyValues` at `0x00418fb0` (not entered).

Compares the second uint32 with 0. Zero skips the following reads and the file calls. Nonzero takes the compressed length as the dword at the data store `+0x10` minus the dword at `+0x14`, then reads that many bytes through `CDataStore_ReadSpan` at `0x00419ac0` (not entered). Probes `(second uint32 + 3) & ~3` bytes with `Crt_chkstk_Probe` at `0x0040a280` (not entered). Calls `SComp_Inflate113` at `0x00660740` (not entered) with the stack buffer, a pointer to a local initialized to the second uint32, the compressed pointer, and the compressed length. That local is not read back by this function except as the later write length.

Then `WTF_Account_OpenFile` at `0x005af6b0` (not entered) with `cl` equal to the byte at `0x0085dcf0 + index * 0x2c`, `edx` equal to the dword at that record `+8`, and one stack argument 1. Compares the return with `0xffffffff`. Equal skips the write. Otherwise `OsFile_WriteFile` at `0x0042a5d0` (not entered) with `ecx` the returned handle, `edx` the stack buffer, the length local, and the address of an unread stack dword at `[ebp-0x10]`, then `CloseHandle_SkipInvalid` at `0x005af830` (not entered) with `ecx` the handle.

Always, including the zero-length arm: stores the byte 0 at record `+0xc` (`0x0085dcfc + index * 0x2c`). Compares the dword at record `+0x10` with 0. Nonzero calls `WTF_Account_StoreOrRunSlotCallback` at `0x005afe50` (not entered) with the dword at record `+0x14`. Returns 1.

## 0x00000120

`SMSG_TradeStatus_Handle` at `0x005d47c0`, size 396. Registered from `0x005d4780`. Opcode `0x120` selects this whole function. The body does not compare the opcode. The first uint32 selects the arm. The jump table is the byte index at `0x005d496c` into the pointers at `0x005d494c`, for values `0` through `0x16`. A value above `0x16` takes the same arm as `4`, `7`, and `9`.

Reads one uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered). Clears a local byte, a local dword, and another local byte to 0 before the switch. `esi` starts at 0 and is the flag for the trailing clear.

Arm `0x1` at `0x005d4804`: reads 8 bytes through `GetInt64` at `0x004190b0` (not entered). Stores the low uint32 at `0x00c4bed0` and the high uint32 at `0x00c4bed4`. Does not set the trailing-clear flag.

Arm `0x2` at `0x005d4825`: stores 1 at `0x00c4bea8`, `0x00c4be78`, and `0x00c4be7c`. Stores 0 through `0xe0` dwords at `0x00c4bab8` (`0x380` bytes). Stores 0 at `0x00c4be70`, `0x00c4be74`, `0x00c4bed8`, and `0x00c4bedc`. Does not set the trailing-clear flag.

Arms `0x3` and `0xd` at `0x005d4884`: the same `0xe0`-dword clear at `0x00c4bab8`, stores 0 at `0x00c4be70` and `0x00c4be74`, sets the trailing-clear flag, and calls `FrameScript_SignalEvent` at `0x00703e50` (not entered) with `ecx` equal to `0xc8`.

Arm `0xc` at `0x005d48af`, then falls into the `0x8` stores: reads one uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered), one byte through `TheByteReader` at `0x00418cb0` (not entered), and a second uint32 through `0x00418e30`. Then the `0x8` stores.

Arm `0x8` at `0x005d48eb`: the same `0xe0`-dword clear, stores 0 at `0x00c4be70` and `0x00c4be74`, and sets the trailing-clear flag. No extra read.

Arms `0`, `0x5`, `0x6`, `0xa`, `0xb`, and `0xe` through `0x15` at `0x005d4905`: no read and no slot clear. Sets the trailing-clear flag only.

Arms `0x4`, `0x7`, `0x9`, and any uint32 above `0x16` at `0x005d490a`: no read, flag stays clear.

Arm `0x16` at `0x005d4864`: reads one byte through `0x00418cb0`. Compares that byte with `0xff`. Equal stores 0 at `0x00c4be70`. The flag stays clear. Only the low byte of that local is written. The later push loads the whole dword.

Every arm then calls `TradeFrame_OnTradeStatus` at `0x004bf720` (not entered) with `ecx` equal to the first uint32, `edx` equal to the first extra uint32 from arm `0xc` or 0, and three stack arguments: 1 if the arm-`0xc` byte is nonzero and 0 otherwise, the second extra uint32 from arm `0xc` or 0, and the dword whose low byte is the arm-`0x16` byte or 0. If the flag is set, stores 0 at `0x00c4bec8`, `0x00c4bed0`, and `0x00c4bed4`. That clear runs for `0`, `0x3`, `0x5`, `0x6`, `0x8`, `0xa`, `0xb`, `0xc`, `0xd`, and `0xe` through `0x15`. Returns 1.

## 0x00000121

`SMSG_0121_ReadTradeSlots` at `0x005d4990`, size 490. Registered from `0x005d4780`. Does not compare the opcode and does not switch.

Reads one byte through `TheByteReader` at `0x00418cb0` (not entered), then one uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered).

Compares the byte with 0 and the uint32 with the dword at `0x00c4bea8`, unsigned. If the byte is 0 and the uint32 is below `0x00c4bea8`, returns 1 with no further read and no store.

Otherwise reads three values, each addressed by `side * 4` where `side` is that byte: a uint32 through `0x00418eb0` into `0x00c4be78 + side * 4`, a uint32 through `0x00418eb0` into `0x00c4be70 + side * 4`, and a uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered) into `0x00c4bed8 + side * 4`. Clears seven flag bytes.

While the dword at the data store `+0x14` is below the dword at `+0x10`, reads one record. Packet order, and the offset inside the `0x40`-byte image:

- one byte, the slot index, through `0x00418cb0`
- uint32 at `at_0x0` through `0x00418eb0`
- uint32 at `at_0x4` through `0x00418eb0`
- uint32 at `at_0x8` through `0x00418eb0`
- uint32 at `at_0x18` through `0x00418e30`
- 8 bytes at `at_0x20` through `GetInt64` at `0x004190b0` (not entered)
- uint32 at `at_0xc` through `0x00418eb0`
- 8 bytes at `at_0x10` through `0x004190b0`
- uint32 at `at_0x28` through `0x00418e30`
- uint32 at `at_0x2c` through `0x00418e30`
- uint32 at `at_0x30` through `0x00418eb0`
- uint32 at `at_0x34` through `0x00418e30`
- uint32 at `at_0x38` through `0x00418eb0`
- uint32 at `at_0x3c` through `0x00418eb0`

`at_0x1c` is four bytes in the `0x40`-byte image that this loop does not read. The slot byte is not compared with 7.

If the side byte is 0, the dword at `0x00c4bab8 + slot * 0x40` is not 0, and `at_0x0` is 0, calls `TradeFrame_ClearSlotAndSignal` at `0x004bfbd0` (not entered) with no argument set in this stream. Copies the `0x10` dwords to `0x00c4bab8 + (side * 7 + slot) * 0x40`. Sets flag byte `slot` to 1.

Then for index `0` through `6`, if that flag byte is 0: when the side byte is also 0 and the dword at `0x00c4bab8 + index * 0x40` is not 0, calls `0x004bfbd0` with `ecx` equal to the index. Stores 0 through `0x10` dwords at `0x00c4bab8 + (side * 7 + index) * 0x40`. The side-0 pointer check uses `0x00c4bab8 + index * 0x40` even though the clear uses the side-adjusted address. Calls `Trade_CopySevenSlotsAndSignal143` at `0x004bf2b0` (not entered) with `ecx` equal to `0x00c4bc78`. Returns 1.

## 0x0000019c

`QuestAcceptConfirm_OnOpcode19c` at `0x005e5eb0`, size 92. Registered from `0x005e3010`. `edx` is compared with `0x19c`. `0x19c` selects the read arm. Any other `edx` reads nothing and returns 1.

The read arm, data store from `[ebp+0xc]`: one uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered), a C string into a `0x400`-byte buffer through `GetString` at `0x004191b0` (not entered), and 8 bytes through `GetInt64` at `0x004190b0` (not entered). Calls `QuestAcceptConfirm_Fire` at `0x005019a0` (not entered) with `ecx` equal to that uint32, `edx` equal to the string, and one stack pointer to the 8 bytes. No store in this body. Returns 1.

## 0x000002ab

`Player_C_SummonRequestGate` at `0x005e6140`, size 116. Registered from `0x005e3010`. Does not compare the opcode and does not switch.

Reads 8 bytes through `GetInt64` at `0x004190b0` (not entered), one uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered), and one uint32 through `CDataStore_ReadU32_ApplyValues` at `0x00418fb0` (not entered).

Pushes `0x649` and calls `TheActivePlayerGetter` at `0x00468550`. That function does not read the pushed constant. If the dword at `0x00b41414` is 0 it returns two zero uint32s. Otherwise it returns the uint32 at that object `+0xc0` and the uint32 at `+0xc4`. `TheTypedLookup` at `0x00468460` is then called with `ecx` equal to `0x10`, `edx` equal to `0x0086018c` (the exe path `E:\build\buildWoW\WoW\Source\Object\ObjectClient\Player_C.cpp`), and three stack dwords: the low return, the high return, and the leftover `0x649`. `0x00468460` calls `0x00464870` (not entered) with the two returned uint32s. It returns 0 if that call returns 0. If the call is nonzero, it keeps that pointer only when the dword at `[[pointer+8]+8]` shares a bit with `ecx`; otherwise it returns 0. It does not read `edx` or the third stack dword. `ret 0xc` drops all three.

Compares the lookup with 0. Nonzero calls `Unit_C_IsDeadOrGhost` at `0x00605f30` with `ecx` the looked-up pointer. That function returns 1 when the dword at `[[ecx+0x110]+0x40]` is less than or equal to 0. When that dword is greater than 0, it returns 0 if bit 4 of the dword at `[[ecx+8]+8]` is clear, or if that bit is set and bit 4 of the dword at `[[[ecx+0xe68]+8]]` is clear; otherwise it returns 1. A nonzero result returns 1 from the handler without the arm call. A zero lookup also takes the arm call.

`Player_ArmSummonConfirm` at `0x004963a0` stores the `ReadU32` value at `0x00b4e354`, the low half of the 8 bytes at `0x00b4e358`, and the high half at `0x00b4e35c`. `edx` into that call is the `ApplyValues` uint32. It calls `0x0042c010` (not entered), adds that uint32 to the return, and stores the sum at `0x00b4e350`. It then calls `FrameScript_SignalEvent` at `0x00703e50` (not entered) with `ecx` equal to `0x204`. The handler returns 1.

## 0x0000012b

`Player_C_LearnedSpell` at `0x005e61c0`, size 368. Registered from `0x005e3010`. Does not compare the opcode. The lookup result selects the arm.

Reads one uint16 through `CDataStore_ReadU16_WorldPacket` at `0x00418db0` (not entered), then one uint16 through `TheTwoByteReader` at `0x00418d30` (not entered).

Pushes `0x90` and uses the same `0x00468550` / `0x00468460` pair as `0x000002ab`. The mask in `ecx` is `0x10`. `edx` is `0x0085f948`, the exe path `E:\build\buildWoW\WoW\Source\Object\ObjectClient\Player_C.h`. The pushed `0x90` is not read. `0x00464870` is not entered.

Nonzero lookup: calls `Player_ApplyLearnedSpell` at `0x005e9c20` (not entered) with `ecx` the looked-up pointer and four stack arguments: the first uint16, the second uint16 sign-extended, 1, and 1. Returns 1. Does not touch `0x00c4d2a4`.

Zero lookup: appends a 4-byte record. Count is the dword at `0x00c4d2a4`, capacity at `0x00c4d2a0`, storage at `0x00c4d2a8`, step at `0x00c4d2ac`. If capacity is below `count + 1`, and the step dword is 0: a need of `0x40` or more stores `0x40` at `0x00c4d2ac` and uses that step; a smaller need keeps the highest single bit of the need (the need itself when it is already a single bit), and a result below 1 becomes 1, without writing `0x00c4d2ac`. If `need % step` is not 0, need becomes `need + (step - need % step)`. Stores that need at `0x00c4d2a0`. Calls `SMem3_ReallocCopyZeroTail` at `0x00646320` (not entered) with the old storage, `need * 4`, the exe tag `.?AUInitialSpellStruct@@` at `0x0086014c`, `0xfffffffe`, and `0x10`. Stores the return at `0x00c4d2a8`. If that return is 0, calls `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) with `need * 4`, the same tag, `0xfffffffe`, and 0, and stores that pointer. If the old storage was not 0, copies `min(need, old count)` dwords, skipping a null destination slot, then calls `SMem3_FreeLockedAlways1` at `0x00646430` (not entered) with the old pointer, the same tag, `0xfffffffe`, and 0.

Stores the first uint16 at `storage + count * 4` and the second uint16 at `+2`. Adds 1 to `0x00c4d2a4`. Returns 1 even when both allocations returned 0.

## 0x0000012c

`Player_C_ReplaceInitialSpell` at `0x005e6330`, size 466. Registered from `0x005e3010`. Does not compare the opcode. The lookup result selects the arm. The zero-lookup arm then splits on whether the first uint16 is already stored.

Reads two uint16s through `CDataStore_ReadU16_WorldPacket` at `0x00418db0` (not entered). The first is the match value. The second is the replacement.

Calls `ActionBar_ReplaceMatchedSpell` at `0x004e5e60` (not entered) with `ecx` the first uint16 and `edx` the second, then `SpellBook_RemoveThenLearn` at `0x004b2f50` (not entered) with the same two registers. Then the same `0x00468550` / `0x00468460` pair as `0x0000012b`, mask `0x10`, `edx` `0x0085f948`, pushed `0x90` not read. `0x00464870` is not entered.

Nonzero lookup: `Player_RemoveLearnedSpell` at `0x005e9fe0` (not entered) with `ecx` the looked-up pointer, the first uint16, and 1. Then `Player_ApplyLearnedSpell` at `0x005e9c20` (not entered) with `ecx` that pointer, the second uint16, and three zeros.

Zero lookup: scans `0x00c4d2a8` for `i` from 0 while `i` is below `0x00c4d2a4`. Compares the uint16 at `storage + i * 4` with the first uint16. Equal stores the second uint16 over that uint16 and stops. The uint16 at `+2` is left as it was. If no match, including a zero count, grows with the same rule as `0x0000012b` and appends one record: the second uint16 at `+0` and 0 at `+2`, then adds 1 to `0x00c4d2a4`.

Both arms then call `Player_C_TalentPointsSpent` at `0x004f2f10` (not entered) and `Player_C_RefreshTrainerList` at `0x004d7d40` (not entered) with no arguments set. Returns 1.

## 0x0000012a

`SpellHistory_ReadCountsThenPushItems` at `0x005e6510`, size 358. Registered from `0x005e3010`. Does not compare the opcode and does not switch.

Reads one byte through `TheByteReader` at `0x00418cb0` (not entered). That byte is not used again in this body. Reads one uint16 through `CDataStore_ReadU16_WorldPacket` at `0x00418db0` (not entered).

Compares that uint16, unsigned, with `0x00c4d2a4` and with `0x00c4d2a0`. Both must be below the uint16 to grow. If `0x00c4d2ac` is 0 and the count is `0x40` or more, stores `0x40` there. If the step is 0 and the count is below `0x40`, the step argument is the highest single bit of the count, or the count when it is already a single bit, and a result below 1 becomes 1. Calls `AlignUp_AddGap_WhenModulo` at `0x005f2410` (not entered) with `ecx` equal to `0x00c4d2a0` and the count and step on the stack, then `InitialSpellStruct_ReallocPtrs` at `0x005f2430` (not entered) with `ecx` equal to `0x00c4d2a0` and that return on the stack.

Stores the uint16 at `0x00c4d2a4` whether or not it grew. If the uint16 is not 0, that many times: a uint16 through `0x00418db0` at `0x00c4d2a8 + index * 4`, and 2 bytes through `TheTwoByteReader` at `0x00418d30` (not entered) at `+2` of that record.

Reads another uint16 through `0x00418db0`. If it is not 0, that many times reads three uint16s through `0x00418db0` and two uint32s through `CDataStore_ReadU32` at `0x00418e30` (not entered). The low byte of a local becomes bit 31 of the second uint32. The second uint32 is then masked with `0x7fffffff`. Calls `SPELLHISTORY_PushItemScaledTimes` at `0x006e2c60` (not entered) with `ecx` the first uint16 and `edx` the second uint16. Its prologue stores `edx`. The stack arguments are the third uint16, the first uint32, the masked second uint32, the dword whose low byte is that bit, 0, and 0. The rest of `0x006e2c60` was not entered. Returns 1. No other store.

## 0x00000129

`Opcode129_Read120U32s` at `0x005e6680`, size 45. Registered from `0x005e3010`. Does not compare the opcode and does not switch.

Reads `0x78` uint32s through `CDataStore_ReadU32` at `0x00418e30` (not entered). Stores them at `0x00c4c2b4 + index * 4` for index `0` through `0x77`. No compare. Returns 1.

## 0x00000103

`Player_C_SmsgEmote` at `0x005e66b0`, size 117. Registered from `0x005e3010`. Does not compare the opcode and does not switch.

Reads one uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered), then 8 bytes through `GetInt64` at `0x004190b0` (not entered).

Calls `TheTypedLookup` at `0x00468460` with `ecx` equal to 8, `edx` equal to `0x0086018c`, and three stack dwords: the low uint32, the high uint32, and `0x6c1`. As in `0x000002ab`, only the two uint32s are passed to `0x00464870` (not entered), and `edx` and `0x6c1` are not read. The kept pointer must share a bit with the mask 8.

Compares the lookup with 0. Zero stores nothing and returns 1. Nonzero compares the byte at `[[object+0x110]+0x210]` with 3. Equal skips the play call. Otherwise compares the dword at `[[object+0x118]+0x40]` with mask `0x200000`. Nonzero skips the play call. Otherwise calls `Unit_C_PlayTableAnimIfNotCurrent` at `0x005fcd20` (not entered) with `ecx` the object and the uint32. Returns 1. No store in this body.

## 0x0000006f

`Opcode006f_PartyInviteRequest` at `0x005e6730`, size 53. Registered from `0x005e3010`. Does not compare the opcode and does not switch.

Reads a C string into a `0x30`-byte buffer through `GetString` at `0x004191b0` (not entered). No compare. `FrameScript_SignalEvent280Arg` at `0x0048f420` pushes that string, the exe string `%s` at `0x0082e280`, and `0x118`, then calls `0x00703f50` (not entered). Then `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `ecx` the string and stack arguments `0x3c` and the string. Returns 1. No store.

## 0x00000071

`Opcode0071_PartyInviteCancel` at `0x005e6770`, size 36. Registered from `0x005e3010`. Does not compare the opcode and does not switch.

Reads a C string into a `0x30`-byte buffer through `GetString` at `0x004191b0` (not entered). The string is not passed on. No compare. `thunk_FrameScript_SignalEventVoid` at `0x0048f440` sets `ecx` to `0x119` and jumps to `FrameScript_SignalEvent` at `0x00703e50` (not entered). Returns 1. No store.

## 0x00000074

`Opcode0074_FormatMessage44` at `0x005e67a0`, size 45. Registered from `0x005e3010`. Does not compare the opcode and does not switch.

Reads a C string into a `0x30`-byte buffer through `GetString` at `0x004191b0` (not entered). No compare. Calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `ecx` the string and stack arguments `0x44` and the string. Returns 1. No store.

Not entered: 0x0040a280, 0x00418cb0, 0x00418d30, 0x00418db0, 0x00418e30, 0x00418eb0, 0x00418fb0, 0x004190b0, 0x004191b0, 0x00419aa0, 0x00419ac0, 0x0042a5d0, 0x0042c010, 0x00464870, 0x00496720, 0x0049a870, 0x004b2f50, 0x004bf2b0, 0x004bf720, 0x004bfbd0, 0x004d7d40, 0x004e5e60, 0x004f2f10, 0x005019a0, 0x00560170, 0x00564ab0, 0x00566470, 0x00566750, 0x00567fa0, 0x005683a0, 0x00569d00, 0x005acab0, 0x005ada00, 0x005ae160, 0x005ae350, 0x005af530, 0x005af6b0, 0x005af830, 0x005af940, 0x005af9c0, 0x005afa10, 0x005afe50, 0x005e9c20, 0x005e9fe0, 0x005f2410, 0x005f2430, 0x005fcd20, 0x0063cb50, 0x0063cd00, 0x0063cd50, 0x006462e0, 0x00646320, 0x00646430, 0x0064a5a0, 0x0064a7f0, 0x00660740, 0x006e2c60, 0x00703bf0, 0x00703e50, 0x00703f50, 0x0073f727, 0x007c7a30
