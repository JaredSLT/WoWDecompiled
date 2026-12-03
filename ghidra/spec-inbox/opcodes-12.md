# opcodes-12

Server handlers. Each function below is registered for one opcode and does not compare that opcode. None of them switch. The first stack argument is unused. The second stack argument is the reader object (`ecx` for the readers below), except `0x00000169` and `0x0000017e`, which never touch it.

Readers opened for width only. `TheByteReader` at `0x00418cb0` writes 1 byte. `CDataStore_ReadU32` at `0x00418e30` and `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` each write one uint32. `TheFloatReader` at `0x00419130` writes 4 bytes. `TheEightByteReader` at `0x004190b0` writes two uint32s and advances 8. If the cursor plus that width passes the stored size, or the span check fails, the reader sets the cursor to size+1 and does not write the destination. `TheCStringReader` at `0x004191b0` is the C-string copy; the cap is the immediate at the call. No handler tests a reader return. A short read leaves the previous destination bytes and the handler still returns 1.

## 0x00000169

`Opcode169_SignalEvent` at `0x004d4ac0`, size 18. Registered from `0x004d4710`. Does not switch.

Reads nothing. `ecx` is the constant `0x17e`. Calls `0x00703e50` (not entered). Stores nothing. Failure return: none. Returns 1 (`ret 8`).

## 0x000002b7

`SmsgDuelCountdown_StoreSeconds` at `0x004d4ae0`, size 50. Registered from `0x004d4710`. Does not switch.

Reads one uint32 through `0x00418eb0` into the second-argument slot. That slot is not cleared first, so a short read leaves the reader pointer there. Multiplies that dword by `0x10624dd3` and shifts the high half right by 6 (unsigned divide by 1000). Stores the quotient at `0x00b73248`. Calls `0x004d4930` (not entered) with `ecx` 0 and `edx` 0. No compare. Failure return: none. Returns 1.

## 0x0000016a

`Duel_OnComplete` at `0x004d4b20`, size 123. Registered from `0x004d4710`. Does not switch.

Reads one byte through `0x00418cb0`. Compares `0x00b73240 | 0x00b73244` with 0. If that or is 0, skips the next block. If the byte is 0, calls `0x00496720` (not entered) with `0x136`. Stores 0 at `0x00b73240` and at `0x00b73244`. Calls `0x00703e50` (not entered) with `ecx` `0x17f`. Then, whether or not the or was 0, compares `0x00b7324c` with 0. Nonzero calls `0x00401550` (not entered) with `edx` `0x004d4930` and the exe string `ProcessCountdown` at `0x00849ffc`, then stores 0 at `0x00b7324c`. Failure return: none. Returns 1.

## 0x0000016b

`SmsgDuelWinner_FormatChat` at `0x004d4ba0`, size 154. Registered from `0x004d4710`. Does not switch. The byte selects the text key. It does not select another opcode.

Reads one byte through `0x00418cb0`, then a C string cap `0x30`, then a C string cap `0x30`, both through `0x004191b0`. Compares the byte with 0. Zero uses the exe string `DUEL_WINNER_KNOCKOUT` at `0x0084a050`. Nonzero uses `DUEL_WINNER_RETREAT` at `0x0084a068`. `edx` is `0xffffffff` and a 0 is pushed. Calls `0x00703bf0` (not entered). Then `0x0064a7f0` (not entered) writes a `0x800` stack buffer; the two C strings are the next arguments. Calls `0x0049a870` (not entered) with `edx` `0xa`, `ecx` that buffer, and ten zero stack arguments. No store to a global. Failure return: none. Returns 1.

## 0x00000122

`Faction_ApplyInitializeOpcode122` at `0x004d5640`, size 112. Registered from `0x004d5290`. Does not switch.

Reads one uint32 count through `0x00418e30`. Compares it signed with 0 (`jle` skips the loop). For each index from 0 while index < count: one byte through `0x00418cb0`, then one uint32 through `0x00418e30`. The byte is `dl` and the loop index is `ecx` to `0x004d5fc0` (not entered). The uint32 is `edx`, the loop index is `ecx`, and the stack immediate is 0, to `0x004d6330` (not entered). After the loop, calls `0x004d5430` (not entered), then `0x00703e50` (not entered) with `ecx` `0x174`. This body does not store the byte or the uint32 itself. A count with the high bit set skips the loop. Failure return: none. Returns 1.

