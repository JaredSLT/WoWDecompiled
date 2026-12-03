# opcodes-09

Server handlers. The opcode is edx. The packet pointer is the second stack dword. The first stack dword is unnamed. A lookup callee is not entered; its ecx and edx are the registers measured at the call. Paths are exe strings.

## 0x000001ea

`Player_C_OnItemExpireTime` at `0x005e4f30`, size 288. Registered from `0x005e3010`. edx minus `0x1ea` selects this arm. `0x1eb` is the next arm. Any other edx returns 0 after the shared read below.

Shared, before the compare: one 8-byte read through `TheEightByteReader` at `0x004190b0` (not entered), two uint32s. Then `TheTypedLookup` at `0x00468460` (not entered) with ecx `2`, edx the bytes at `0x0086018c` (`E:\build\buildWoW\WoW\Source\Object\ObjectClient\Player_C.cpp`), and stack low uint32, high uint32, `0x392`. The `0x392` is an argument, not a packet compare.

This arm then reads one uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered). The lookup result is compared with 0. Nonzero calls `Item_C_SetDurationMs` at `0x005d9c00` (not entered) with ecx the lookup and that uint32 on the stack. Zero skips the call. No store in this body. Returns 1.

## 0x000001eb

`Player_C_OnItemExpireTime` at `0x005e4f30`, size 288, registered from `0x005e3010`. edx minus `0x1ea`, then minus 1, selects this arm. It does not take the `0x1ea` arm.

After the same leading 8-byte read and the `0x392` lookup, it reads a uint32, a second uint32, and a second 8-byte pair through `0x004190b0`. The first lookup is compared with 0. Nonzero calls `Item_C_SetSlotDurationMs` at `0x005d9cc0` (not entered) with ecx the lookup and stack nearest the first of those two uint32s, then the second, and returns 1.

Zero calls `TheTypedLookup` again, ecx `0x10`, edx the same `Player_C.cpp` path, stack the second 8-byte pair's low, high, and `0x3ac`. If that returns 0, `TheActivePlayerGetter` at `0x00468550` (not entered) is called with stack `0x90`, then `TheTypedLookup` with ecx `0x10`, edx the bytes at `0x0085f948` (`E:\build\buildWoW\WoW\Source\Object\ObjectClient\Player_C.h`), and stack the getter's two returned uint32s. There is no `0x90` on that lookup. If this lookup is also 0, return 1 and do not store.

If either of those two lookups is nonzero, `PlayerPendingItemExpiration_Enqueue0x18` at `0x005ebd40` (not entered) is called with ecx that lookup and stack nearest the first 8-byte low, then its high, then the first extra uint32, then the second. Returns 1. No store in this body.

## 0x0000007e

`Party_ReadMemberStatsPacket` at `0x005e5110`, size 1023. Registered from `0x005e3010`. The body compares edx with `0x2f2` only. `0x7e` does not match, so it keeps the previous 0x148-byte record. It does not return 0.

Reads, in order:

One packed guid through `TheByteReader_OrShiftedBytes` at `0x00642ed0` (not entered), out as two uint32s. `PartyFrame_MemberRecordForGuid` at `0x004e8820` (not entered) is called with ecx pointing at those two uint32s. `RaidMember_FindByGuidPlus10` at `0x004bb0f0` (not entered) is called the same way. 0x52 dwords (0x148 bytes) are copied from the party pointer if it is nonzero, else from the raid pointer if it is nonzero, else zeroed. Because edx is not `0x2f2`, those 0x148 bytes are copied again into the working record. Unset mask bits keep those bytes.

One uint32 mask through `CDataStore_ReadU32_ApplyValues` at `0x00418fb0` (not entered). Bits are tested low to high. A clear bit skips that read. Offsets are into the 0x148-byte working record.