## 0x00000313

`FactionAtWar_ReadFlagAndSignal` at `0x004d56b0`, size 86. Registered from `0x004d5290`. Does not switch.

Reads one uint32 through `0x00418e30`, then one byte through `0x00418cb0`. The uint32 is the index. Loads the byte at `0x00b73294 + index * 0x10`. Compares the packet byte with mask `2`. If that bit is set, ORs the loaded byte with `2`. If clear, ANDs it with `0xfd`. Passes the index in `ecx` and the modified byte in `dl` to `0x004d5fc0` (not entered). This body does not write `0x00b73294`. Then `0x00703e50` (not entered) with `ecx` `0x174`. Failure return: none. Returns 1.

## 0x00000123

`Faction_InitStandingIfFlagClear` at `0x004d5710`, size 73. Registered from `0x004d5290`. Does not switch.

Reads one uint32 through `0x00418e30` into the second-argument slot. That uint32 is the index. Loads the byte at `0x00b73294 + index * 0x10` and compares it with mask `1`. If the bit is set, skips the three calls and returns 1. If clear: `0x004d5a70` (not entered) with `ecx` the index and `edx` 1; then `0x004d5fc0` (not entered) with `ecx` the index and `dl` the loaded byte ORed with `1`; then `0x004d5c40` (not entered). This body does not write `0x00b73294`. Failure return: none. Returns 1 on both arms.

## 0x00000124

`Player_C_OnFactionStanding` at `0x004d5760`, size 569. Registered from `0x004d5290`. Does not switch. Row index and the flag byte select the arms below. The opcode is not one of them.

Reads one uint32 count through `0x00418eb0`. Compares it unsigned with 0 (`jbe` skips the loop). Five stack bytes start at 0: call them at_m6, at_m5, at_m4, at_m3, at_m2. For each row index from 0 while index < count, reads two uint32s through `0x00418e30` (key, then value). Loads the byte at `0x00b73294 + key * 0x10` into a working byte.

If row index is 0 and `(working & 4) == 0`, the later stack argument is 1. Otherwise it is 0. Calls `0x004d5620` (not entered) with `ecx` the key; its `eax` is the id. Calls `0x004d63a0` (not entered) with `ecx` that id; `eax` is the old rank. Calls `0x004d6330` (not entered) with `ecx` the key, `edx` the value, and that 0-or-1 stack argument. Calls `0x004d63a0` again with the same id; `eax` is the new rank.

If `(working & 5) == 0`, ORs working with `1`, calls `0x004d5a70` (not entered) with `ecx` the key and `edx` 1, and if that `eax` is not 0 sets at_m3 to 1. Compares the new rank with `2`. If new rank < 2, ORs working with `2`. Else if new rank > old rank, ANDs working with `0xfd`.

Compares working with the byte at `0x00b73294 + key * 0x10`. If they differ, calls `0x004d5fc0` (not entered) with `ecx` the key and `dl` working, sets at_m4 to 1, reloads the byte at that same address, XORs it with working, and if bit `2` of the XOR is set, sets at_m2 to 1. This body never writes `0x00b73294` itself.

If new rank != old rank: when `(working & 4) == 0` and at_m3 is 0, calls `0x0062c670` (not entered) with `ecx` the id and `edx` the new rank. When `(working & 4) == 0` and new rank > old rank, sets at_m6 to 1. Always sets at_m5 and at_m2 to 1 on this rank mismatch.

After the loop, if at_m4 is not 0, calls `0x004d5c40` (not entered). Then pushes `0x90` and calls `0x00468550` (not entered). Pushes that `edx:eax` and calls `0x00468460` (not entered) with `ecx` `0x10` and `edx` the exe string `..\Object/ObjectClient/Player_C.h` at `0x008364b4`. The lookup `eax` is the object.