- Bit `0x1`: byte at `at_0x8` through `TheByteReader` at `0x00418cb0` (not entered).
- Bit `0x80000000`, always, not a read: if set, `at_0x8` is ORed with `0x20`; if clear, `at_0x8` is ANDed with `0xdf`. This runs even when bit `0x1` was clear, so it edits the byte already in the record.
- Bit `0x2`: uint16 at `at_0xa` through `CDataStore_ReadU16_WorldPacket` at `0x00418db0` (not entered).
- Bit `0x4`: uint16 at `at_0xc` through `0x00418db0`.
- Bit `0x8`: byte at `at_0x9` through `0x00418cb0`.
- Bit `0x10`: uint16 at `at_0xe` through `0x00418db0`.
- Bit `0x20`: uint16 at `at_0x10` through `0x00418db0`.
- Bit `0x40`: uint16 at `at_0x12` through `0x00418db0`.
- Bit `0x80`: uint16 at `at_0x14` through `0x00418db0`.
- Bit `0x100`: two uint16s at `at_0x16` and `at_0x18` through `TheTwoByteReader` at `0x00418d30` (not entered).
- Bit `0x200`: one uint32 inner mask through `0x00418fb0`, then for index 0 through 31, if that bit is set, a uint16 at `at_0x1a` plus index times 2 through `0x00418db0`.
- Bit `0x400`: one uint16 inner mask through `0x00418db0`, then for index 0 through 15, if that bit is set, a uint16 at `at_0x5a` plus index times 2.
- Bit `0x800`: 8 bytes at `at_0x80` through `0x004190b0`.
- Bit `0x1000`: C string at `at_0x88`, cap `0x50`, through `TheCStringReader` at `0x004191b0` (not entered).
- Bit `0x2000`: uint16 at `at_0xda` through `0x00418db0`.
- Bit `0x4000`: uint16 at `at_0xdc` through `0x00418db0`.
- Bit `0x8000`: uint16 at `at_0xde` through `0x00418db0`.
- Bit `0x10000`: byte at `at_0xd8` through `0x00418cb0`.
- Bit `0x20000`: uint16 at `at_0xe0` through `0x00418db0`.
- Bit `0x40000`: uint16 at `at_0xe2` through `0x00418db0`.
- Bit `0x80000`: one uint32 inner mask through `0x00418fb0`, then uint16s at `at_0xe4` plus index times 2 for each set bit 0 through 31.
- Bit `0x100000`: one uint16 inner mask through `0x00418db0`, then uint16s at `at_0x124` plus index times 2 for each set bit 0 through 15.

Bits `0x200000` through `0x40000000` are not tested. Bytes `at_0x0` through `at_0x7` are not written by a read. The bit-`0x400` loop stops at `at_0x7a`. The bit-`0x100000` loop stops at `at_0x144`. The record size is `0x148`.

`RecordPair_DiffMaskOrSStrCmpN` at `0x005e5510` (not entered) is called with ecx the previous 0x148 bytes and edx the working record. Its return replaces the mask local. If the party pointer is nonzero, the working record is copied onto it. If the raid pointer is nonzero, the working record is copied onto it too. `Player_C_ApplyPartyMemberStats` at `0x005e5720` (not entered) is called with ecx pointing at the packed-guid uint32 pair, edx the diff return, and stack nearest the previous record, then the working record. Returns 1.

## 0x000002f2

`Party_ReadMemberStatsPacket` at `0x005e5110`, size 1023, registered from `0x005e3010`. edx equal to `0x2f2` selects the zero arm: the working 0x148 bytes are cleared after the party-or-raid snapshot is taken. The snapshot itself is still the party record, else the raid record, else zeros, and it is the old side of the diff. The mask reads, the bit-`0x80000000` edit of `at_0x8`, the copies back onto the party and raid pointers, and the call to `0x005e5720` are the same as `0x0000007e`. Unset mask bits stay 0. Returns 1. No failure return.

## 0x000001b1

`Player_C_TrainerListOrBuyFailed` at `0x005e5f10`, size 253. Registered from `0x005e3010`. Reads nothing. `TheActivePlayerGetter` at `0x00468550` (not entered) is called with no stack argument. A zero 64-bit return returns 0. Otherwise `TheTypedLookup` at `0x00468460` (not entered) is called with ecx `0x10`, edx the `Player_C.cpp` path at `0x0086018c`, and stack the two returned uint32s and `0x5fc`. A zero lookup returns 0. edx minus `0x1b1` selects this arm, which calls `Player_C_TrainerList` at `0x005dca60` (not entered) with ecx the lookup and the packet pointer on the stack, and returns that value. No store in this body. edx that is neither `0x1b1` nor `0x1b4` returns 0 after the same gate.

## 0x000001b4

`Player_C_TrainerListOrBuyFailed` at `0x005e5f10`, size 253, registered from `0x005e3010`. Same player gate as `0x000001b1`; a zero getter or a zero lookup returns 0 before the opcode test. edx minus `0x1b1`, then minus 3, selects this arm.

Reads an 8-byte pair through `0x004190b0`, then two uint32s through `0x00418e30`. The 8 bytes are not used again in this body. The second uint32 is compared with 0, then 1, then 2.

- 0: `ConsoleClient_VWriteLineStack0c` at `0x0063cd00` (not entered) with the bytes at `0x008604bc` (`Trainer service %d unavailable`), a 0, and the first uint32. Return 1.
- 1: the same call with `0x00860494` (`Not enough money for trainer service %d`), a 0, and the first uint32. Return 1.
- 2: the same call with `0x00860464` (`Not enough skill points for trainer service %d`), a 0, and the first uint32.
- Any other value: no print.

Returns 1. No store in this body.

## 0x000000ae

`Player_C_HandleReadItem` at `0x005e7d90`, size 59. Registered from `0x005e3010`. Reads nothing. The body does not compare edx with `0xae` or `0xaf`. Both opcodes take this path. `TheActivePlayerGetter` at `0x00468550` (not entered) is called with stack `0x90`. `TheTypedLookup` at `0x00468460` (not entered) is called with ecx `0x10`, edx the `Player_C.h` path at `0x0085f948`, and stack the getter's two uint32s. A zero lookup skips the next call and still returns 1. Nonzero calls `Player_C_ReadItemResult` at `0x005ec600` (not entered) with ecx the lookup, stack nearest the packet, then edx (the opcode). No store. Returns 1.

## 0x000000af

`Player_C_HandleReadItem` at `0x005e7d90`, size 59, registered from `0x005e3010`. Reads nothing. No compare against `0xaf`. Same path as `0x000000ae`: getter argument `0x90`, lookup ecx `0x10` and the `Player_C.h` path, and on a nonzero lookup `0x005ec600` with the opcode forwarded. A zero lookup still returns 1. No store.

## 0x000000dd

`Unit_C_HandleMonsterMove` at `0x00603f00`, size 141. Registered from `0x006033c0`. The only opcode compare is edx equal to `0x2ae`. `0xdd` does not match, so it does not read a second packed guid.

Reads one packed guid through `0x00642ed0` (not entered), two uint32s. `TheTypedLookup` at `0x00468460` (not entered) is called with ecx `8`, edx the bytes at `0x00860c0c` (`E:\build\buildWoW\WoW\Source\Object\ObjectClient\Unit_C.cpp`), and stack low, high, and `0x4dd`. A zero lookup stores the unnamed uint32 at packet `+0x10` into packet `+0x14` and returns 0.

A nonzero lookup pushes two zero uint32s and calls `Movement_SendHeartbeat0xee` at `0x00617100` (not entered) with ecx the lookup plus `0x9a8`. Then `Unit_C_ApplyMonsterMove` at `0x006018f0` (not entered) with ecx the lookup, stack nearest edx, then the packet. Returns 1. No other store.