If at_m5 is not 0, calls `0x004de510` (not entered) with `ecx` 0. If at_m2 is not 0 and the object is not 0, calls `0x00606e20` (not entered) with `ecx` the object. If at_m6 is not 0 and the object is 0, jumps to the signal below and skips the rest. If at_m6 is not 0 and the object is not 0: calls `0x006462e0` (not entered) with `0x90`, the exe string `E:\build\buildWoW\WoW\Source\Ui\ReputationInfo.cpp` at `0x0084a240`, `0x132`, and 0. A nonzero return is passed as `ecx` to `0x0061f490` (not entered); a zero return is kept as 0. Copies the two dwords at `[object+8]` and `[object+8]+4`. Calls `0x0061fae0` (not entered) with `ecx` the alloc result, stack `0xd`, a pointer to those two dwords, and `0x005fbf50`. Then `0x006210e0` (not entered) with `ecx` the alloc result. If the object is not 0, loads `ecx` from `[object+0x110]` and compares the uint32 at `[ecx+0x70]` with `0xa` (signed). If it is >= 10, calls `0x004b5390` (not entered) with `ecx` `0xf` and `edx` 0. Then `0x00703e50` (not entered) with `ecx` `0x174`. Failure return: none. Returns 1, including the at_m6-and-null-object jump.

## 0x000002a5

`Player_C_ReadForcedReactions` at `0x004d59a0`, size 204. Registered from `0x004d5290`. Does not switch.

Reads one uint32 count through `0x00418eb0` into the second-argument slot. The reader pointer is saved first. Compares the count unsigned with `0x00b73694`, then with `0x00b73690`. Both must be strictly less than the count or the grow is skipped. Grow: if the uint32 at `0x00b7369c` is 0, calls `0x004d7110` (not entered) with `ecx` `0x00b73690` and the count pushed, and uses `eax` as the step. There is no test of that `eax`. Unsigned-divides the count by the step. A zero remainder keeps the count. A nonzero remainder rounds up to `step - (count % step) + count`. Calls `0x004d7150` (not entered) with `ecx` `0x00b73690` and that rounded count. Stores the original count at `0x00b73694` even when the grow was skipped and even when the count is 0.

If the count is not 0, for index from 0 while index < count: one uint32 through `0x00418e30` at `[0x00b73698] + index * 8`, then one uint32 through `0x00418e30` at that address + 4. Then the same `0x90` / `0x00468550` / `0x00468460` pair as `0x00000124` (`ecx` `0x10`, `edx` `0x008364b4`). Compares the lookup `eax` with 0. Nonzero calls `0x00606e20` (not entered) with `ecx` that `eax`. Failure return: none. Returns 1.

## 0x000001cf

`QuestTimer_ReadU32_Store_bb7494` at `0x004de400`, size 32. Registered from `0x004de390`. Does not switch.

Reads one uint32 through `0x00418e30` into the second-argument slot. Passes it in `ecx` to `0x004deef0` (not entered). This body stores nothing and compares nothing. Failure return: none. Returns 1.

## 0x0000017d

`SmsgGossipMessage_ReadOptions` at `0x004e26e0`, size 274. Registered from `0x004e1ef0`. Does not switch. The two counts select how many records are filled. The opcode does not select an arm.

Reads 8 bytes through `0x004190b0` into a stack pair. Passes a pointer to that pair in `ecx` to `0x004e1fa0` (not entered). Calls `0x004e26a0` (not entered) with no argument setup in this body. Reads one uint32 through `0x00418e30` (kept and later passed as `ecx` to `0x004e2010`). Reads a second uint32 through `0x00418e30`. Compares that second uint32 unsigned with `0x10`. If it is >= `0x10`, replaces it with `0xf`. Compares the result signed with 0 (`jle` skips). For each index while index < that count, stride `0x80c`, base `0x00bbbe90`: uint32 through `0x00418e30` stored at record+`0x800`; byte through `0x00418cb0` stored zero-extended as a uint32 at record+`0x808`; byte through `0x00418cb0` stored at record+`0x804`; C string cap `0x800` through `0x004191b0` at record+0.