## 0x000002ae

`Unit_C_HandleMonsterMove` at `0x00603f00`, size 141, registered from `0x006033c0`. edx equal to `0x2ae` selects the second packed-guid arm. The first packed guid, the `0x4dd` lookup, and the miss path are the same as `0x000000dd`: miss copies packet `+0x10` to packet `+0x14` and returns 0. On a hit this arm reads a second packed guid through `0x00642ed0` and passes its low then its high to `0x00617100` with ecx lookup plus `0x9a8`, then calls `0x006018f0` with the opcode and the packet. Returns 1.

## 0x00000131

`Spell_C_DispatchStartOrGo` at `0x006e7640`, size 187. Registered from `0x006e7150`. edx minus `0x131` selects this arm. `0x132` is the next value. Any other edx still performs the three reads and returns 1.

Reads two packed guids through `0x00642ed0` (not entered), each two uint32s, then one uint32 through `0x00418e30` (not entered). This arm calls `Spell_C_HandleSpellStart` at `0x006e7700` (not entered). ecx points at 16 bytes: first low, first high, second low, second high. edx points at the second pair. Stack nearest is the uint32, then the packet. No store in this body. Returns 1.

## 0x00000132

`Spell_C_DispatchStartOrGo` at `0x006e7640`, size 187, registered from `0x006e7150`. edx minus `0x131`, then minus 1, selects this arm. Same two packed guids and the same uint32 as `0x00000131`. Calls `Spell_C_HandleSpellGo` at `0x006e7a70` (not entered) with the same ecx, edx, and stack shape as the `0x131` call. No store. Returns 1.

## 0x00000135

`Spell_On1de_RefreshOrRetireNode` at `0x006e9670`, size 129. Registered from `0x006e7150`. The retire compare is edx equal to `0x1e1`, which neither registered opcode is. `0x135` fails that compare. The later compare is edx equal to `0x1de`; `0x135` makes that flag 0.

Reads one uint32 through `0x00418e30` (not entered), then 8 bytes through `0x004190b0` (not entered). The low uint32 is compared with `DAT_00b714a0`. The high uint32 is compared with `DAT_00b714a4`. Both equal yields 1, otherwise 0. This opcode does not call `SpellNode_RetireHeadSignalGcdOrVisual`. It calls `Spell_StoreMoveRefreshSignalGcdOrVisual` at `0x006e3050` (not entered) with ecx the uint32 just read, edx the handler's first stack dword, stack nearest the 0/1 compare result, then 0. No store in this body. Returns 1.

## 0x000001de

`Spell_On1de_RefreshOrRetireNode` at `0x006e9670`, size 129, registered from `0x006e7150`. Same uint32 and same 8-byte read as `0x00000135`, and the same compare against `DAT_00b714a0` and `DAT_00b714a4`. edx is not `0x1e1`, so it does not take the retire call. edx equal to `0x1de` selects flag 1 as the second stack argument of `0x006e3050`. ecx is still the uint32, edx is still the first stack dword, and the nearest stack argument is still the 0/1 guid compare. No store. Returns 1.

## 0x00000266

`HandleSetSpellModifier` at `0x006e9950`, size 123. Registered from `0x006e7150`. The only opcode compare is edx equal to `0x267`. `0x266` does not match, so it stores into `DAT_00cead60`.

Reads a byte through `0x00418cb0` (not entered), a second byte through `0x00418cb0`, and a uint32 through `0x00418e30` (not entered). No compare on either byte. Index is the first byte times `0x1d` plus the second byte. Stores the uint32 at `DAT_00cead60` plus index times 4. Then `Player_C_RefreshTrainerList` at `0x004d7d40` (not entered) with no arguments. Returns 1.

## 0x00000267