Reads a third uint32 through `0x00418e30` into the same slot as the clamped count. Compares it signed with 0 (`jle` skips). There is no clamp. A value >= `0x80000000` skips. For each index while index < that count, stride `0x20c`, base `0x00bb74c0`: uint32 at record+0, uint32 at record+`0x8`, uint32 at record+`0x4`, all through `0x00418e30`, then a C string cap `0x200` through `0x004191b0` at record+`0xc`. Calls `0x004e2010` (not entered) with `ecx` equal to the first uint32, the one read before the option count. Failure return: none. Returns 1.

## 0x0000017e

`Gossip_SetInteractGuidZeroRet1` at `0x004e2800`, size 55. Registered from `0x004e1ef0`. Does not switch.

Reads nothing. Zeros two stack dwords and calls `0x004e1fa0` (not entered) with `ecx` pointing at them. Stores nothing else. Failure return: none. Returns 1.

## 0x00000224

`AreaPOI_ReadFloatsAndString_Fill` at `0x004e2840`, size 123. Registered from `0x004e1ef0`. Does not switch.

Reads, in order: uint32 through `0x00418e30`, float through `0x00419130`, float through `0x00419130`, uint32 through `0x00418e30`, uint32 through `0x00418e30`, C string cap `0x40` through `0x004191b0`. No compare. Calls `0x006dac10` (not entered), which pops five stack arguments. `ecx` is the constant `1`. `edx` is the first uint32. The stack order is the first float, the second float, the second uint32, the third uint32, then the string buffer. This body has no other store. Failure return: none. Returns 1.

## 0x000002cb

`INSTANCE_SAVED` at `0x004e7e60`, size 155. Registered from `0x004e7c70`. Does not switch. The uint32 selects the text arm. It is not an opcode compare.

Reads one uint32 through `0x00418e30`. Compares it with 0, then with 1. Zero: `0x00703bf0` (not entered) with `ecx` the exe string `INSTANCE_SAVED` at `0x0084c388`, `edx` `0xffffffff`, and a pushed 0; then `0x0064a5a0` (not entered) copies that text into a `0x800` stack buffer with cap `0x800`. One: the same `0x00703bf0` call, then `0x0064a7f0` (not entered) formats that buffer with the exe string `(Debug-Only Lock Notice) %s` at `0x0084c36c` and the text. Any other value does not write the buffer. All three arms then call `0x0049a870` (not entered) with `edx` `0xa`, `ecx` that buffer, and ten zero stack arguments. No global store. Failure return: none. Returns 1.

## 0x000001ff

`LfgList_ReadOpcode1ff` at `0x004e8dc0`, size 410. Registered from `0x004e7c70`. Does not switch. `0x00bc7620` and a byte compare with `3` select the calls below.

If `0x00bc7620` is not 0, and `0x00bc7618` is not 0 (unsigned): for each pointer in the array at `0x00bc6fd8`, count `0x00bc7618`, and for offsets `0`, `4`, and `8`: if the byte at `pointer + offset + 0x3b` equals `3`, mask the uint32 at `pointer + offset + 0x38` with `0xffffff` and call `0x00563280` (not entered) with `ecx` `0x00c0e1b0` and stack arguments that masked value, `0x004e8f60`, and 0. Then stores 0 at `0x00bc7620`. The bytes at `0x004e8f60` are `call 0x004e8d30` / `ret 8`. `0x004e8d30` was not entered.

Then reads one uint32 through `0x00418eb0` into `0x00bc7618`, and one uint32 through `0x00418eb0` into `0x00bc761c`. Compares `0x00bc7618` unsigned with `0x32`. If it is >= `0x32`, stores `0x32` there. If the count is 0, skips the fill. For each pointer at `0x00bc6fd8`, while the index < count: C string cap `0x30` through `0x004191b0` at `pointer+0`; uint32 through `0x00418e30` at `pointer+0x30`; uint32 through `0x00418e30` at `pointer+0x34`; then for offset `0x38`, `0x3c`, and `0x40`, a uint32 through `0x00418e30` at `pointer+offset`. If the byte at `pointer+offset+3` equals `3`, masks that uint32 with `0xffffff`, calls `0x00468550` (not entered) with no stack argument, and calls `0x00562a40` (not entered) with `ecx` `0x00c0e1b0`. The five stack arguments are the masked uint32, a pointer to the getter's `edx:eax`, `0x004e8f60`, 0, and 0. If that `eax` is 0, increments `0x00bc7620`. After the three uint32s, a C string cap `0x80` through `0x004191b0` at `pointer+0x44`. There is no null test on the pointer.

Compares `0x00bc7620` with 0. Zero calls `0x00703e50` (not entered) with `ecx` `0x214`. Failure return: none. Returns 1.

## 0x00000329

`Player_FormatMsg1c8IfByte0` at `0x004e8f70`, size 44. Registered from `0x004e7c70`. Does not switch.

Reads one byte through `0x00418cb0`. Compares it with 0. Zero calls `0x00496720` (not entered) with `0x1c8`. Nonzero skips that call. No store. Failure return: none. Returns 1.

## 0x00000061

`CreatureCache_ReadPacketWithFlag1` at `0x005550e0`, size 28. Registered from `0x00554ff0`. Does not switch.

Reads nothing. `ecx` is `0x00c0e354`. Pushes `1`, then the reader object, and calls `0x00556e20` (not entered). No compare. No store in this body. Failure return: none. Returns 1.

## 0x0000005f

`GameObjectCache_ReadPacketWithFlag1` at `0x00555100`, size 28. Registered from `0x00554ff0`. Does not switch.

Reads nothing. `ecx` is `0x00c0e318`. Pushes `1`, then the reader object, and calls `0x005588e0` (not entered). No compare. No store in this body. Failure return: none. Returns 1.

## 0x000002c5

`ItemNameCache_ReadPacketWithFlag1` at `0x00555120`, size 28. Registered from `0x00554ff0`. Does not switch.

Reads nothing. `ecx` is `0x00c0e2dc`. Pushes `1`, then the reader object, and calls `0x0055a310` (not entered). No compare. No store in this body. Failure return: none. Returns 1.

## 0x00000058

`ItemCache_ReadPacketWithFlag1` at `0x00555140`, size 28. Registered from `0x00554ff0`. Does not switch. This is not the `0x00000059` function. The two wrappers do not share a switch. They differ by the immediate.

Reads nothing. `ecx` is `0x00c0e2a0`. Pushes `1`, then the reader object, and calls `0x0055bdb0` (not entered). No compare. No store in this body. Failure return: none. Returns 1.

## 0x00000059

`ItemCache_HandleOpcode59` at `0x00555160`, size 28. Registered from `0x00554ff0`. Does not switch. Same callee and same `ecx` as `0x00000058`. The immediate here is `0`, not `1`.

Reads nothing. `ecx` is `0x00c0e2a0`. Pushes `0`, then the reader object, and calls `0x0055bdb0` (not entered). No compare. No store in this body. Failure return: none. Returns 1.

## 0x00000180

`NPCCache_HandleOpcode180` at `0x00555180`, size 28. Registered from `0x00554ff0`. Does not switch.

Reads nothing. `ecx` is `0x00c0e264`. Pushes `1`, then the reader object, and calls `0x0055d8b0` (not entered). No compare. No store in this body. Failure return: none. Returns 1.

## 0x00000051

`NameCache_StoreOrRemoveByEmptyName` at `0x005551a0`, size 227. Registered from `0x00554ff0`. Does not switch. The first byte of the first C string selects the arm. The mask compare is a second arm inside the nonempty path.