`HandleSetSpellModifier` at `0x006e9950`, size 123, registered from `0x006e7150`. edx equal to `0x267` selects this arm. Same byte, byte, and uint32 as `0x00000266`. Same index, first byte times `0x1d` plus the second byte. Stores the uint32 at `DAT_00cecb30` plus index times 4. Then `0x004d7d40` (not entered). Returns 1.

## 0x000001cb

`Opcode1cb_UI_ERROR_MESSAGE` at `0x00401800`, size 78. Registered from `0x00401570`. One opcode, no arm. Reads one C string through `0x004191b0` (not entered), cap `0x400`, into a local buffer. No compare. `FrameScript_SignalUiInfoOrError` at `0x004945b0` (not entered) is called with ecx the buffer and edx `1`. `ConsoleClient_VWriteLineStack0c` at `0x0063cd00` (not entered) is called with the bytes at `0x0082e280` (`%s`), the constant `3`, and the buffer. No store. Returns 1.

## 0x000001cd

`Chat_PrintTimePlayed` at `0x00401850`, size 163. Registered from `0x00401570`. One opcode, no arm. Reads two uint32s through `0x00418e30` (not entered). No compare and no field store.

`ConsoleClient_VWriteLineStack08` at `0x0063cd50` (not entered) is called with the bytes at `0x0082e2a4` (`Time played:`). `FormatDuration_dd_dh_dm_ds` at `0x0049e9d0` (not entered) is called with ecx a 0x100-byte local, edx `0x100`, and the first uint32 on the stack. The same print callee is called with `0x0082e298` (`Total: %s`) and that local. The formatter is called again with the second uint32, edx `0x100`, and the same local. The print callee is called with `0x0082e28c` (`Level: %s`) and that local. `FrameScript_SignalEventArgs` at `0x00703f50` (not entered) is called with stack `0x103`, the bytes at `0x0082e284` (`%d%d`), the first uint32, and the second uint32. Returns 1.

## 0x0000003f

`SMSG_TransferPending_3f` at `0x00401900`, size 152. Registered from `0x00401570`. One opcode, no arm. Reads one uint32 through `0x00418e30` (not entered) after storing 0 in that slot. Then calls the function pointer at offset `0x14` of the dword at the start of the packet (not entered). A nonzero return skips the next two reads. The second slot stays 0 and the third stays `0xffffffff`. A zero return reads a uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered) and a uint32 through `0x00418e30`.

Both paths call `CursorDropThenAbortCast28` at `0x00495920` (not entered), then `0x0063cd50` (not entered) with the bytes at `0x0082e2b4` (`World transfer pending...`). If the second uint32 is 0 or the third uint32 is `0xffffffff`, `TheLoadingLabel` at `0x00406640` (not entered) is called with ecx the first uint32. Otherwise `begin_transition_by_area` at `0x004072c0` (not entered) is called with ecx the second uint32, edx the third uint32, and the first uint32 on the stack. No other store. Returns 1.

## 0x00000040

`Handle_TRANSFER_ABORT` at `0x004019a0`, size 127. Registered from `0x00401570`. One opcode. Reads one byte through `0x00418cb0` (not entered). The byte is decremented and compared unsigned with 4. Above 4 skips the chat calls. The jump table at `0x00401a20` selects the string:

- Byte 1: the bytes at `0x0082e34c` (`TRANSFER_ABORT_MAX_PLAYERS`).
- Byte 2: `0x0082e330` (`TRANSFER_ABORT_NOT_FOUND`).
- Byte 3: `0x0082e30c` (`TRANSFER_ABORT_TOO_MANY_INSTANCES`).
- Byte 4: no string. Skip the two chat calls.
- Byte 5: `0x0082e2ec` (`TRANSFER_ABORT_ZONE_IN_COMBAT`).
- Any other byte: same skip as byte 4.