Zeros the two dwords of an 8-byte slot and the first byte of a `0x30` buffer. Reads 8 bytes through `0x004190b0` into that slot, a C string cap `0x30` through `0x004191b0`, a C string cap `0x100` through `0x004191b0`, then three uint32s through `0x00418eb0`. The three uint32s are not passed on and are not stored. Compares the first byte of the `0x30` string with 0. Zero calls `0x0055f6f0` (not entered) with `ecx` `0x00c0e228` and the two dwords from the 8-byte read, then returns 1. Nonzero calls `0x0055f310` (not entered) with `ecx` `0x00c0e228`, the `0x30` buffer, and those two dwords. Then `xor ecx, ecx` / `test ecx, ecx` / `jne` is never taken. Compares `(second dword & 0xf0000000)` with `0x90000000`. Equal calls `0x00560370` (not entered) with `ecx` `0x00c0e228` and both dwords, then returns 1. Not equal returns 1. The `0x100` string is not passed to either call. Failure return: none. Every arm returns 1.

## 0x00000055

`GuildStats_StoreOrRemoveQueryBody` at `0x00555290`, size 97. Registered from `0x00554ff0`. Does not switch. The byte at the buffer + 4 selects the arm.

Reads nothing in this body. Passes the reader object on the stack and a `0x2f8` stack buffer in `ecx` to `0x0062f260` (not entered). This body does not zero that buffer. Compares the byte at buffer+4 with 0. Nonzero calls `0x00561070` (not entered) with `ecx` `0x00c0e1ec`, the buffer pointer, and the uint32 at buffer+0, and returns 1. Zero calls `0x00561390` (not entered) with `ecx` `0x00c0e1ec` and the uint32 at buffer+0, and returns 1. Failure return: none.

## 0x0000005d

`QuestCache_ReadPacketStoreOrRelease` at `0x00555300`, size 344. Registered from `0x00554ff0`. Does not switch. The byte at record+`0x9c` selects the arm.

Reads nothing in this body. Calls `0x0040a280` (not entered) with `eax` `0x18dc`, then builds a stack record and passes it in `ecx` with the reader object on the stack to `0x006dbf60` (not entered). Before that call, the stores from the record base are: uint32 `0` at `0x00` through `0x38` step 4; uint32 `0` at `0x3c`, `0x40`, `0x44`, `0x48`; uint32 `1` at `0x4c`, `0x50`, `0x54`, `0x58`; uint32 `0` at `0x5c`, `0x60`, `0x64`, `0x68`, `0x6c`, `0x70`; uint32 `1` at `0x74`, `0x78`, `0x7c`, `0x80`, `0x84`, `0x88`; uint32 `0` at `0x8c`, `0x90`, `0x94`, `0x98`; byte `0` at `0x9c`, `0x29c`, `0xa9c`, and `0x129c`. For `i` in 0..3: uint32 `0` at `0x149c+i*4`, `0x14ac+i*4`, `0x14bc+i*4`, and `0x14cc+i*4`, and byte `0` at `0x14dc+i*0x100`. Bytes between those stores are not written here.

Compares the byte at record+`0x9c` with 0. Nonzero calls `0x00562c80` (not entered) with `ecx` `0x00c0e1b0`, the record pointer, and the uint32 at record+0, and returns 1. Zero calls `0x00563150` (not entered) with `ecx` `0x00c0e1b0` and the uint32 at record+0, and returns 1. Failure return: none.

Not entered: 0x00401550, 0x0040a280, 0x00468460, 0x00468550, 0x00496720, 0x0049a870, 0x004b5390, 0x004d4930, 0x004d5430, 0x004d5620, 0x004d5a70, 0x004d5c40, 0x004d5fc0, 0x004d6330, 0x004d63a0, 0x004d7110, 0x004d7150, 0x004de510, 0x004deef0, 0x004e1fa0, 0x004e2010, 0x004e26a0, 0x004e8d30, 0x00556e20, 0x005588e0, 0x0055a310, 0x0055bdb0, 0x0055d8b0, 0x0055f310, 0x0055f6f0, 0x00560370, 0x00561070, 0x00561390, 0x00562a40, 0x00562c80, 0x00563150, 0x00563280, 0x005fbf50, 0x00606e20, 0x0061f490, 0x0061fae0, 0x006210e0, 0x0062c670, 0x0062f260, 0x006462e0, 0x0064a5a0, 0x0064a7f0, 0x006dac10, 0x006dbf60, 0x00703bf0, 0x00703e50