The four string arms call `FrameScript_GetText` at `0x00703bf0` (not entered) with ecx that string, edx `0xffffffff`, and eleven zero dwords on the stack, then `ChatFrame_DisplayChatLine` at `0x0049a870` (not entered) with ecx that return and edx `0xa`. Every path then calls `0x0063cd50` (not entered) with the bytes at `0x0082e2d0` (`World transfer aborted...`) and `Teardown` at `0x00407e80` (not entered). No store. Returns 1.

## 0x0000003e

`Handle_SMSG_NEW_WORLD` at `0x00401b00`, size 189. Registered from `0x00401570`. One opcode, no arm. Reads one uint32 through `0x00418eb0` (not entered) into `DAT_0088262c`, then four floats through `TheFloatReader` at `0x00419130` (not entered) into `DAT_0088268c`, `DAT_00882690`, `DAT_00882694`, and `DAT_00882680`, in that order. Those five stores happen before the checks.

Calls the function pointer at offset `0x14` of the dword at the start of the packet (not entered). A zero return calls `ConsoleClient_WriteLine` at `0x0063cb50` (not entered) with ecx the bytes at `0x0082e3cc` (`Bad SMSG_NEW_WORLD\n`) and edx 0, then the function pointer at offset `0x18` of that same dword (not entered), and returns 1.

A nonzero return compares `DAT_0088262c` with 0 and with `DAT_00c0daac`. Negative, or greater than `DAT_00c0daac`, or a zero dword at `DAT_00c0daa8` plus the map id times 4, calls `0x0063cb50` with ecx the bytes at `0x0082e3b0` (`Bad SMSG_NEW_WORLD zoneID\n`) and edx 0, and returns 0. Otherwise stores the uint32 at that table entry plus 4 into `DAT_008826e4`, and calls `EvtTimer_ScheduleDelayForTls` at `0x004200a0` (not entered) with ecx 0, edx `0x00401bc0`, and stack `1`. Returns 1.

## 0x00000236

`Handle_SMSG_LOGIN_VERIFY_WORLD` at `0x00401de0`, size 212. Registered from `0x00401570`. One opcode, no arm. Reads one uint32 through `0x00418eb0` (not entered), then four floats through `0x00419130` (not entered) into locals. The first three locals are stored as 0 before the reads. `ObjectMgr_ReadFieldCCOrZero` at `0x00468580` (not entered) is called with no stack argument. The uint32 is compared with that return. Equal returns 1 and does not store the floats or the uint32.

Unequal stores the four floats into `DAT_0088268c`, `DAT_00882690`, `DAT_00882694`, and `DAT_00882680`, and stores the uint32 into `DAT_0088262c`. These stores happen before the range check. The uint32 is compared with 0 and with `DAT_00c0daac`. Negative, or greater than `DAT_00c0daac`, or a zero dword at `DAT_00c0daa8` plus the id times 4, calls `0x0063cb50` (not entered) with ecx `0x0082e3b0` (`Bad SMSG_NEW_WORLD zoneID\n`) and edx 0, and returns 0. Otherwise stores the uint32 at that table entry plus 4 into `DAT_008826e4`, and calls `NewWorld_LoadMap_SendWorldportAck0dc` at `0x00401bc0` (not entered) with ecx 0 and edx 0. Returns 1.

## 0x000000a9

`SMSG_UPDATE_OBJECT` at `0x004651a0`, size 370. Registered from `0x00465140`. The body does not compare edx. No opcode arm.

Reads one uint32 through `0x00418eb0` (not entered). That uint32 is the block count. Reads one byte through `0x00418cb0` (not entered) after storing 0 into that byte. Saves the unnamed uint32 at packet `+0x14`. Reads a second byte through `0x00418cb0` after storing 0 into that byte. The second byte is compared with `4`.

Equal to `4`: `ObjectMgr_RemoveOutOfRange` at `0x00465ec0` (not entered) with ecx the packet. Its return is subtracted from the first byte. A local flag becomes 1. The cursor is left where that callee left it.

Not equal to `4`: store the saved cursor back to packet `+0x14`. The flag stays 0.

If the adjusted first byte is not 0, `ObjectMgr_DispatchUpdatePrepass` at `0x00466010` (not entered) is called with ecx the handler's first stack dword, edx the block-count uint32, and stack nearest the flag, then the packet, then `1`. Packet `+0x14` is then restored to the value it had at that call. The same callee is always called again with the same ecx and edx, stack nearest the flag, then the packet, then `0`. Packet `+0x14` is then set back to the cursor saved after the first byte.

If the block count is not 0, the body loops that many times. Each pass reads one byte through `0x00418cb0`. The byte is compared as an index. Above `5` makes no call. The table at `0x00465314` is:

- 0: `ObjectMgr_ApplyValuesUpdate` at `0x00465330` (not entered), ecx the packet, edx 0, two zero stack dwords.
- 1: `ObjectMgr_ConsumeMovementUpdate` at `0x00465ea0` (not entered), ecx the packet.
- 2: `ObjectMgr_ReadCreateBlock` at `0x00465c50` (not entered), ecx the first stack dword, edx the packet, stack 0.
- 3: the same call with stack 1.
- 4 and 5: `ObjectMgr_ReadUpdateGuidList` at `0x00465fd0` (not entered), ecx the packet.

After the loop, while the pointer at `DAT_00b41414 + 0xb8` is nonzero and its low bit is clear: the link pair is the two dwords at `*(DAT_00b41414 + 0xb0)` plus that pointer. If the first of those dwords is nonzero, it is unlinked with the low-bit form used at that site, and both dwords are stored as 0. Then the function pointer at offset `0xc` of the pointer stored at the start of the node is called (not entered). Returns 1. No failure return.

## 0x000001f6

`SMSG_COMPRESSED_UPDATE_OBJECT` at `0x004672f0`, size 314. Registered from `0x00465140`. One opcode. It does not switch on edx. It builds a local packet and calls the `0x000000a9` handler with edx set to `0xa9`. That handler does not read edx.

Reads one uint32 through `0x00418eb0` (not entered). Compares it unsigned with `0x000dbba0` (900000). Then reads counted bytes through `CDataStore_ReadSpan` at `0x00419ac0` (not entered). The count is the unnamed uint32 at packet `+0x10` minus the unnamed uint32 at packet `+0x14`.

Below `0x000dbba0`: the count rounded up to a multiple of 4 is passed in eax to `Crt_chkstk_Probe` at `0x0040a280` (not entered), and the buffer is esp. At or above `0x000dbba0`: `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) with the uint32, the bytes at `0x00836930` (`E:\build\buildWoW\WoW\Source\ObjectMgrClient\ObjectMgrClient.cpp`), `0x5de`, and 0.

`SComp_Inflate113` at `0x00660740` (not entered) is called with the buffer, a pointer to the uint32, the span pointer, and the counted-byte length. A local is filled with dword `0x00803610`, then 0, 0, 0, 0, and `0xffffffff`. The pointer at `0x00803610` is called (not entered) with ecx that local. `thunk_Store_AppendBytesOrInvalidParam` at `0x00418c10` (not entered) is called with ecx the local, stack nearest the buffer, then the uint32 slot after the inflate call. The dword that was `0xffffffff` is stored as 0. `SMSG_UPDATE_OBJECT` at `0x004651a0` is then called with ecx 0, edx `0xa9`, stack nearest this handler's first stack dword, then the local. Its return is this handler's return. The body that was read always returns 1.

If the heap arm was taken, `SMem3_FreeLockedAlways1` at `0x00646430` (not entered) is called with the buffer, the same path string, `0x5ee`, and 0. The local's first dword is set to `0x00803610` again. If the dword at local `+0xc` is not `0xffffffff`, the pointer at `0x00803614` is called (not entered). The first dword is then set to `0x007ff9e4`. If local `+0xc` is still not `0xffffffff`, the pointer at `0x007ff9e8` is called (not entered). No packet field store in this body besides the cursor movement inside the readers.

## 0x000000aa

`SMSG_DESTROY_OBJECT` at `0x004674a0`, size 464. Registered from `0x00465140`. One opcode, no arm. Reads 8 bytes through `0x004190b0` (not entered), two uint32s. `ObjectMgr_ForgetObject` at `0x00464920` (not entered) is called with those two uint32s, low nearest. If the uint32 at `DAT_00b41414 + 0x4c` is `0xffffffff`, return 1.

Otherwise the node starts at the dword at `*(DAT_00b41414 + 0x44) + ((that mask AND the low uint32) * 12) + 8`. A node whose low bit is set, or a zero node, returns 1. A node matches when the uint32 at node `+0x18` equals the low uint32, the uint32 at node `+0x30` equals the low uint32, and the uint32 at node `+0x34` equals the high uint32. The next node is the dword at `(node + the uint32 at the 12-byte bucket) + 4`.

On a match, if the uint32 at node `+0x20` is not 0: if the uint32 at node `+0x1c` is not 0, `CGObject_C_LinkOffset` at `0x00468bd0` (not entered) is called with ecx `node+0x1c` and stack `0xffffffff`, then that pair is unlinked and both dwords are stored as 0. The same call and clear run for the pair at node `+0x24` and node `+0x28` when the first of that pair is not 0. If the uint32 at node `+0x38` is not 0, the pair at node `+0x38` and node `+0x3c` is unlinked with the low-bit form and both dwords are stored as 0.

`TheActivePlayerGetter` at `0x00468550` (not entered) is called with no stack argument. Its two returned uint32s are compared with the two uint32s at the pointer stored at node `+0x8`. The uint32 at that pointer plus 8, minus 1, is compared unsigned with `0x80`. The byte table at `0x0046767c` sends values `1`, `7`, `0x19`, and `0x41` through one site, and values `3`, `9`, `0x21`, and `0x81` through another. Both sites call the function pointer stored at the start of the node with argument 0 (not entered). Every other value skips that call.

If the active-player pair matched, `SMem3_FreeLockedAlways1` at `0x00646430` (not entered) is called with the node, the path at `0x00836930`, `0x30d`, and 0, and the handler returns 1. Otherwise `ObjectAlloc_ReleaseFullChunkLocked` at `0x00463b00` (not entered) is called with ecx the dword at `DAT_00b232e4` plus the uint32 at node `+0x14` times 4, and edx the uint32 at node `+0x10`. Returns 1. No failure return.

Not entered: 0x00401bc0, 0x00406640, 0x004072c0, 0x00407e80, 0x0040a280, 0x00418c10, 0x00418cb0, 0x00418d30, 0x00418db0, 0x00418e30, 0x00418eb0, 0x00418fb0, 0x004190b0, 0x00419130, 0x004191b0, 0x00419ac0, 0x004200a0, 0x00463b00, 0x00464920, 0x00465330, 0x00465c50, 0x00465ea0, 0x00465ec0, 0x00465fd0, 0x00466010, 0x00468460, 0x00468550, 0x00468580, 0x00468bd0, 0x004945b0, 0x00495920, 0x0049a870, 0x0049e9d0, 0x004bb0f0, 0x004d7d40, 0x004e8820, 0x005d9c00, 0x005d9cc0, 0x005dca60, 0x005e5510, 0x005e5720, 0x005ebd40, 0x005ec600, 0x006018f0, 0x00617100, 0x0063cb50, 0x0063cd00, 0x0063cd50, 0x00642ed0, 0x006462e0, 0x00646430, 0x00660740, 0x006e3050, 0x006e7700, 0x006e7a70, 0x006e9700, 0x00703bf0, 0x00703f50, 0x007ff9e8, 0x00803610, 0x00803614
