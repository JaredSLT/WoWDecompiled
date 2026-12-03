# Opcodes

Server to client on every row. The opcode arrives in `edx`. The packet is the data-store argument. A row is the fields that handler reads, in order. A callee marked not entered was not opened. Movement-flag bits are not named. Update-field switch arms are not named.

## State

A short read sets the cursor at store `at_0x14` to the size at store `at_0x10` plus 1 and does not write the destination. These handlers do not test that, and they still take the return on the row.

Readers, unless a row names another address:

- One byte: `0x00418cb0`.
- Uint16: `0x00418db0`. Two bytes: `0x00418d30`.
- Uint32: `0x00418e30`, `0x00418eb0`, or `0x00418fb0`. Same width.
- Eight bytes, low uint32 then high uint32: `0x004190b0`. This is not a masked guid.
- Four bytes: `0x00419130`.
- C string: `0x004191b0`, until a NUL or the cap on the row.
- Counted span: `0x00419ac0`. It writes a pointer. It does not copy.
- Packed guid: `0x00642ed0`. One mask byte, then one byte for each set bit 0 through 7, OR-ed at shift `bit * 8` into two uint32. That mask is not a movement flag. `0x00418cb0` inside that reader is not entered where a batch did not open it.

The player gate, where a row names it: `0x00468550` returns the uint32 at `DAT_00b41414+0xc0` and the uint32 at `+0xc4`, or 0 and 0 when `DAT_00b41414` is 0. It does not read a pushed constant. `0x00468460` looks the pair up. `ecx` is the mask. A third stack dword is popped by `ret 0xc` and is not a packet field. `edx` is not read. A zero result is the gate failure. `0x00464870` is not entered.

## Steps

### 0x0000003a

S->C. Reads nothing. `RealmConnection_MessageHandler` at `0x005b3ea0` calls `0x005b4590` (not entered) and pushes `edx`. Returns that value after the under-read check.

### 0x0000003b

S->C. Reads nothing. `0x005b3ea0` calls `0x005b42a0` (not entered) and pushes `edx`. Returns that value after the under-read check.

### 0x0000003c

S->C. Reads nothing. `0x005b3ea0` calls `0x005b45c0` (not entered) and pushes `edx`. Returns that value after the under-read check.

### 0x0000003e

S->C. `Handle_SMSG_NEW_WORLD` at `0x00401b00` does not compare its opcode. One uint32 through `0x00418eb0` into `DAT_0088262c`, then four floats into `DAT_0088268c`, `DAT_00882690`, `DAT_00882694`, and `DAT_00882680`. The pointer at the store's first dword plus `0x14` is not entered. A zero return calls `0x0063cb50` (not entered) and the pointer at plus `0x18` (not entered) and returns 1. A bad map id calls `0x0063cb50` and returns 0. Otherwise stores the table entry plus 4 into `DAT_008826e4` and calls `0x004200a0` (not entered). Returns 1.

### 0x0000003f

S->C. `SMSG_TransferPending_3f` at `0x00401900` does not compare its opcode. One uint32, preset 0. The pointer at the store's first dword plus `0x14` is not entered. Nonzero skips the next two reads; the second slot stays 0 and the third stays `0xffffffff`. Zero reads one uint32 through `0x00418eb0` and one uint32. `0x00495920` and `0x0063cd50` are not entered. A zero second uint32 or a third uint32 of `0xffffffff` calls `0x00406640` (not entered). Otherwise `0x004072c0` (not entered). Returns 1.

### 0x00000040

S->C. `Handle_TRANSFER_ABORT` at `0x004019a0`. One byte. The byte minus 1, compared unsigned with 4, selects the string. Above 4, and bytes 4 and any other byte, skip the chat calls. Bytes 1, 2, 3, and 5 call `0x00703bf0` (not entered) and `0x0049a870` (not entered). Every path calls `0x0063cd50` (not entered) and `0x00407e80` (not entered). Returns 1.

### 0x00000041

S->C. Reads nothing. `0x005b3ea0` calls `0x005b45f0` (not entered) and pushes `edx`. Returns that value after the under-read check.

### 0x00000042

S->C. `SMSG_LOGIN_SETTIMESPEED_Handle` at `0x006c5e80` does not compare its opcode. One uint32 through `0x00418eb0`, then one float. The pointer at `(*packet)+0x14` compared with 0 is the failure: `0x0063cd00` (not entered) and return 0. Nonzero calls `0x00642c30` (not entered), `0x006434d0` (not entered) with a pushed 1, `0x006c5f50` (not entered), and `0x00643820` (not entered). Returns 1.

### 0x00000043

S->C. `Msg_GameTimeSync_Arg0_Return1` at `0x006c6010` does not compare its opcode. One uint32 through `0x00418eb0`. The same `(*packet)+0x14` failure as `0x00000042` returns 0. Nonzero calls `0x00642c30` (not entered) and `0x006436c0` (not entered) with a pushed 0. Returns 1.

### 0x00000045

S->C. `Msg_SetGameTime_Arg1_TheBridge_Return1` at `0x006c6120` does not compare its opcode. One uint32 through `0x00418eb0`. The same `(*packet)+0x14` failure as `0x00000042` returns 0. Nonzero calls `0x00642c30` (not entered), `0x006434d0` (not entered) with a pushed 1, and `0x006c5f50` (not entered). Returns 1.

### 0x00000047

S->C. `Opcode_0x47_SetGamespeed` at `0x006c5de0` does not compare its opcode. One float. The same `(*packet)+0x14` failure as `0x00000042` returns 0. Nonzero calls `0x00643820` (not entered). Returns 1.

### 0x00000049

S->C. `Opcode_0x49_PrintServerGameTime` at `0x006c6080` does not compare its opcode. One uint32 through `0x00418eb0`. The same `(*packet)+0x14` failure as `0x00000042` returns 0. Nonzero calls `0x00642c30` (not entered) and `0x00642c80` (not entered). Returns 1.

### 0x0000004c

S->C. Reads nothing. `0x005b3ea0` calls `0x005b4630` (not entered) and pushes `edx`. Returns that value after the under-read check.

### 0x0000004d

S->C. Reads nothing. `edx` equal to `0x4d` calls `0x005b4620` (not entered) and pushes the constant `0x4d`, not `edx`. Returns that value after the under-read check.

### 0x0000004f

S->C. Reads nothing. `edx` equal to `0x4f` calls `0x005b4680` (not entered) and pushes the constant `0x4f`. Returns that value after the under-read check.

### 0x00000051

S->C. `NameCache_StoreOrRemoveByEmptyName` at `0x005551a0` does not compare its opcode. Eight bytes, C string cap `0x30`, C string cap `0x100`, three uint32 through `0x00418eb0`. The three uint32 are not passed on. A zero first byte of the cap-`0x30` string calls `0x0055f6f0` (not entered) and returns 1. Nonzero calls `0x0055f310` (not entered). `(second dword & 0xf0000000) == 0x90000000` calls `0x00560370` (not entered). Returns 1.

### 0x00000053

S->C. `PetNameCache_StoreOrReleaseByName` at `0x00555480` does not compare its opcode. One uint32 through `0x00418eb0`, C string cap `0x50`, one uint32 through `0x00418eb0`. The second uint32 is not passed on. A nonzero first byte calls `0x00566470` (not entered). Zero calls `0x00566750` (not entered). Returns 1.

### 0x00000055

S->C. Reads nothing. `GuildStats_StoreOrRemoveQueryBody` at `0x00555290` does not compare its opcode. The record bytes are inside `0x0062f260` (not entered), into a `0x2f8` buffer this body does not zero. The byte at buffer+4 selects `0x00561070` or `0x00561390`, both not entered. Returns 1.

### 0x00000058

S->C. Reads nothing. `ItemCache_ReadPacketWithFlag1` at `0x00555140` does not compare its opcode. `ecx` is `0x00c0e2a0`. Pushes 1 and the store, and calls `0x0055bdb0` (not entered). Returns 1.

### 0x00000059

S->C. Reads nothing. `ItemCache_HandleOpcode59` at `0x00555160` does not compare its opcode. Same `ecx` and same callee as `0x00000058`. The immediate is 0, not 1. `0x0055bdb0` is not entered. Returns 1.

### 0x0000005b

S->C. Reads nothing. `PageTextCache_HandleOpcode5b` at `0x00555460` does not compare its opcode. `ecx` is `0x00c0e174`. Pushes the store and 1, and calls `0x00564ab0` (not entered). Returns 1.

### 0x0000005d

S->C. Reads nothing. `QuestCache_ReadPacketStoreOrRelease` at `0x00555300` does not compare its opcode. The record bytes are inside `0x006dbf60` (not entered). This body zeroes the named slots of an `0x18dc` stack record before that call. The byte at record `+0x9c` selects `0x00562c80` or `0x00563150`, both not entered. Returns 1.

### 0x0000005f

S->C. Reads nothing. `GameObjectCache_ReadPacketWithFlag1` at `0x00555100` does not compare its opcode. `ecx` is `0x00c0e318`. Pushes 1 and the store, and calls `0x005588e0` (not entered). Returns 1.

### 0x00000061

S->C. Reads nothing. `CreatureCache_ReadPacketWithFlag1` at `0x005550e0` does not compare its opcode. `ecx` is `0x00c0e354`. Pushes 1 and the store, and calls `0x00556e20` (not entered). Returns 1.

### 0x00000063

S->C. `WHO_NUM_RESULTS` at `0x005adf60` does not compare its opcode. Two uint32 through `0x00418fb0`. The first is stored at `0x00c2a120` and clamped to `0x32`. The second is stored at `0x00c2a124`. Each row: C string cap `0x30`, C string cap `0x60`, four uint32. The first 50 rows are copied to `0x00c281b8` at stride `0xa0`. Later rows are read and not stored. `0x005ae160`, `0x0073f727`, `0x00703e50`, `0x00703bf0`, `0x0064a7f0`, and `0x0049a870` are not entered. Returns 1.

### 0x00000065

S->C. `Opcode65_WriteConsoleString` at `0x005adda0` does not compare its opcode. C string cap `0x100`. `0x0063cb50` is not entered. Returns 1.

### 0x00000067

S->C. Reads nothing. `FriendList_HandleOpcode67` at `0x005add80` does not compare its opcode. `ecx` is the dword at `0x00c28168`, including 0. Calls `0x005ae350` (not entered) with the store. Returns 1.

### 0x00000068

S->C. `Handle_SMSG_FRIEND_STATUS_0068` at `0x005add30` does not compare its opcode. One byte, then eight bytes. A zero dword at `0x00c28168` returns 1. Nonzero calls `0x005acab0` (not entered). Returns 1.

### 0x0000006b

S->C. Reads nothing. `FriendList_ReadIgnoreGuidsIfC28168` at `0x005ae2b0` does not compare its opcode. A zero dword at `0x00c28168` returns 1. Nonzero calls `0x005af530` (not entered). Returns 1.

### 0x0000006f

S->C. `Opcode006f_PartyInviteRequest` at `0x005e6730` does not compare its opcode. C string cap `0x30`. `0x00703f50` and `0x00496720` are not entered. Returns 1.

### 0x00000071

S->C. `Opcode0071_PartyInviteCancel` at `0x005e6770` does not compare its opcode. C string cap `0x30`. The string is not passed on. `0x00703e50` is not entered. Returns 1.

### 0x00000074

S->C. `Opcode0074_FormatMessage44` at `0x005e67a0` does not compare its opcode. C string cap `0x30`. `0x00496720` is not entered. Returns 1.

### 0x00000077

S->C. Reads nothing. `Opcode0077_ClearPartyAndLeader` at `0x005e6850` does not compare its opcode. `0x004e84a0`, `0x004e8250`, and `0x00496720` are not entered. Returns 1.

### 0x00000079

S->C. `Player_C_GroupSetLeader` at `0x005e67d0` does not compare its opcode. C string cap `0x30`. Player gate, mask `0x10`. `0x00609210`, `0x0064a4c0`, and `0x00496720` are not entered. Returns 1.

### 0x0000007c

S->C. Reads nothing. `Party_ClearIfOccupiedOn7c` at `0x005e6880` does not compare its opcode. `0x004e86d0`, `0x00496720`, `0x004e84a0`, and `0x004e8250` are not entered. Returns 1.

### 0x0000007d

S->C. `igPlayerInviteAccept` at `0x005e6a40` does not compare its opcode. Byte, byte, uint32 count. Count times: C string cap `0x30`, eight bytes, byte, byte. Then eight bytes. If the count is not 0: byte, eight bytes, byte, byte. The three tail bytes are not used again. `0x004e82d0`, `0x004e84a0`, `0x004e8250`, `0x00496720`, `0x0055f080`, `0x00493910`, `0x004e86f0`, `0x004ba550`, `0x004ba5f0`, and `0x005eb070` are not entered. Returns 1.

### 0x0000007e

S->C. `Party_ReadMemberStatsPacket` at `0x005e5110` does not compare `0x7e`. Packed guid, then one uint32 mask. A clear bit skips that field. `0x7e` keeps the previous `0x148` bytes for clear bits. `0x004e8820` and `0x004bb0f0` are not entered.
Bit `0x1`: byte at `at_0x8`. Bit `0x80000000` is not a read: it ORs or clears `0x20` on `at_0x8`. Bit `0x2` uint16 `at_0xa`. Bit `0x4` uint16 `at_0xc`. Bit `0x8` byte `at_0x9`. Bit `0x10` uint16 `at_0xe`. Bit `0x20` uint16 `at_0x10`. Bit `0x40` uint16 `at_0x12`. Bit `0x80` uint16 `at_0x14`.
Bit `0x100`: two uint16 at `at_0x16` and `at_0x18`. Bit `0x200`: uint32, then a uint16 at `at_0x1a + index*2` for each set bit 0 through 31. Bit `0x400`: uint16, then a uint16 at `at_0x5a + index*2` for each set bit 0 through 15. Bit `0x800`: eight bytes at `at_0x80`. Bit `0x1000`: C string cap `0x50` at `at_0x88`. Bit `0x2000` uint16 `at_0xda`. Bit `0x4000` uint16 `at_0xdc`. Bit `0x8000` uint16 `at_0xde`. Bit `0x10000` byte `at_0xd8`.
Bit `0x20000` uint16 `at_0xe0`. Bit `0x40000` uint16 `at_0xe2`. Bit `0x80000`: uint32, then uint16 at `at_0xe4 + index*2` for bits 0 through 31. Bit `0x100000`: uint16, then uint16 at `at_0x124 + index*2` for bits 0 through 15. Bits `0x200000` through `0x40000000` are not tested. `0x005e5510` and `0x005e5720` are not entered. Returns 1.

### 0x0000007f

S->C. `SMSG_PartyCommandResult_Handle` at `0x005e68b0` does not compare its opcode. One uint32, C string cap `0x30`, one uint32. The third field selects the arm. `0x00496720`, `0x004e84a0`, and `0x004e8250` are not entered. Returns 1.

### 0x00000083

S->C. `Opcode0083_GuildInviteRequest` at `0x005e6f20` does not compare its opcode. C string cap `0x30`, C string cap `0x60`. `0x0048f450` and `0x00496720` are not entered. Returns 1.

### 0x00000086

S->C. `Opcode0086_FormatMessage55` at `0x005e6f80` does not compare its opcode. C string cap `0x30`. `0x00496720` is not entered. Returns 1.

### 0x00000088

S->C. `Chat_ShowGuildNameAndInfo` at `0x005e6fb0` does not compare its opcode. C string cap `0x60`, then five uint32 through `0x00418eb0`. `0x00703bf0`, `0x0064a7f0`, and `0x0049a870` are not entered. Returns 1.

### 0x0000008a

S->C. `GuildInfo_ReadRoster` at `0x004d0ad0` does not compare its opcode. One uint32 count through `0x00418eb0`. C string cap `0x200`, C string cap 2000, one uint32 rank count through `0x00418eb0`, then that many uint32. The rank read is not capped at 10. A count below 10 stores 0 through index 9.
Each member: eight bytes, one byte, C string cap `0x30`, one uint32 through `0x00418eb0`, one byte, one byte, one uint32, then one float only when the first byte was 0. Then C string cap `0x80` and C string cap `0x80`. `0x004a1a60`, `0x006462e0`, `0x0073f727`, and `0x004d1160` are not entered. Returns 1.

### 0x00000092

S->C. `profanityFilter` at `0x005e7180` does not compare its opcode. One byte, one byte count, then count C strings cap `0x100`. Arms `0xc` and `0xd` then read eight bytes. Other arms do not. `0x00496720`, `0x0063de30`, `0x004a1a60`, `0x00703f50`, `0x004d1160`, `0x00560e30`, `0x0064ac60`, `0x0064a5a0`, `0x00609210`, `0x0064a480`, and `0x005ae810` are not entered. Returns 1.

### 0x00000093

S->C. `SMSG_GuildCommandResult_Handle` at `0x005e7520` does not compare its opcode. One uint32, C string cap `0x60`, one uint32. The third field, then the first, select the arm. `0x00496720` and `0x004d1160` are not entered. Returns 1.

### 0x00000096

S->C. `ChatFrame_SmsgMessageChat` at `0x0049d560` does not compare its opcode. One byte, then one uint32 through `0x00418eb0`. Bytes `0`, `1`, `5`, `0x0b`, and `0x0c` then read eight bytes. Other bytes leave that pair at 0.
Bytes `0x0b`, `0x0c`, `0x0d`, `0x1a`, `0x5a`, and `0x59`: uint32 length through `0x00418eb0`, span of that length, eight bytes, uint32 length, span, one byte. Bytes `0x52`, `0x53`, and `0x54`: eight bytes, uint32 length, span, one byte. Any other byte: if the byte is `0x0e`, a C string cap `0x80` and one uint32; then eight bytes, uint32 length, span, and one byte.
`0x005ae5a0`, `0x00506f70`, `0x0055f080`, `0x0049cae0`, `0x00468460`, `0x00703bf0`, `0x0064a4c0`, `0x0060bb30`, and `0x0049a870` are not entered. Returns 1.

### 0x00000099

S->C. `Chat_HandleChannelNotify` at `0x0049bf80` does not compare its opcode. One byte, then C string cap `0x80`. The byte selects the rest. Above `0x1f` reads nothing more.
Bytes `0` and `1`: eight bytes. Byte `2`: two uint32, then a C string cap `0x200` only when the pointer at the store's first dword plus `0x14` returns 0. Bytes `7`, `8`, `0xd`, `0xe`, `0xf`, `0x10`, `0x17`, and `0x18`: eight bytes. Bytes `9`, `0xb`, `0x16`, `0x1d`, and `0x1e`: C string cap `0x200`. Byte `0xc`: eight bytes, then two bytes, and `0x0049e910` (not entered); this arm returns 1 and skips the shared tail. Byte `0x12`: eight bytes, then eight bytes. Bytes `0x14` and `0x15`: two eight-byte values.
Bytes `3`, `4`, `5`, `6`, `0xa`, `0x11`, `0x13`, `0x19`, `0x1a`, `0x1b`, `0x1c`, and `0x1f`: no further read. `0x0055f080`, `0x0049cae0`, and `0x0049a870` are not entered. Returns 1.

### 0x0000009b

S->C. `ChatChannel_IngestPendingUsers` at `0x0049c690` does not compare its opcode. C string cap `0x80`. A zero `SStr_CmpNI_2` stores store `at_0x10` into store `at_0x14` and returns 1. Otherwise one byte, one uint32 count, then count times eight bytes and one byte. `0x006462e0`, `0x0055f080`, and `0x0049c7e0` are not entered. Returns 1.

### 0x000000a9

S->C. `SMSG_UPDATE_OBJECT` at `0x004651a0` does not compare its opcode. One uint32 block count through `0x00418eb0`, one byte, one byte compared with 4. Equal to 4 calls `0x00465ec0` (not entered). Not equal restores the cursor. If the adjusted first byte is not 0, `0x00466010` (not entered) runs twice. Then the block count times one byte. Above 5 makes no call. 0 calls `0x00465330`. 1 calls `0x00465ea0`. 2 calls `0x00465c50` with 0. 3 calls `0x00465c50` with 1. 4 and 5 call `0x00465fd0`. Those five are not entered. Update-field switch arms are not named. Returns 1.

### 0x000000aa

S->C. `SMSG_DESTROY_OBJECT` at `0x004674a0` does not compare its opcode. Eight bytes. `0x00464920`, `0x00468bd0`, `0x00468550`, `0x00646430`, and `0x00463b00` are not entered. The function pointer at the start of a matched node is not entered. Returns 1.

### 0x000000ae

S->C. Reads nothing. `Player_C_HandleReadItem` at `0x005e7d90` does not compare its opcode. `0xae` and `0xaf` take this path. A zero lookup still returns 1. Nonzero calls `0x005ec600` (not entered) with the opcode forwarded. Returns 1.

### 0x000000af

S->C. Reads nothing. `0x005e7d90` does not compare `0xaf`. Same path as `0x000000ae`. `0x005ec600` is not entered. Returns 1.

### 0x000000b0

S->C. `Spell_C_HandleItemCooldown` at `0x006e95d0` does not compare its opcode. Eight bytes, one uint32. `0x00468460` and `0x006e12c0` are not entered. `0x004b31b0` and `0x004f93d0` are not entered. Returns 1.

### 0x000000b3

S->C. `GameObject_C_OpcodeB3_CustomAnim` at `0x005f8930` does not compare its opcode. Eight bytes, one uint32 through `0x00418eb0`. Lookup mask `0x20`. Both the lookup and the uint32 below 4 must pass. `0x005f8c50` is not entered. Returns 1.

### 0x000000b5

S->C. Packed guid. `Unit_C_ApplyMoveState` at `0x00603bb0` does not compare its opcode. Lookup constant `0x437`, mask 8. Miss copies store `at_0x10` to `at_0x14` and returns 0. Hit calls `0x00601580` (not entered) and returns that value. The rest of the packet is inside that callee.

### 0x000000b6

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000b7

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000b8

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000b9

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000ba

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000bb

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000bc

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000bd

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000be

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000bf

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000c0

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000c1

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000c2

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000c3

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000c5

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000c7

S->C. Packed guid. `Unit_C_HandleMoveForce` at `0x00603f90` does not compare its opcode. Lookup constant `0x4f4`, mask 8. Miss returns 1 and does not copy the cursor. Hit calls `0x00602780` (not entered) and returns that value.

### 0x000000c9

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000ca

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000cb

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000cd

S->C. Packed guid. `Unit_C_HandleCheatMoveSpeed` at `0x00603ae0` does not compare its opcode. Lookup type `0x409`. Miss copies store `at_0x10` to `at_0x14` and returns 0. Hit forwards the opcode to `Unit_C_ApplySetSpeed`. This listing does not put an address on that name. Returns that result.

### 0x000000cf

S->C. Packed guid. `0x00603ae0` does not compare `0xcf`. Same path as `0x000000cd`.

### 0x000000d1

S->C. Packed guid. `0x00603ae0` does not compare `0xd1`. Same path as `0x000000cd`.

### 0x000000d3

S->C. Packed guid. `0x00603ae0` does not compare `0xd3`. Same path as `0x000000cd`.

### 0x000000d5

S->C. Packed guid. `0x00603ae0` does not compare `0xd5`. Same path as `0x000000cd`.

### 0x000000d8

S->C. Packed guid. `0x00603ae0` does not compare `0xd8`. Same path as `0x000000cd`.

### 0x000000d9

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000da

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000db

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000dd

S->C. Packed guid. `Unit_C_HandleMonsterMove` at `0x00603f00` does not take the `0x2ae` compare, so it does not read a second packed guid. Lookup constant `0x4dd`, mask 8. Miss copies store `at_0x10` to `at_0x14` and returns 0. Hit pushes two zero uint32 to `0x00617100` (not entered), then calls `0x006018f0` (not entered). Returns 1.

### 0x000000de

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000000df

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000000e2

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000000e4

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000000e6

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000000e8

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000000ea

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000000ec

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000ed

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000ee

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000ef

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000000f1

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000f2

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000000f3

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000000f4

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000000f5

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000000f7

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000000fa

S->C. `Player_C_PlayerOpcodeSwitch` at `0x005e38c0`. One uint32. `0x005ab490` is not entered. Nonzero at that pointer `+0x1b18` calls `0x0048ecd0` (not entered). Zero stores the uint32 at `DAT_00c4d75c`. Returns 1.

### 0x000000fd

S->C. `CopyCDataStoreBytes_Into_b711c4_And_b711f0` at `0x004b5700` does not compare its opcode. Counted span of store `at_0x10` minus `at_0x14`. The same bytes are copied to `DAT_00b711c4` and `DAT_00b711f0`. `0x004594f0`, `0x00429340`, and `0x00423510` are not entered. Returns 1.

### 0x00000103

S->C. `Player_C_SmsgEmote` at `0x005e66b0` does not compare its opcode. One uint32, eight bytes. Lookup mask 8. A zero lookup returns 1. `0x005fcd20` is not entered. Returns 1.

### 0x00000105

S->C. `SMSG_TEXT_EMOTE_Handle` at `0x0049dbe0` does not compare its opcode. Eight bytes, one unnamed uint32 that this body does not use, one uint32, one uint32 length through `0x00418eb0`, span of that length. `0x005ae5a0`, `0x0055f080`, `0x0049cc00`, and `0x0049b200` are not entered. Returns 1.

### 0x00000112

S->C. `0x005e38c0`. One byte, preset 0. Zero returns 1 and does not read further. Nonzero, and the byte equals 1: one uint32. Then eight bytes, eight bytes, one byte.
The byte is compared with 1 and with `0x10`. `0x00622630`, `0x00496720`, and `0x005ede00` are not entered. If the first eight bytes are not both 0, the player gate runs. A match of object `at_0x1d28` and `at_0x1d2c` stores 0 at both and calls `0x005fd9e0` (not entered). A match against `0x006e3d20` (not entered) calls `0x006e4940` (not entered). `0x00495420` (not entered) is called with the first pair, then with the second pair when it is not both 0.
The player gate runs again. Object byte `at_0x1d30` nonzero calls `0x00703e50` (not entered) with `0x10b`. Returns 1.

### 0x00000113

S->C. `0x005e38c0`. Eight bytes. `0x004f9410` is not entered. Returns 1.

### 0x00000115

S->C. `Opcode0115_ReadGuidReturn1` at `0x005e7d70` does not compare its opcode. Eight bytes. They are not passed on. Returns 1.

### 0x0000011b

S->C. `0x005e38c0`. Two uint32 through `0x00418eb0`. No compare. No store. The two values are not passed on. Returns 1.

### 0x00000120

S->C. `SMSG_TradeStatus_Handle` at `0x005d47c0` does not compare its opcode. One uint32 through `0x00418eb0`. The uint32 selects the arm. Value `1` reads eight bytes and stores them at `0x00c4bed0` and `0x00c4bed4`. Value `0xc` reads one uint32, one byte, and one uint32. Value `0x16` reads one byte. Other values read nothing more. `0x004bf720` is not entered. Returns 1.

### 0x00000121

S->C. `SMSG_0121_ReadTradeSlots` at `0x005d4990` does not compare its opcode. One byte, one uint32 through `0x00418eb0`. Byte 0 and the uint32 below `0x00c4bea8` returns 1 with no further read. Otherwise three uint32, then while the cursor is below the size one record: one byte, then uint32, uint32, uint32, uint32, eight bytes, uint32, eight bytes, uint32, uint32, uint32, uint32, uint32, uint32. `at_0x1c` of the `0x40`-byte image is not read. `0x004bfbd0` and `0x004bf2b0` are not entered. Returns 1.

### 0x00000122

S->C. `Faction_ApplyInitializeOpcode122` at `0x004d5640` does not compare its opcode. One uint32 count. Signed `<= 0` skips the loop. Each row: one byte, one uint32. `0x004d5fc0`, `0x004d6330`, `0x004d5430`, and `0x00703e50` are not entered. Returns 1.

### 0x00000123

S->C. `Faction_InitStandingIfFlagClear` at `0x004d5710` does not compare its opcode. One uint32. This body does not write `0x00b73294`. `0x004d5a70`, `0x004d5fc0`, and `0x004d5c40` are not entered. Returns 1.

### 0x00000124

S->C. `Player_C_OnFactionStanding` at `0x004d5760` does not compare its opcode. One uint32 count through `0x00418eb0`. Each row: two uint32. This body does not write `0x00b73294`. `0x004d5620`, `0x004d63a0`, `0x004d6330`, `0x004d5a70`, `0x004d5fc0`, `0x004d5c40`, `0x004de510`, `0x00606e20`, `0x006462e0`, `0x0061f490`, `0x0061fae0`, `0x006210e0`, `0x004b5390`, and `0x00703e50` are not entered. Returns 1.

### 0x00000127

S->C. `Player_SetItemClassProficiency` at `0x005e7b70` does not compare its opcode. One byte, one uint32 through `0x00418eb0`. Stores the uint32 at `DAT_00c4d4a0 + byte*4`. `0x0063cd50` is not entered. Returns 1.

### 0x00000129

S->C. `Opcode129_Read120U32s` at `0x005e6680` does not compare its opcode. `0x78` uint32, stored at `0x00c4c2b4 + index*4` for index `0` through `0x77`. Returns 1.

### 0x0000012a

S->C. `SpellHistory_ReadCountsThenPushItems` at `0x005e6510` does not compare its opcode. One byte, unused again, then one uint16. That many times: one uint16 and two bytes. Then one uint16. That many times: three uint16 and two uint32. `0x005f2410`, `0x005f2430`, and `0x006e2c60` are not entered. Returns 1.

### 0x0000012b

S->C. `Player_C_LearnedSpell` at `0x005e61c0` does not compare its opcode. One uint16, then one uint16 through `0x00418d30`. Player gate, mask `0x10`. Nonzero calls `0x005e9c20` (not entered). Zero appends a 4-byte record at `0x00c4d2a8`. `0x00646320`, `0x006462e0`, and `0x00646430` are not entered. Returns 1.

### 0x0000012c

S->C. `Player_C_ReplaceInitialSpell` at `0x005e6330` does not compare its opcode. Two uint16. `0x004e5e60` and `0x004b2f50` are not entered. Player gate, mask `0x10`. Nonzero calls `0x005e9fe0` and `0x005e9c20`, both not entered. Zero scans or appends at `0x00c4d2a8`. `0x004f2f10` and `0x004d7d40` are not entered. Returns 1.

### 0x00000130

S->C. `Spell_HandleCastResult` at `0x006e7330` does not compare its opcode. One uint32, one byte compared with 2. If the byte is 2: one more byte, then up to two uint32, each only while store `at_0x14` is below store `at_0x10`. A skipped uint32 stays `0xffffffff`. `0x006e1a00`, `0x006e3050`, `0x006e4940`, `0x00468550`, `0x006e3d30`, `0x00703e50`, and `0x006e5a90` are not entered. Returns 1.

### 0x00000131

S->C. `Spell_C_DispatchStartOrGo` at `0x006e7640`. Two packed guids, one uint32. This arm calls `0x006e7700` (not entered). Any other `edx` still performs the three reads and returns 1.

### 0x00000132

S->C. `0x006e7640`. Two packed guids, one uint32. Same reads as `0x00000131`. Calls `0x006e7a70` (not entered). Returns 1.

### 0x00000133

S->C. `Spell_C_HandleSpellFailure` at `0x006e8d80` does not compare its opcode. Eight bytes, one uint32, one byte. Lookup mask 8. Zero returns 1. `0x0060d040`, `0x00614150`, `0x00458a50`, `0x005fa6d0`, `0x006ea080`, `0x0060fc50`, `0x00611590`, and `0x0060fb60` are not entered. Returns 1.

### 0x00000134

S->C. `SpellCooldown_ApplySmsg134` at `0x006e9460` does not compare its opcode. Eight bytes. A pair that matches neither the active player nor `DAT_00b714a0` and `DAT_00b714a4` returns 1 and reads nothing more. Otherwise, while the pointer at `(*packet)+0x14` returns 0: one uint32 and one uint32 through `0x00418fb0`. `0x006e6af0`, `0x006e2b60`, `0x006e12c0`, `0x004b31b0`, and `0x004bce90` are not entered. Returns 1.

### 0x00000135

S->C. `Spell_On1de_RefreshOrRetireNode` at `0x006e9670`. `0x135` is not `0x1e1` and not `0x1de`. One uint32, eight bytes. The eight bytes are compared with `DAT_00b714a0` and `DAT_00b714a4`. Calls `0x006e3050` (not entered) with flag 0. Returns 1.

### 0x00000137

S->C. `0x005e38c0`. One byte, one uint32. `0x004e4390` is not entered. Returns 1.

### 0x00000138

S->C. `CastFailed_DispatchMessageByReason` at `0x006e8eb0` does not compare its opcode. The second byte selects the arm. One uint32, one byte that is never loaded again, one byte. A spell id outside `0 .. DAT_00c0d78c`, or a zero row, returns 1. Those returns are after the three reads.
Reasons `0x19`, `0x1a`, and `0x1b` read two more uint32. Reasons `0x5d`, `0x5e`, and `0x8d` read one more uint32. Every other reason reads nothing more. `0x00496720`, `0x006e23e0`, `0x00703bf0`, `0x0064a5a0`, `0x0064a7f0`, and `0x006e2380` are not entered. Returns 1.

### 0x00000139

S->C. `Spell_FormatChannelingText` at `0x006e7550` does not compare its opcode. One uint32, one uint32 through `0x00418fb0`. Failed compares return 1 after both reads. `0x00703bf0` and `0x00703f50` are not entered. Returns 1.

### 0x0000013a

S->C. `Spell_C_OnChannelUpdate` at `0x006e75f0` does not compare its opcode. One uint32 through `0x00418fb0`. Zero calls `0x00703e50` (not entered). Nonzero calls `0x00703f50` (not entered). Returns 1.

### 0x0000013c

S->C. `Unit_C_Opcode13c_State` at `0x00604060` does not compare its opcode. Eight bytes, one uint32. Lookup mask 8. Nonzero calls `0x006056e0` (not entered). Returns 1.

### 0x00000143

S->C. `UnitCombat_C_CombatOpcodeSwitch` at `0x006255b0`. Two eight-byte values. Lookup type `0x55` of the first. Zero returns 0. Nonzero stores uint32 0 at object `at_0xc50`, calls `AttackStart_StoreVictimGuid` (this listing does not put an address on that name), stores 0 at `at_0xc50` again, and may call `0x00703e50` (not entered). Returns 1.

### 0x00000144

S->C. `0x006255b0`. The call to `0x00642ed0` at `0x0062571c` writes two uint32 at `[ebp-0x10]` and `[ebp-0xc]`. The call to `0x00642ed0` at `0x00625726` writes two uint32 at `[ebp-0x20]` and `[ebp-0x1c]`. Then one uint32 through `0x00418eb0`. The `[ebp-0x10]` pair is pushed to the type-`0x68` lookup. The `[ebp-0x20]` pair is passed to the next call. A zero type-`0x68` lookup still returns 1 after the three reads. Nonzero calls `UnitCombat_C_StopAttack`. This listing does not put an address on that name. No store in this function. Returns 1.

### 0x00000145

S->C. Reads nothing. `0x006255b0` calls `FacingMsg_StoreModeAndNowTick`. This listing does not put an address on that name. Returns 0.

### 0x00000146

S->C. Reads nothing. Same shape as `0x00000145`, its own call, not a fall-through. Returns 0.

### 0x00000148

S->C. Reads nothing. `0x006255b0` shares this body with `0x00000149`. Player gate with `0x90`. A nonzero lookup calls `ActivePlayer_StopAttackAndCancelCast`. This listing does not put an address on that name. No store. Returns 0.

### 0x00000149

S->C. Reads nothing. Same case body as `0x00000148`. Returns 0.

### 0x0000014a

S->C. This function reads nothing. The packet bytes are inside `UnitCombat_C_ReadAttackerState`. This listing does not put an address on that name. `0x006255b0` zeroes a `0xec`-byte stack record at `+0x00` through `+0x10` and `+0xa4` through `+0xe8`. It does not zero `+0x14` through `+0xa0`. Both paths return 0.

### 0x0000014e

S->C. Reads nothing. `Player_C_CancelCombat` at `0x005e7dd0` does not compare its opcode. Player gate, mask `0x10`. Nonzero calls `0x005ecac0` (not entered). Returns 1.

### 0x00000150

S->C. `SpellHealLog_PostHeal_Call62c770` at `0x005e89c0` does not compare its opcode. Packed guid, packed guid, uint32, uint32, one byte kept as 0 or 1. `0x00494740` and `0x0062c770` are not entered. Returns 1.

### 0x00000151

S->C. `SpellEnergizeLog_DivPower_LogPowerGain0` at `0x005e8a90` does not compare its opcode. Packed guid, packed guid, uint32, uint32, uint32. `0x006e7130`, `0x00494770`, and `0x0062ca00` are not entered. This function does not compare the divisor with 0. Returns 1.

### 0x00000155

S->C. Reads nothing. `0x005e38c0`. `ecx` is the store. `0x005ed3c0` is not entered. Returns 1.

### 0x00000157

S->C. `0x005e38c0`. Two uint32. No compare. No store. Neither value is passed on. Returns 1.

### 0x00000158

S->C. `0x005e38c0`. Eight bytes, one uint32 through `0x00418eb0`. Stores the low half at `DAT_00c4d750` and the high half at `DAT_00c4d754`. `0x00458850` and `0x00496720` are not entered. A failed range check returns 1. Returns 1.

### 0x00000159

S->C. `Unit_C_Opcode159_ControlByte` at `0x00603ea0` does not compare its opcode. Packed guid, one byte. Lookup mask 8. Nonzero calls `0x005fa600` (not entered) with 1 or 0. Returns 1.

### 0x0000015b

S->C. `Player_C_ResurrectRequest` at `0x005e7bc0` does not compare its opcode. Eight bytes, one uint32 through `0x00418eb0`, a span of that count, one byte, one byte. Stores the eight bytes at `DAT_00c4d760` and `DAT_00c4d764`, and the two bytes zero-extended at `DAT_00c4d768` and `DAT_00c4d76c`. Player gate, mask `0x10`. `0x005ded50` and `0x0055f080` are not entered. Returns 1.

### 0x00000160

S->C. Reads nothing. `Player_C_LootOpcode` at `0x005e6010`. A zero player lookup returns 0. `0x160` calls `0x005eb900` (not entered). Returns that value.

### 0x00000161

S->C. Reads nothing. `0x005e6010`. A zero player lookup returns 0. Calls `0x005ec090` (not entered). Returns that value.

### 0x00000162

S->C. Reads nothing. `0x005e6010`. A zero player lookup returns 0. Calls `0x005ebeb0` (not entered). Returns that value.

### 0x00000163

S->C. Reads nothing. `0x005e6010`. A zero player lookup returns 0. Calls `0x005ebf20` (not entered). Returns that value.

### 0x00000164

S->C. Reads nothing. `0x005e6010`. A zero player lookup returns 0. Calls `0x005ec040` (not entered). Returns that value.

### 0x00000165

S->C. Reads nothing. `0x005e6010`. A zero player lookup returns 0. Calls `0x005ec030` (not entered). Returns that value.

### 0x00000166

S->C. `0x005e38c0`. Eight bytes, three uint32, one byte, three uint32, one uint32 through `0x00418eb0`, one uint32. No compare. No store. `0x00491a60` is not entered. Returns 1.

### 0x00000167

S->C. `DuelInfo_SmsgDuelRequested` at `0x004d49d0` does not compare its opcode. Eight bytes into `DAT_00b73240` and `DAT_00b73244`, then eight bytes. `0x00496720`, `0x004d4830`, `0x005ae5a0`, `0x00468460`, `0x00609210`, `0x00703f50`, and `0x004d48b0` are not entered. A nonzero ignore result stores 0 at both globals. Returns 1.

### 0x00000168

S->C. Reads nothing. `Opcode168_SignalEvent` at `0x004d4aa0` does not compare its opcode. `0x00703e50` is not entered. Returns 1.

### 0x00000169

S->C. Reads nothing. `Opcode169_SignalEvent` at `0x004d4ac0` does not compare its opcode. `0x00703e50` is not entered. Returns 1.

### 0x0000016a

S->C. `Duel_OnComplete` at `0x004d4b20` does not compare its opcode. One byte. Stores 0 at `0x00b73240` and `0x00b73244` only when their OR was nonzero. `0x00496720`, `0x00703e50`, and `0x00401550` are not entered. Returns 1.

### 0x0000016b

S->C. `SmsgDuelWinner_FormatChat` at `0x004d4ba0` does not compare its opcode. One byte, C string cap `0x30`, C string cap `0x30`. The byte selects the text key. `0x00703bf0`, `0x0064a7f0`, and `0x0049a870` are not entered. Returns 1.

### 0x0000016e

S->C. `0x005e38c0`. The player gate runs first. A zero lookup reads nothing and returns 1. Otherwise one uint32 through `0x00418eb0`. `0x005ec6e0` is not entered. Returns 1.

### 0x0000016f

S->C. `0x005e38c0`. The player gate runs first. A zero lookup reads nothing and returns 1. Otherwise one uint32 through `0x00418eb0`. `0x005ec700` is not entered. Returns 1.

### 0x00000172

S->C. `Unit_C_Opcode172_Slot48` at `0x00603ff0` does not compare its opcode. Eight bytes. Lookup mask 8. Zero returns 1. `0x00605650` is not entered. A zero return from that call may call the pointer at the object's first dword plus `0x48`. That target is not entered. Returns 1.

### 0x00000173

S->C. `PetTame_ReadThenFormatError` at `0x006e97e0` does not compare its opcode. One byte. `0x006e6a20` is not entered. Returns 1.

### 0x00000178

S->C. Reads nothing. `0x005e38c0` pushes `0xf7` and calls `0x00496720` (not entered). Returns 1.

### 0x00000179

S->C. `CDataStore_ReadU32_2` at `0x004bd990` does not compare its opcode. Eight bytes. Both halves 0: no further packet read. `0x004b2f70` is not entered. Either half nonzero: one uint32 through `0x00418fb0`, one uint32 through `0x00418eb0`, ten uint32 through `0x00418eb0`, one byte, then that many uint32 through `0x00418eb0`, one byte, then that many times two uint16, one uint16, one uint32, one uint32. `0x004bc930`, `0x004bc9a0`, `0x004bd0b0`, `0x004bd150`, `0x004b2f90`, `0x006e2c60`, `0x004b2fd0`, `0x004f0ce0`, `0x004bc7e0`, `0x004d7d40`, and `0x004f60c0` are not entered. `0x006e9b60` is not entered. Returns 1.

### 0x0000017a

S->C. `PetInfo_SignalIfGuidMatches_b714a0` at `0x004bdb10` does not compare its opcode. Eight bytes, one uint32 through `0x00418eb0`. The uint32 is not used again. A match of `DAT_00b714a0` and `DAT_00b714a4` calls `0x004bc930` and `0x00703e50`, both not entered. Returns 1.

### 0x0000017d

S->C. `SmsgGossipMessage_ReadOptions` at `0x004e26e0` does not compare its opcode. Eight bytes, one uint32, one uint32. The second uint32 is clamped to `0xf` when it is `>= 0x10`. That many records, stride `0x80c` at `0x00bbbe90`: uint32, byte, byte, C string cap `0x800`. Then one uint32, not clamped. That many records, stride `0x20c` at `0x00bb74c0`: uint32, uint32, uint32, C string cap `0x200`. `0x004e1fa0`, `0x004e26a0`, and `0x004e2010` are not entered. Returns 1.

### 0x0000017e

S->C. Reads nothing. `Gossip_SetInteractGuidZeroRet1` at `0x004e2800` does not compare its opcode. Zeros two stack dwords and calls `0x004e1fa0` (not entered). Returns 1.

### 0x00000180

S->C. Reads nothing. `NPCCache_HandleOpcode180` at `0x00555180` does not compare its opcode. `ecx` is `0x00c0e264`. Pushes 1 and the store, and calls `0x0055d8b0` (not entered). Returns 1.

### 0x00000183

S->C. Reads nothing. `Player_C_DispatchQuestGiver` at `0x005e59b0`. A failed player gate returns 0. Otherwise calls `0x005dc9f0` (not entered). Returns that value.

### 0x00000185

S->C. Reads nothing. `0x005e59b0`. A failed gate returns 0. Otherwise calls `0x005dbb10` (not entered). Returns that value.

### 0x00000188

S->C. Reads nothing. `0x005e59b0`. A failed gate returns 0. Otherwise calls `0x005dbd50` (not entered). Returns that value.

### 0x0000018b

S->C. Reads nothing. `0x005e59b0`. A failed gate returns 0. Otherwise calls `0x005dc050` (not entered). Returns that value.

### 0x0000018d

S->C. Reads nothing. `0x005e59b0`. A failed gate returns 0. Otherwise calls `0x005dc1e0` (not entered). Returns that value.

### 0x0000018f

S->C. Reads nothing. `0x005e59b0`. A failed gate returns 0. Otherwise calls `0x005dbca0` (not entered). Returns that value.

### 0x00000191

S->C. Reads nothing. `0x005e59b0`. A failed gate returns 0. Otherwise calls `0x005dc400` (not entered). Returns that value.

### 0x00000192

S->C. Reads nothing. `0x005e59b0`. A failed gate returns 0. Otherwise calls `0x005dc840` (not entered). Returns that value.

### 0x00000195

S->C. Reads nothing. `0x005e59b0`. A failed gate returns 0. Otherwise pushes `0x99` and calls `0x00496720` (not entered). Returns 1.

### 0x00000196

S->C. `Player_C_QuestUpdate` at `0x005e5ad0`. One uint32, then the shared quest prefix. A zero cache record or a nonzero prefix result returns 1. Otherwise `0x00496720` (not entered) with `0x8b`. It does not signal `0x221`. Returns 1.

### 0x00000197

S->C. `0x005e5ad0`. One uint32, then the shared prefix. `0x004df550` is not entered. Same two compares as `0x00000196`. `0x00496720` is not entered. It does not signal `0x221`. Returns 1.

### 0x00000198

S->C. `0x005e5ad0`. One uint32, then the shared prefix. A zero cache record or a nonzero prefix result returns 1. The byte at the record `+0x129c` selects `0xf9` or `0xf8`. `0x00496720`, `0x004df880`, and `0x00703f50` are not entered. Returns 1.

### 0x00000199

S->C. `0x005e5ad0`. One uint32, then the shared prefix, then three uint32 and eight bytes. The eight bytes are not passed on. `0x00496720`, `0x00558560`, `0x00556aa0`, `0x00703cf0`, `0x004df880`, and `0x00703f50` are not entered. Returns 1.

### 0x0000019a

S->C. `0x005e5ad0`. Two uint32. The player gate uses lookup constant `0x90` and mask `0x10`. A zero lookup returns 1. `0x004df4b0`, `0x00562a40`, `0x005dd060`, `0x006462e0`, and `0x005dd180` are not entered. Returns 1.

### 0x0000019c

S->C. `QuestAcceptConfirm_OnOpcode19c` at `0x005e5eb0` compares `edx` with `0x19c`. Any other `edx` reads nothing and returns 1. The read arm: one uint32, C string cap `0x400`, eight bytes. `0x005019a0` is not entered. Returns 1.

### 0x0000019f

S->C. Reads nothing. `Player_C_DispatchVendor` at `0x005e5910`. A failed player gate returns 0. Otherwise calls `0x005db980` (not entered). Returns that value.

### 0x000001a1

S->C. Reads nothing. `0x005e5910`. A failed gate returns 0. Otherwise calls `0x005dd1f0` (not entered). Returns that value.

### 0x000001a4

S->C. Reads nothing. `0x005e5910`. A failed gate returns 0. Otherwise calls `0x005dced0` (not entered). Returns that value.

### 0x000001a5

S->C. Reads nothing. `0x005e5910`. A failed gate returns 0. Otherwise calls `0x005dcd60` (not entered). Returns that value.

### 0x000001a9

S->C. Reads nothing. `0x005e38c0`. The player gate runs. A zero lookup returns 1. Otherwise calls `0x005ece60` (not entered). Returns 1.

### 0x000001ab

S->C. Reads nothing. `0x005e38c0`. The player gate runs. A zero lookup returns 1. Otherwise calls `0x005ecdd0` (not entered). Returns 1.

### 0x000001ae

S->C. `0x005e38c0`. The player gate runs first. A zero lookup reads nothing and returns 1. Otherwise one uint32 through `0x00418eb0`. `0x005ed1e0` is not entered. Returns 1.

### 0x000001af

S->C. Reads nothing. `0x005e38c0` pushes `0xf2` and calls `0x00496720` (not entered). Stores 0 and 0 into two local uint32 and calls `0x004e1fa0` (not entered). Returns 1.

### 0x000001b1

S->C. Reads nothing. `Player_C_TrainerListOrBuyFailed` at `0x005e5f10`. A zero player gate returns 0. `edx` minus `0x1b1` calls `0x005dca60` (not entered). Returns that value.

### 0x000001b4

S->C. `0x005e5f10`. A zero gate returns 0 before the opcode test. Eight bytes, two uint32. The eight bytes are not used again. The second uint32 compared with 0, 1, and 2 selects the text. `0x0063cd00` is not entered. Returns 1.

### 0x000001b6

S->C. Reads nothing. `0x005e38c0` pushes `0x137` and calls `0x00496720` (not entered). Returns 1.

### 0x000001b8

S->C. `0x005e38c0`. Eight bytes. `0x004f84d0` is not entered. Returns 1.

### 0x000001ba

S->C. `0x005e38c0`. One uint32 through `0x00418eb0`. Compared unsigned with 3. `>= 3` returns 1. Otherwise `0x00496720` is not entered, with `0x100`, `0x101`, or `0x102`. Returns 1.

### 0x000001bc

S->C. Reads nothing. `Player_C_DispatchPetitionOpcode` at `0x005e5050`. A zero player gate returns 0. `param_2 == 0x1bc` calls `SMSG_PETITION_SHOWLIST`. This listing does not put an address on that name. Returns that result.

### 0x000001bf

S->C. Reads nothing. `0x005e5050`. A zero gate returns 0. Calls `SMSG_PETITION_SHOW_SIGNATURES`. This listing does not put an address on that name. Returns that result.

### 0x000001c1

S->C. Reads nothing. `0x005e5050`. A zero gate returns 0. Calls `SMSG_PETITION_SIGN_RESULTS`. This listing does not put an address on that name. Returns that result.

### 0x000001c2

S->C. Reads nothing. `0x005e5050`. A zero gate returns 0. Calls `MSG_PETITION_DECLINE`. This listing does not put an address on that name. Returns that result.

### 0x000001c5

S->C. Reads nothing. `0x005e5050`. A zero gate returns 0. Calls `SMSG_TURN_IN_PETITION_RESULTS`. This listing does not put an address on that name. Returns that result.

### 0x000001c7

S->C. Reads nothing. `PetitionCache_StoreOrReleaseBody` at `0x00555500` does not compare its opcode. The body is inside `0x007c7a30` (not entered). The first dword of the stack buffer, signed, selects `0x00567fa0` or `0x005683a0`, both not entered. Returns 1.

### 0x000001c8

S->C. Reads nothing. `0x005e38c0` pushes `0x13e` and calls `0x00496720` (not entered). Returns 1.

### 0x000001c9

S->C. Reads nothing. `0x005e38c0` pushes `0x13f` and calls `0x00496720` (not entered). Returns 1.

### 0x000001cb

S->C. `Opcode1cb_UI_ERROR_MESSAGE` at `0x00401800` does not compare its opcode. C string cap `0x400`. `0x004945b0` and `0x0063cd00` are not entered. Returns 1.

### 0x000001cd

S->C. `Chat_PrintTimePlayed` at `0x00401850` does not compare its opcode. Two uint32. `0x0063cd50`, `0x0049e9d0`, and `0x00703f50` are not entered. Returns 1.

### 0x000001cf

S->C. `QuestTimer_ReadU32_Store_bb7494` at `0x004de400` does not compare its opcode. One uint32. `0x004deef0` is not entered. This body stores nothing. Returns 1.

### 0x000001d0

S->C. `UnitCombatLogXP_C_OnOpcode1d0` at `0x00637e30` does not compare its opcode. Eight bytes, one uint32, one byte. If the byte is 0: one uint32 and one float. If it is not 0, those stay 0 and `0x3f800000`. `0x00637ec0` is not entered. Returns 1.

### 0x000001d4

S->C. `0x005e38c0`. Two uint32, five uint32, five uint32. The five-count is a local set to 5, not a float field. The player gate runs after the reads. A zero lookup returns 1. The first uint32 is compared signed with `0x3`, `0x4`, `0x5`, `0x7`, `0x8`, and `0xa`. `0x004b5390` and `0x00703f50` are not entered. The other four of the first group of five are read and not passed. Returns 1.

### 0x000001d5

S->C. `0x005e38c0`. Eight bytes, then two four-byte reads. No compare. No store. `0x004ee330` is not entered. Returns 1.

### 0x000001d6

S->C. Reads nothing. `Opcode1d6_ReadThenReturn1` at `0x00630170` does not compare its opcode. It stores uint32 0 at nine dwords of a stack record, `+0x00` through `+0x20`. It does not store `+0x24`. The packet read is inside `0x006e9c20` (not entered). Returns 1.

### 0x000001d7

S->C. `UnitCombatLog_C_ReadEnchantOrFill` at `0x00628ea0` does not compare its opcode. Eight bytes, eight bytes, uint32, uint32, one byte. The byte becomes 1 or 0. `0x00628f40` is not entered. Returns 1.

### 0x000001d9

S->C. `MirrorTimer_FireScriptEvents` at `0x005e7990`. `edx` minus `0x1d9` equal to 0. Four uint32, one byte, one uint32. `0x005e7b10`, `0x005e7ae0`, `0x00703f50`, and `0x004b5390` are not entered. Returns 1.

### 0x000001da

S->C. `0x005e7990`. `edx-0x1d9` equal to 1. One uint32, one byte. `0x005e7ae0` and `0x00703f50` are not entered. Returns 1.

### 0x000001db

S->C. `0x005e7990`. `edx-0x1d9` equal to 2. One uint32. `0x005e7ae0` and `0x00703f50` are not entered. Returns 1.

### 0x000001de

S->C. `0x006e9670`. Same uint32 and same eight bytes as `0x00000135`. `edx` equal to `0x1de` selects flag 1 for `0x006e3050` (not entered). It does not take the retire call. Returns 1.

### 0x000001df

S->C. `GameObject_C_Opcode1DF_PageText` at `0x005f88c0` does not compare its opcode. Eight bytes. Lookup mask `0x20`. Nonzero calls `0x004e32e0` (not entered). Returns 1.

### 0x000001e1

S->C. `Spell_On1e1_RetireNodeForPlayerGuid` at `0x006e9730` does not compare its opcode. Eight bytes. A match of the active player, or of `DAT_00b714a0` and `DAT_00b714a4`, calls `0x006e9700` (not entered). Any other value does not. Returns 1.

### 0x000001e2

S->C. `Spell_C_OnSpellDelayed` at `0x006e74f0` does not compare its opcode. Eight bytes, one uint32 through `0x00418fb0`. Both halves equal to `0x00468550` calls `0x00703f50` (not entered). Unequal makes no call. Returns 1.

### 0x000001e7

S->C. Reads nothing. `Player_C_WorldPacketSwitch` at `0x0048f690` pushes `0x1bb` and calls `0x00496720` (not entered). Returns 1.

### 0x000001ea

S->C. `Player_C_OnItemExpireTime` at `0x005e4f30`. Eight bytes, two uint32, then this arm one more uint32. Lookup constant `0x392`, mask 2. Nonzero calls `0x005d9c00` (not entered). Returns 1.

### 0x000001eb

S->C. `0x005e4f30`. Same leading eight bytes and two uint32, then one uint32, one uint32, and eight bytes. `0x005d9cc0`, `0x00468460`, `0x00468550`, and `0x005ebd40` are not entered. Returns 1.

### 0x000001ec

S->C. Reads nothing. `0x005b3ea0` calls `0x005b4000` (not entered) and pushes `edx`. Returns that value after the under-read check.

### 0x000001ee

S->C. Reads nothing. `edx` equal to `0x1ee` calls `0x005b41b0` (not entered) and pushes the constant `0x1ee`. Returns that value after the under-read check.

### 0x000001f1

S->C. `Player_C_TabardSaveIndex` at `0x005e70f0` does not compare its opcode. One uint32. Signed `< 0` or `>= 6` returns 1. Inside the range, stores byte 0 at `DAT_00c4d780`. Index 0 uses the player gate, mask `0x10`, and `0x00561d20` (not entered). Other indexes call `0x00703e50` (not entered). `0x00496720` is not entered except index 5. Returns 1.

### 0x000001f2

S->C. `Opcode01F2_StoreGuid` at `0x005e70c0` does not compare its opcode. Eight bytes. `0x004f5840` is not entered. Returns 1.

### 0x000001f3

S->C. `Spell_C_Opcode1F3_PlayVisualKit` at `0x006e98d0` does not compare its opcode. Eight bytes, one uint32 through `0x00418eb0`. A failed range check returns 1. Lookup mask 8. Nonzero calls `0x0060edf0` (not entered). Returns 1.

### 0x000001f5

S->C. `UnitCombatLog_C_LogPartyOrSelfKill` at `0x00628890` does not compare its opcode. Eight bytes, eight bytes. `0x00626630`, `0x00703bf0`, `0x006269f0`, `0x006264e0`, `0x00628980`, and `0x00626850` are not entered. Returns 1.

### 0x000001f6

S->C. `SMSG_COMPRESSED_UPDATE_OBJECT` at `0x004672f0` does not compare its opcode. One uint32 through `0x00418eb0`, compared unsigned with `0x000dbba0`, then counted bytes of store `at_0x10` minus store `at_0x14`. `0x00660740` is not entered. It then calls `0x004651a0` with `edx` set to `0xa9`. Returns that value. The body that was read returns 1.

### 0x000001f8

S->C. `0x005e38c0`. Two uint32. A failed range check on the first returns 1. `0x00496720` and `0x00458850` are not entered. The player gate runs after the messages. Returns 1.

### 0x000001fb

S->C. `0x005e38c0`. Three uint32, eight bytes. `0x006462e0`, `0x0055f080`, `0x005e4e70`, `0x00703bf0`, `0x0064a7f0`, `0x0049a870`, and `0x00646430` are not entered. Returns 1.

### 0x000001fc

S->C. `0x006255b0`. Eight bytes, one byte, three uint32. Each out-slot is stored 0 first. Lookup type `0x4a`. A nonzero lookup calls `Unit_C_LogEnvDmgAndPlayVisual`. This listing does not put an address on that name. No store in this function. Returns 1.

### 0x000001fe

S->C. `Log_RWhoIs_AccountsAndNames` at `0x005adde0` does not compare its opcode. One uint32 through `0x00418eb0`. `0xffffffff` and 0 print and return 1. A negative value that is not `0xffffffff` returns 1. Greater than 0, that many times: C string cap `0x40`, then two uint32. If the first of those is greater than 0, that many C strings cap `0x30`. `0x0063cd00` and `0x0063cd50` are not entered. Returns 1.

### 0x000001ff

S->C. `LfgList_ReadOpcode1ff` at `0x004e8dc0` does not compare its opcode. One uint32 through `0x00418eb0` into `0x00bc7618`, one uint32 through `0x00418eb0` into `0x00bc761c`. The count is clamped to `0x32`. Each row: C string cap `0x30`, two uint32, three uint32, C string cap `0x80`. `0x00563280`, `0x00468550`, `0x00562a40`, and `0x00703e50` are not entered. Returns 1.

### 0x00000203

S->C. `0x005e38c0`. One uint16. The player gate runs after the read. A zero lookup returns 1. Otherwise `0x005e9fe0` is not entered. Returns 1.

### 0x00000206

S->C. `0x005e38c0`. The arm is shared with `0x00000208`. The opcode is not compared again inside the arm. One uint32. That value minus 1, compared unsigned with 4. Above 4 returns 1. Cases 1, 3, and 5 call `0x00496720` (not entered). Cases 2 and 4 use the player gate and `0x005efbb0` (not entered). Returns 1.

### 0x00000208

S->C. `0x005e38c0`. Same arm as `0x00000206`. The jump table does not distinguish `0x206` from `0x208`. One uint32. Same cases. Returns 1.

### 0x00000209

S->C. `chat_cache_txt` at `0x005af8e0` does not compare its opcode. Eight times, 16 bytes through `0x00419aa0`. `0x005af940`, `0x005afa10`, and `0x005af9c0` are not entered. Returns 1.

### 0x0000020c

S->C. `AccountData_ApplyUpdate020c` at `0x005afc60` does not compare its opcode. The index is not compared with 8. One uint32, one uint32 through `0x00418fb0`. Zero skips the span. Nonzero reads a span of store `at_0x10` minus store `at_0x14`. `0x00660740`, `0x005af6b0`, `0x0042a5d0`, `0x005af830`, and `0x005afe50` are not entered. Always stores byte 0 at the record `+0xc`. Returns 1.

### 0x0000020d

S->C. Reads nothing. `0x005e38c0`. The player gate runs. A zero lookup returns 1. Otherwise `0x005ee590` is not entered. Returns 1.

### 0x00000212

S->C. `0x005e38c0`. One uint32, compared with 6. Not 6: no further read. `0x00496720` and `0x00703f50` are not entered. Equal to 6: C string cap `0x7d0`, one byte, three four-byte values, two bytes. The first four-byte value is compared with the float at `0x007ffd74`, whose bits are 0. Returns 1.

### 0x00000215

S->C. `GameObject_C_Opcode215_PlayAnim` at `0x005f8990` does not compare its opcode. Eight bytes. Lookup mask `0x20`. Nonzero calls `0x005f8c50` (not entered) with 6. Returns 1.

### 0x00000216

S->C. `0x0048f690`. The player lookup runs first, then one byte. Both nonzero and a bit test hit: one uint32, three four-byte values, one uint32. `0x00492010` is not entered. A miss reads nothing further and calls `0x00492010` and `0x004920f0` (not entered). Returns 1.

### 0x00000218

S->C. `0x005e38c0`. One uint32, compared with 9. Equal calls `0x00703f50` (not entered). Any other value calls `0x00496720` (not entered). Returns 1.

### 0x00000219

S->C. Reads nothing. `0x005e38c0` pushes `0xf0` and calls `0x00496720` (not entered). Returns 1.

### 0x0000021b

S->C. `0x005e38c0`. One uint32. `0x00703f50` is not entered. Returns 1.

### 0x0000021e

S->C. `0x005e38c0`. One uint32 through `0x00418eb0`. `0x004294c0` and `0x00496240` are not entered. Returns 1.

### 0x00000222

S->C. `0x005e38c0`. Eight bytes. The player gate runs. A zero lookup returns 1. Otherwise `0x005df730` is not entered. Returns 1.

### 0x00000224

S->C. `AreaPOI_ReadFloatsAndString_Fill` at `0x004e2840` does not compare its opcode. One uint32, float, float, uint32, uint32, C string cap `0x40`. `0x006dac10` is not entered. Returns 1.

### 0x0000022f

S->C. Reads nothing. `0x0048f690` sends `0x22f` to the miss arm at `0x0048facc`. Returns 1.

### 0x00000230

S->C. Reads nothing. `0x0048f690` sends `0x230` to the same miss arm as `0x0000022f`. Returns 1.

### 0x00000236

S->C. `Handle_SMSG_LOGIN_VERIFY_WORLD` at `0x00401de0` does not compare its opcode. One uint32 through `0x00418eb0`, then four floats. Equal to `0x00468580` (not entered) returns 1 and does not store. Unequal stores the four floats and the uint32, then the same map check as `0x0000003e`. A bad id returns 0. Otherwise calls `0x00401bc0` (not entered). Returns 1.

### 0x00000239

S->C. `MailInfo_ReadResultAndSignal` at `0x004ad050` does not compare its opcode. Three uint32. Result 1 reads a fourth uint32. The third uint32 selects the arm. The second uint32 selects the result-0 arm. `0x00496720`, `0x004acdc0`, `0x004ad6b0`, `0x004ad7b0`, `0x004ad8c0`, `0x004ad910`, `0x00622630`, and `0x00703e50` are not entered. Returns 1.

### 0x0000023b

S->C. `MailInfo_ReadMailList` at `0x004ad1b0` does not compare its opcode. One byte count. Each record: uint32, one byte. Byte 0 reads eight bytes. Bytes `1` through `4` read one uint32. Byte `5` or above reads neither. Then C string cap `0x7fffffff`, seven uint32, one byte, one uint32, two uint32 through `0x00418eb0`, three uint32, one float, one uint32. `0x004b03c0`, `0x006462e0`, `0x005ae5a0`, `0x00418190`, `0x00418370`, `0x005ab630`, `0x004ace70`, and `0x004a1a60` are not entered. Returns 1.

### 0x0000023d

S->C. `Player_C_OnBattlefieldList` at `0x004aa6c0` does not compare its opcode. Eight bytes, one uint32, one byte, one uint32 count, then that many uint32. `0x00471ec0`, `0x00471f00`, `0x004368c0`, `0x00703e50`, `0x00468550`, and `0x00468460` are not entered. The pointer at the looked-up object plus `0x14` is not entered. Returns 1.

### 0x00000244

S->C. Reads nothing. `ItemTextCache_HandleOpcode244` at `0x005555e0` does not compare its opcode. `ecx` is `0x00c0e0c0`. Pushes the store and 1, and calls `0x00569d00` (not entered). Returns 1.

### 0x0000024b

S->C. `Player_C_SpellLogMiss` at `0x005e7e00` does not compare its opcode. One uint32, eight bytes, one byte kept as 0 or 1, one uint32 count through `0x00418eb0`. Count 0 returns 1. Each row: eight bytes, one byte. If the 0-or-1 byte is 1: two floats. `0x00494720`, `0x0062bab0`, `0x00468460`, `0x00607140`, and `0x006301f0` are not entered. Returns 1.

### 0x0000024c

S->C. `SpellLog_024c_EffectDispatch` at `0x005e7f90` does not compare its opcode. Packed guid, one uint32, one uint32 outer count. Outer count `<= 0` returns 1. Each record: one uint32 type, one uint32 inner count.
Inner count 0, outer count 1, and type 3 calls `0x0062ace0` (not entered) and returns 1. Other empty inner counts read nothing more. Inner count times, the type selects the added fields. Type 1, and types `0x12`, `0x26`, `0x3f`, `0x45`, `0x4f`, `0x5b`, `0x6c`, `0x71`, `0x72`, `0x74`, `0x7d`, `0x7e`, `0x21`, `0x3b`, and `0x66`: eight bytes. Type 8: eight bytes, uint32, uint32, float. Type `0x13`: eight bytes, uint32. Types `0x18` and `0x65`: one uint32. Type `0x44`: eight bytes, uint32. Type `0x6f`: eight bytes, two uint32. The default arm reads nothing more. Those callees are not entered. Returns 1.

### 0x0000024e

S->C. `UnitCombatLog_C_HandlePeriodicAuraLog` at `0x00626dd0` does not compare its opcode. A failed name check reads nothing, copies store `at_0x10` to `at_0x14`, and returns 1. Otherwise packed guid, packed guid, uint32, uint32 count. A count signed `<= 0` returns 1. Each record starts with one uint32.
Values `3` and `0x59`: four uint32. Values `8` and `0x14`: one uint32. Values `0x15` and `0x18`: two uint32. Value `0x40`: two uint32 and one float. Every other uint32 copies store `at_0x10` to `at_0x14` and returns 1. `0x0063de30`, `0x00468460`, `0x006128b0`, `0x00607140`, `0x004946b0`, `0x00628100`, `0x00494740`, `0x00627240`, `0x006e7130`, `0x00494770`, `0x00627500`, and `0x00627910` are not entered. Returns 1.

### 0x0000024f

S->C. `Player_C_SpellDamageShield` at `0x005e84e0` does not compare its opcode. Eight bytes, eight bytes, uint32, uint32. `0x0062ca20`, `0x00468460`, `0x006128b0`, and `0x004946b0` are not entered. The two extra stack values at the `0x0062ca20` call were not identified. Returns 1.

### 0x00000250

S->C. `Player_C_SpellNonMeleeDamageLog` at `0x005e85e0` does not compare its opcode. Packed guid, packed guid, uint32, uint32, one byte, uint32, uint32, one byte kept as 0 or 1, one byte that is read and not used, uint32, uint32, one byte kept as 0 or 1. If that last byte is nonzero and bit 1 or bit 2 of the flag uint32 is set: two floats for bit 1, two floats for bit 2. `0x0062de60`, `0x004946b0`, `0x0062cd80`, `0x0062d9a0`, `0x00468460`, `0x006128b0`, `0x00607140`, and `0x00630200` are not entered. Returns 1.

### 0x00000252

S->C. Reads nothing. `Opcode0252_SignalAliveOrDead` at `0x005e8f10` does not compare its opcode. `0x00495850` is not entered. Returns 1.

### 0x00000254

S->C. `ZONE_UNDER_ATTACK` at `0x0049dcc0` does not compare its opcode. One uint32. A failed area-table check returns 1. `0x00703bf0`, `0x0064a7f0`, `0x0049a870`, and `0x0049cae0` are not entered. Returns 1.

### 0x00000255

S->C. `AuctionHello_OnOpcode255` at `0x004cc420` does not compare its opcode. Eight bytes, one uint32. The uint32 is not passed on. `0x004cd570` is not entered. Returns 1.

### 0x0000025b

S->C. `Auction_HandleCommandResult25b` at `0x004cc460` does not compare its opcode. Three uint32. Switch value 1 reads one more uint32 that this listing does not show passed on. Switch value 0 and subcode 2 reads one uint32 through `0x00418eb0`. Switch value 5 reads eight bytes and two uint32 through `0x00418eb0`. `0x00496720`, `0x004cd680`, `0x004cdfe0`, `0x004cdf30`, `0x004cd720`, `0x00468550`, `0x0042b790`, `0x00703e50`, `0x00418190`, `0x005ab630`, and `0x00622630` are not entered. Returns 1.

### 0x0000025c

S->C. `AuctionBrowse_ReadRowsOpcode25c` at `0x004cc7f0` does not compare its opcode. One uint32 count through `0x00418eb0`. Each row: seven uint32, eight bytes, three uint32 through `0x00418eb0`, one uint32, eight bytes, one uint32 through `0x00418eb0`. Then one uint32 through `0x00418eb0`. `0x0055c0c0`, `0x0042b790`, `0x0055ba30`, and `0x004cd8b0` are not entered. Returns 1.

### 0x0000025d

S->C. `AuctionOwned_ReadRowsOpcode25d` at `0x004cca30` does not compare its opcode. Same record bytes as `0x0000025c`. Count at `DAT_00b72624`. Trailing uint32 at `DAT_00b72628`. `0x0055c0c0`, `0x0055ba30`, and `0x004cdcd0` are not entered. Returns 1.

### 0x0000025e

S->C. `AuctionHouse_OnBidderNotification` at `0x004cced0` does not compare its opcode. One uint32, one uint32, eight bytes, one uint32 through `0x00418eb0`, one uint32 through `0x00418eb0`, one uint32, one uint32. `0x0055ba30`, `0x006462e0`, `0x005d8b00`, `0x00496720`, `0x004cdfe0`, `0x0072b6c0`, `0x004cde50`, `0x0042b790`, and `0x00703e50` are not entered. Returns 1.

### 0x0000025f

S->C. `AuctionHouse_OnOwnerNotification` at `0x004cd1f0` does not compare its opcode. One uint32, one uint32 through `0x00418eb0`, one uint32 through `0x00418eb0`, eight bytes, one uint32, one uint32. `0x0055ba30`, `0x006462e0`, `0x005d8b00`, `0x00496720`, `0x004cdfe0`, `0x0042b790`, and `0x00703e50` are not entered. Returns 1.

### 0x00000260

S->C. `UnitCombatLog_ReadSourceAndResult` at `0x006289a0` does not compare its opcode. Eight bytes, eight bytes, one uint32, one byte. A failed row check returns 1 before the floats. A nonzero byte reads two floats. A zero byte skips them. `0x00630210`, `0x00626630`, `0x00628bc0`, `0x00703bf0`, `0x006269f0`, `0x00627d30`, `0x006264e0`, `0x00626850`, and `0x006269b0` are not entered. Returns 1.

### 0x00000261

S->C. Reads nothing. `Player_C_ApplyOwnStandState` at `0x00603e00` does not compare its opcode. Player gate, mask `0x10`. A set bit calls `0x006127b0` (not entered). Returns 1.

### 0x00000262

S->C. `UnitCombatLog_Step` at `0x00628c20` does not compare its opcode. Eight bytes, eight bytes. Further uint32 are read only while the pointer at the store's first dword plus `0x14` returns 0. That target is not entered. `0x00626630`, `0x00628e00`, `0x00703bf0`, `0x006269f0`, `0x00627d30`, `0x006264e0`, `0x00626850`, and `0x006269b0` are not entered. Returns 1.

### 0x00000263

S->C. `UnitCombatLog_C_ReadPeriodicImmune` at `0x005e8ca0` does not compare its opcode. Eight bytes, eight bytes, one uint32, one byte. The byte becomes 1 or 0. `0x0062d240` is not entered. Returns 1.

### 0x00000265

S->C. `AuctionBidder_ReadRowsOpcode265` at `0x004ccc80` does not compare its opcode. Same record bytes as `0x0000025c`. Count at `DAT_00b7262c`. Trailing uint32 at `DAT_00b72630`. `0x0055c0c0`, `0x0055ba30`, and `0x004cddc0` are not entered. Returns 1.

### 0x00000266

S->C. `HandleSetSpellModifier` at `0x006e9950` does not match `0x267`. One byte, one byte, one uint32. Index is the first byte times `0x1d` plus the second byte. Stores the uint32 at `DAT_00cead60 + index*4`. `0x004d7d40` is not entered. Returns 1.

### 0x00000267

S->C. `0x006e9950` compares `edx` with `0x267`. Same byte, byte, and uint32 as `0x00000266`. Same index. Stores the uint32 at `DAT_00cecb30 + index*4`. `0x004d7d40` is not entered. Returns 1.

### 0x00000269

S->C. `0x0048f690`. One uint32 through `0x00418eb0`. `0x004962d0` is not entered. Returns 1.

### 0x0000026f

S->C. `PetStable_ApplyListOpcode26f` at `0x004cab10` does not compare its opcode. Eight bytes, one byte stored as the count, one byte. Each record: uint32, uint32, uint32, C string cap `0x50`, uint32, one byte. The byte is tested with mask `2`. That is not a movement flag. `0x004cadc0`, `0x0064a5a0`, and `0x00703e50` are not entered. Returns 1.

### 0x00000273

S->C. `StableInfo_OnOpcode273` at `0x004cacb0` does not compare its opcode. One byte. Compared with `1`, `8`, `9`, `10`, and `0xb`. No other packet read. `0x00496720`, `0x00418190`, `0x00418370`, `0x005ab630`, and `0x00703e50` are not entered. Returns 1.

### 0x00000276

S->C. `0x005e38c0`. Eight bytes, one byte. The byte compared unsigned with 8. Above 8 returns 1. Otherwise it selects `0x181` through `0x189`. `0x0055f080` and `0x00496720` are not entered. Returns 1.

### 0x00000277

S->C. `0x0048f690`. One uint32. `0x00460520` is not entered. Returns 1.

### 0x00000278

S->C. `0x0048f690`. One uint32, eight bytes. Lookup mask 1. Zero returns 1. `0x006239c0` and `0x00458870` are not entered. The code pointer at the object's first dword plus `0x14` is not entered. Returns 1.

### 0x0000027b

S->C. `Opcode27b_LogAuraDispel` at `0x005e8b60` does not compare its opcode. Packed guid, packed guid, one uint32 count. A zero count skips the loop. Each trip: one uint32. `0x0062d480` is not entered. Returns 1.

### 0x0000027c

S->C. `Player_C_LogDamageCalc` at `0x005e8d30` does not compare its opcode. Eight bytes, eight bytes, uint32, uint32, uint32 signed row count. The count is not clamped. Each row: C string cap `0x1e`, uint32, float, float. A uint32 in `0` through `0x23` uses the pointer at `0x0085fc54 + index*0x10`. Those names are not update-field switch arms. `0x00468460`, `0x00609210`, `0x0063cd50`, and `0x0064a4c0` are not entered. Returns 1.

### 0x00000284

S->C. `MailPendingFloat_GetAndSignal` at `0x004ad5f0` does not compare its opcode. One float to `DAT_00845eac`. `0x00703e50` is not entered. Returns 1.

### 0x00000285

S->C. `MailPendingFloat_StoreOrSignal` at `0x004ad620` does not compare its opcode. One float. If `DAT_00b6ef88` or `DAT_00b6ef8c` is nonzero, the float is not stored. `0x00703e50` is not entered on the small-absolute path. Returns 1.

### 0x00000286

S->C. `0x005e38c0`. One uint32, one uint32 through `0x00418eb0`. The first compared with 0. `0x00496720` and `0x00496340` are not entered. Returns 1.

### 0x0000028c

S->C. `0x0048f690`. One uint32, eight bytes, one uint32. The player lookup then runs. Zero returns 1. Nonzero calls `0x00625270` (not entered). Returns 1.

### 0x0000028d

S->C. `AuctionHouse_OnRemovedNotification` at `0x004cd480` does not compare its opcode. Three uint32. The first is not used again. `0x0055ba30`, `0x006462e0`, `0x005d8b00`, `0x00496720`, and `0x004cdfe0` are not entered. Returns 1.

### 0x00000291

S->C. `Chat_DisplayIndexedGlobalString` at `0x0049df80` does not compare its opcode. One uint32, C string cap `0x400`. `0x0064a7f0`, `0x0064a5a0`, and `0x0049a870` are not entered. Returns 1.

### 0x00000295

S->C. `TheByteReader_Switch_Store_DAT_00b72038` at `0x004ca230` does not compare its opcode. One uint32, one byte. The byte selects the arm. The uint32 is stored at `DAT_00b72038` before the switch. `0x004ca070`, `0x00703e50`, `0x00496720`, `0x00703bf0`, `0x006462e0`, `0x0061f490`, `0x00468550`, `0x0061fae0`, `0x006210e0`, and `0x004b5390` are not entered. Returns 1.

### 0x00000297

S->C. Reads nothing. `Opcode297_PostIndexedMessages` at `0x004ca3c0` pushes `0x1ab` and calls `0x00496720` (not entered). Returns 1.

### 0x00000298

S->C. Reads nothing. `0x004ca3c0` pushes `0x1ac` and calls `0x00496720` (not entered). Returns 1.

### 0x00000299

S->C. `0x004ca3c0`. Eight bytes. `0x0055f080` is not entered. A zero return does not call the formatter. Nonzero calls `0x00496720` (not entered). Returns 1.

### 0x0000029c

S->C. Reads nothing. `Spell_StopAutoRepeat_Return1` at `0x006e99d0` does not compare its opcode. `0x006ea080` is not entered. Returns 1.

### 0x0000029d

S->C. `Player_C_ApplyReadStandState` at `0x00603e50` does not compare its opcode. One byte. Player gate, mask `0x10`. Nonzero calls `0x006127b0` (not entered). Returns 1.

### 0x0000029e

S->C. Reads nothing. `0x005e6010`. A zero player lookup returns 0. `0x29e` calls `0x0061b500` (not entered). Returns that value.

### 0x0000029f

S->C. Reads nothing. `0x005e6010`. A zero player lookup returns 0. `0x29f` calls `0x0061b870` (not entered). Returns that value.

### 0x000002a1

S->C. Reads nothing. `0x005e6010`. A zero player lookup returns 0. Calls `0x0061b310` (not entered). Returns that value.

### 0x000002a2

S->C. Reads nothing. `0x005e6010`. A zero player lookup returns 0. Calls `0x0061bfa0` (not entered). Returns that value.

### 0x000002a4

S->C. Reads nothing. `0x005e6010`. A zero player lookup returns 0. Calls `0x0061c550` (not entered). Returns that value.

### 0x000002a5

S->C. `Player_C_ReadForcedReactions` at `0x004d59a0` does not compare its opcode. One uint32 count through `0x00418eb0`. That many pairs of uint32, stored at `0x00b73698 + index*8`. `0x004d7110`, `0x004d7150`, and `0x00606e20` are not entered. Returns 1.

### 0x000002a6

S->C. `Spell_C_HandleSpellFailedOther` at `0x006e8e40` does not compare its opcode. Eight bytes, one uint32. Lookup mask 8. Zero returns 1. `0x0060d040` and `0x00614150` are not entered. Returns 1.

### 0x000002a7

S->C. `Spell_C_ApplyGameObjectState` at `0x006e9790` does not compare its opcode. Eight bytes. Lookup mask `0x20`. Nonzero calls `0x005f8c00`. That reads the dword at the pointer at object `+0x110` plus `0x20` and passes it to `0x005f8bd0`. `0x005f8bd0` compares it with the dword at object `+0x27c`. Equal does not store. A difference stores it at object `+0x27c`, then calls the dword at the first dword of the pointer at object `+0x210`, plus `0x28`, with the old dword and then the new dword. Returns 1.

### 0x000002a9

S->C. `0x005e38c0`. C string cap `0x131`. `0x00496720` is not entered. Returns 1.

### 0x000002aa

S->C. `0x005e38c0`. Eight bytes, one uint32 through `0x00418eb0`. Both halves 0 calls `0x00496720` (not entered) and returns 1. Otherwise the player gate. Nonzero calls `0x005df980` (not entered). Returns 1.

### 0x000002ab

S->C. `Player_C_SummonRequestGate` at `0x005e6140` does not compare its opcode. Eight bytes, one uint32, one uint32 through `0x00418fb0`. Player gate, mask `0x10`. `0x00605f30` was entered. `0x004963a0` stores the first uint32 at `0x00b4e354` and the eight bytes at `0x00b4e358` and `0x00b4e35c`. `0x0042c010` and `0x00703e50` are not entered. Returns 1.

### 0x000002ad

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000002ae

S->C. Packed guid, then on a lookup hit a second packed guid. `0x00603f00` compares `edx` with `0x2ae`. Miss copies store `at_0x10` to `at_0x14` and returns 0. Hit passes the second pair to `0x00617100` (not entered), then calls `0x006018f0` (not entered). Returns 1.

### 0x000002af

S->C. Reads nothing. `FormatIndexedMessage_1a3` at `0x004bdc00` does not compare its opcode. `0x00496720` is not entered. Returns 1.

### 0x000002b0

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000002b1

S->C. Packed guid. `0x00603bb0` does not compare its opcode. Same path as `0x000000b5`. `0x00601580` is not entered.

### 0x000002b4

S->C. Reads nothing. `Player_C_FormatMessage_1a5` at `0x006e9800` does not compare its opcode. `0x00496720` is not entered. Returns 1.

### 0x000002b7

S->C. `SmsgDuelCountdown_StoreSeconds` at `0x004d4ae0` does not compare its opcode. One uint32 through `0x00418eb0`. The handler multiplies by `0x10624dd3` and shifts the high half right by 6. Stores the quotient at `0x00b73248`. `0x004d4930` is not entered. Returns 1.

### 0x000002b8

S->C. `0x0048f690`. One uint32 through `0x00418eb0`, then a span of that count through `0x00419ac0`. `0x004945b0` is not entered. Returns 1.

### 0x000002bb

S->C. `0x004ca3c0`. One byte. `dec` compares it with 1, 2, and 3. Those call `0x00496720` (not entered). Any other byte returns 1 and does not call it. Returns 1.

### 0x000002bc

S->C. `Opcode02bc_SignalScreenshotBool` at `0x005e7d40` does not compare its opcode. One byte, compared with 0. `0x0048f400` is not entered. Returns 1.

### 0x000002bd

S->C. Reads nothing. `DURABILITYDAMAGE_DEATH` at `0x00628e60` does not compare its opcode. `0x00703bf0`, `0x006269f0`, and `0x00626850` are not entered. Returns 1.

### 0x000002c1

S->C. Reads nothing. `0x005e5050`. A zero player gate returns 0. Calls `MSG_PETITION_RENAME`. This listing does not put an address on that name. Returns that result.

### 0x000002c2

S->C. `0x0048f690`. Two uint32, then one uint16. The uint16 is the loop count. That many times, two uint32. `0x004c5650` and `0x004c5870` are not entered. The tail calls `0x004a67a0` and `0x00703e50`, both not entered. Returns 1.

### 0x000002c3

S->C. `0x0048f690`. Two uint32. No loop. `0x004c5870` is not entered. Then the same tail as `0x000002c2`. Returns 1.

### 0x000002c5

S->C. Reads nothing. `ItemNameCache_ReadPacketWithFlag1` at `0x00555120` does not compare its opcode. `ecx` is `0x00c0e2dc`. Pushes 1 and the store, and calls `0x0055a310` (not entered). Returns 1.

### 0x000002c6

S->C. `FormatIndexedMessage_FromByteSwitch` at `0x004bdb70` does not compare its opcode. One byte, compared with `1`, `2`, `3`, and `4`. Those call `0x00496720` (not entered). Any other byte returns 1 and does not. Returns 1.

### 0x000002c8

S->C. `CHAR_RENAME_FAILED` at `0x0046b440` does not compare its opcode. One byte. If the pointer at the store's first dword plus `0x14` returns 0: eight bytes, then C string cap `0x30`. Nonzero skips those two reads and the eight bytes stay 0. `0x00703e50`, `0x004725f0`, `0x00703f50`, and `0x005abd20` are not entered. Returns 1.

### 0x000002cb

S->C. `INSTANCE_SAVED` at `0x004e7e60` does not compare its opcode. One uint32, compared with 0 and with 1. `0x00703bf0`, `0x0064a5a0`, `0x0064a7f0`, and `0x0049a870` are not entered. Returns 1.

### 0x000002cc

S->C. `RAID_INSTANCE_INFO_FMT` at `0x0049e070` does not compare its opcode. One uint32 count through `0x00418eb0`. A zero count reads no row. Each row is three uint32: one, one, one through `0x00418eb0`. `0x00703bf0`, `0x004a3370`, `0x0049e9d0`, `0x0064a7f0`, and `0x00703e50` are not entered. Returns 1.

### 0x000002d2

S->C. `0x0048f690`. One uint32. `0x00458850` is not entered. Returns 1.

### 0x000002d4

S->C. `BattlefieldStatus_FillSlotThenSignal` at `0x004aa850` does not compare its opcode. One uint32 through `0x00418eb0`. A value that is not below 3 reads nothing else and returns 1. Then one uint32. If it is 0, no further packet read. If it is nonzero: one byte, one uint32 through `0x00418eb0`, one uint32 status. Status `2` reads one uint32. Status `3` reads two uint32. Status `1` reads two uint32. Those three compares are separate. `0x004b5390`, `0x004aa5a0`, `0x00703e50`, and `0x0072b710` are not entered. The tick is the return of `0x0042b790`. Returns 1.

### 0x000002d6

S->C. `InspectHonor_StoreStatsOnGuidMatch` at `0x004c6e40` does not compare its opcode. Eight bytes. A miss stores store `at_0x10` into store `at_0x14` and returns 1. A match: one byte, eight uint16, six uint32 through `0x00418eb0`, one byte. Then stores `DAT_00b71fc8 = 1` and `DAT_00b71fcc = 0`. `0x00703e50` is not entered. Returns 1.

### 0x000002da

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000002dc

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000002de

S->C. Packed guid. `0x00603f90` does not compare its opcode. Same path as `0x000000c7`. `0x00602780` is not entered.

### 0x000002e0

S->C. `BattlefieldInfo_ReadRowsThenResolve` at `0x004aab30` does not compare its opcode. One byte. Nonzero reads a second byte. Then one uint32 count through `0x00418eb0`. Each row: eight bytes, one uint32, four uint32 through `0x00418eb0`, one uint32 count through `0x00418eb0`, then that many uint32. A uint32 is stored at `row+0x20+n*4` only while that offset is below `0x40`. `0x0055f870`, `0x0055f080`, and `0x004aa200` are not entered. Returns 1.

### 0x000002e4

S->C. `0x0048f690`. Eight bytes, one uint32. `0x00492290` is not entered. Returns 1.

### 0x000002e6

S->C. Host scan opcode. `Opcode2e6_ReadSpan_ActivateModule` at `0x006ca5c0` compares `edx` with `0x2e6`. Any other `edx` reads nothing and returns 0. On `0x2e6` the field is one counted span, length store `at_0x10` minus store `at_0x14`. No scan reply is stated.

### 0x000002e8

S->C. `SMSG_GROUP_JOINED_BATTLEGROUND` at `0x004aacc0` does not compare its opcode. One uint32. `0x00496720` is not entered. Returns 1.

### 0x000002e9

S->C. `MSG_BATTLEGROUND_PLAYER_POSITIONS_Read` at `0x004aad40` does not compare its opcode. One uint32 count through `0x00418eb0`. Each index: eight bytes, float, float. Then one byte. Nonzero reads eight bytes, float, float. Zero stores 0 at those four slots. No upper bound other than the count is in this body. Returns 1.

### 0x000002eb

S->C. `0x005e38c0`. Eight bytes. The player gate runs. A nonzero object calls `0x005dfdc0` (not entered). Returns 1.

### 0x000002ec

S->C. `SMSG_BattlegroundPlayerJoinedOrLeft` at `0x004aae10` compares the opcode with `0x2ec`. Eight bytes. `0x004aaef0`, `0x0055f080`, `0x0064a5a0`, `0x0064a7f0`, and `0x00496720` are not entered. Returns 1.

### 0x000002ed

S->C. `0x004aae10`. `0x2ed` is the not-equal side of both compares with `0x2ec`. Same eight-byte read as `0x000002ec`. The callback is `0x004aafe0` (not entered). `0x00496720` is not entered. Returns 1.

### 0x000002ef

S->C. Reads nothing. `0x005b3ea0` calls `0x005b4260` (not entered) and pushes `edx`. Returns that value after the under-read check.

### 0x000002f1

S->C. `0x005e38c0`. Eight bytes, one uint32 through `0x00418eb0`. Both halves 0 takes the shared `0x1a4` tail and `0x00496720` (not entered). Otherwise the player gate. Nonzero calls `0x005dfba0` (not entered). Returns 1.

### 0x000002f2

S->C. `0x005e5110` compares `edx` with `0x2f2`. Same packed guid, mask, and bit fields as `0x0000007e`. `0x2f2` clears the working `0x148` bytes after the snapshot, so unset mask bits stay 0. `0x005e5720` is not entered. Returns 1.

### 0x000002f4

S->C. `0x0048f690`. One uint32, four bytes, one uint32, one byte. The byte compared with 0 selects a pushed 1 or 0. `0x0067baf0`, `0x004586b0`, and `0x0063cd50` are not entered. Returns 1.

### 0x000002f5

S->C. `Player_C_FormatHHMMMessage` at `0x005e7830` does not compare its opcode. One uint32 through `0x00418eb0`, one uint32. `0x0064a7f0` and `0x00496720` are not entered. `(at_bits & 0x1000)` wins over `(at_bits & 0x2000)` and over the sign bit. Returns 1.

### 0x000002f6

S->C. `Minigame_OnSetup` at `0x004c4c70` does not compare its opcode. Eight bytes, one byte. The byte is not used again. Further fields are inside `0x007285e0` (not entered). `0x00646430`, `0x00728560`, and `0x00703e50` are not entered. Returns 1.

### 0x000002f7

S->C. Reads nothing. `Opcode2f7_CallVfuncThenSignal` at `0x004c4cf0` does not compare its opcode. If `DAT_00b71e5c` is not 0, it calls the pointer at `*DAT_00b71e5c`. That target is not a fixed address. `0x00703e50` is not entered. Returns 1.

### 0x000002fa

S->C. `Chat_ShowRaidInstanceWarning` at `0x0049e1c0` does not compare its opcode. Three uint32. The first, minus 1, selects the arm. A `dec` result above 3 returns 1. `0x00703bf0`, `0x0064a7f0`, `0x0064a5a0`, and `0x0049a870` are not entered. Returns 1.

### 0x000002fb

S->C. `NetClient_InflateSpanDispatchOpcodes` at `0x00603ce0` does not compare its opcode. It does not switch on a nested opcode. One uint32 through `0x00418eb0`, then a span of store `at_0x10` minus store `at_0x14`. `0x00660740` is not entered. Each later trip, from the inflated record, reads one byte and a span of that byte's count. The byte is a span count, not an opcode compare. `0x005ab490` and `0x00537aa0` are not entered. Returns 1.

### 0x000002fd

S->C. Reads nothing. `0x005e38c0` pushes `0x1c3` and calls `0x00496720` (not entered). Returns 1.

### 0x000002fe

S->C. Packed guid, then four bytes. `Unit_C_ApplyDirectMoveSpeed` at `0x00603c10` does not compare its opcode. Lookup constant `0x451`, mask 8. Miss copies store `at_0x10` to `at_0x14` and returns 0. Hit calls `0x00601360` (not entered). Returns that value.

### 0x000002ff

S->C. Packed guid, then four bytes. `0x00603c10` does not compare its opcode. Same path as `0x000002fe`. `0x00601360` is not entered.

### 0x00000300

S->C. Packed guid, then four bytes. `0x00603c10` does not compare its opcode. Same path as `0x000002fe`. `0x00601360` is not entered.

### 0x00000301

S->C. Packed guid, then four bytes. `0x00603c10` does not compare its opcode. Same path as `0x000002fe`. `0x00601360` is not entered.

### 0x00000302

S->C. Packed guid, then four bytes. `0x00603c10` does not compare its opcode. Same path as `0x000002fe`. `0x00601360` is not entered.

### 0x00000303

S->C. Packed guid, then four bytes. `0x00603c10` does not compare its opcode. Same path as `0x000002fe`. `0x00601360` is not entered.

### 0x00000304

S->C. Packed guid. `Unit_C_ApplyMoveMode` at `0x00603c80` does not compare its opcode. Lookup constant `0x468`. Miss copies the unnamed uint32 at `param_4+0x10` to `param_4+0x14` and returns 0. Hit calls `0x00601420` (not entered) and returns that value.

### 0x00000305

S->C. Packed guid. `0x00603c80` does not compare `0x305`. Same path as `0x00000304`. `0x00601420` is not entered.

### 0x00000306

S->C. Packed guid. `0x00603c80` does not compare `0x306`. Same path as `0x00000304`. `0x00601420` is not entered.

### 0x00000307

S->C. Packed guid. `0x00603c80` does not compare `0x307`. Same path as `0x00000304`. `0x00601420` is not entered.

### 0x00000308

S->C. Packed guid. `0x00603c80` does not compare `0x308`. Same path as `0x00000304`. `0x00601420` is not entered.

### 0x00000309

S->C. Packed guid. `0x00603c80` does not compare `0x309`. Same path as `0x00000304`. `0x00601420` is not entered.

### 0x0000030a

S->C. Packed guid. `0x00603c80` does not compare `0x30a`. Same path as `0x00000304`. `0x00601420` is not entered.

### 0x0000030b

S->C. Packed guid. `0x00603c80` does not compare `0x30b`. Same path as `0x00000304`. `0x00601420` is not entered.

### 0x0000030c

S->C. Packed guid. `0x00603c80` does not compare `0x30c`. Same path as `0x00000304`. `0x00601420` is not entered.

### 0x0000030d

S->C. Packed guid. `0x00603c80` does not compare `0x30d`. Same path as `0x00000304`. `0x00601420` is not entered.

### 0x0000030e

S->C. Packed guid. `0x00603c80` does not compare `0x30e`. Same path as `0x00000304`. `0x00601420` is not entered.

### 0x00000313

S->C. `FactionAtWar_ReadFlagAndSignal` at `0x004d56b0` does not compare its opcode. One uint32, one byte. The byte is compared with mask `2`. This body does not write `0x00b73294`. `0x004d5fc0` and `0x00703e50` are not entered. Returns 1.

### 0x00000319

S->C. `Unit_C_MoveTimeSkipped` at `0x00603b40` does not compare its opcode. Packed guid. Lookup constant `0x421`, mask 8. Zero stores store `at_0x10` into store `at_0x14` and returns 0. The following uint32 is not read on that path. Nonzero reads one uint32 through `0x00418eb0` and calls `0x00601560` (not entered). Returns that value.

### 0x0000031a

S->C. Packed guid. `0x00603c80` does not compare `0x31a`. Same path as `0x00000304`. `0x00601420` is not entered.

### 0x0000031c

S->C. `NameCache_ReadGuidAndDispatch` at `0x00555600` does not compare its opcode. Eight bytes. `0x00560170` is not entered. Returns 1.

### 0x0000031e

S->C. `INSTANCE_RESET_SUCCESS` at `0x0049e470` does not compare its opcode. `0x00495d00` is not entered and runs before the read. One uint32. `0x00703bf0`, `0x0064a7f0`, `0x0064a5a0`, and `0x0049a870` are not entered. Returns 1.

### 0x0000031f

S->C. `Chat_ShowInstanceResetFailed` at `0x0049e540` does not compare its opcode. One uint32, one uint32. The first selects the string. `0x00703bf0` and `0x0049a870` are not entered. Returns 1.

### 0x00000320

S->C. `SMSG_UPDATE_LAST_INSTANCE_StoreMap` at `0x0049e670` does not compare its opcode. One uint32. A failed map check returns 1 and stores nothing. The index itself is not stored. `0x00468580`, `0x004294c0`, and `0x00495d10` are not entered. Returns 1.

### 0x00000321

S->C. `RaidInfo_ReadTargetUpdate` at `0x004ba220` does not compare its opcode. One byte. While the pointer at `*param_2+0x14` returns 0: one byte, eight bytes. That target is not a fixed address. A leading byte of 0 skips the 16-uint32 copy. An index of 8 or above consumes the eight bytes and stores nothing. `0x00468460`, `0x00608a90`, and `0x00703e50` are not entered. Returns 1.

### 0x00000322

S->C. `RAID_MEMBER_NOT_READY` at `0x004ba360` does not compare its opcode. Not equal to `DAT_00bc75f8` and `DAT_00bc75fc`: reads nothing. Equal: eight bytes only when the pointer at `*param_2+0x14` returns 0, then one byte only when that pointer returns 0 again. That target is not a fixed address. `0x0055f080`, `0x00496720`, `0x0042b790`, `0x00703e50`, `0x00703bf0`, `0x0064a7f0`, `0x0049a870`, and `0x004bb310` are not entered. Returns 1.

### 0x00000324

S->C. `Unit_C_Opcode324_State` at `0x006040c0` does not compare its opcode. The uint32 does. Eight bytes, one uint32. Lookup mask 8. A zero lookup returns 1. 0 and 1 call `0x00623a40` (not entered). Any other uint32 calls nothing else. Returns 1.

### 0x00000325

S->C. `SoundDef_ReadU32ThreeFloatsOpen1000` at `0x00604140` does not compare its opcode. One uint32, three floats. The three slots are preset to 0. A failed compare returns 1. On success, adds the float at `0x007ff9d8`, which is 1.0, to the third float. `0x00459230` is not entered. Returns 1.

### 0x00000328

S->C. `Player_C_TicketStatus` at `0x005e78f0` does not compare its opcode. One uint32. It must be `> 0` and `< 4`. Outside that range returns 1. 1 calls `0x005efbb0` (not entered) on a nonzero player lookup. 2 calls `0x00703f50` (not entered). 3 calls `0x00703e50` (not entered). Returns 1.

### 0x00000329

S->C. `Player_FormatMsg1c8IfByte0` at `0x004e8f70` does not compare its opcode. One byte, compared with 0. Zero calls `0x00496720` (not entered). Returns 1.

### 0x0000032b

S->C. `Opcode032b_ReadU32_StoreB4e37c` at `0x0049e6c0` does not compare its opcode. One uint32. `0x00495d50` stores it at `DAT_00b4e37c`. Returns 1.

### 0x0000032f

S->C. `SMSG_SpellInstakillLog_Handle` at `0x005e85a0` does not compare its opcode. Eight bytes, one uint32. `0x0062cbe0` is not entered. Returns 1.

### 0x00000330

S->C. `Spell_C_Opcode330_ChannelObject` at `0x006e9820` does not compare its opcode. Eight bytes, one uint32, one uint32 count. If the count is not 0, that many eight-byte values. A zero count reads no further eight bytes. Lookup mask 8. Nonzero calls `0x00605710`. That reads the two dwords at the pointer at argument `+0x4`. The store at the pointer at object `+0x110`, offsets `+0x38` and `+0x3c`, runs only when those two dwords are not both 0, they differ from the two dwords already there, the uint32 compared signed is `>= 0` and `<=` the dword at `0x00c0d78c`, the pointer at the dword at `0x00c0d788` plus the uint32 times 4 is nonzero, and the byte at that pointer `+0x1c` masked with `4` is nonzero. `0x00605780` and `0x0060d1c0` run on every path and are not entered. Returns 1.

### 0x00000331

S->C. This opcode is not a measured row. The nearest measured bodies are `0x00000330` and `0x00000332`.

### 0x00000332

S->C. `Chat_LoadSpamFilterRegex` at `0x0049e6e0` does not compare its opcode. One uint32 count, then count C strings cap `0x7fffffff` into a 512-byte buffer. `0x004a3cc0`, `0x004a2ff0`, `0x0071fba0`, `0x004420b0`, `0x00646320`, `0x006462e0`, and `0x00646430` are not entered. Returns 1.

### 0x00000333

S->C. `SpellLog_TwoGuids_CountLoop_62d630` at `0x005e8c00` does not compare its opcode. Same reads as `0x0000027b`: packed guid, packed guid, uint32 count, then one uint32 per trip. The per-trip call is `0x0062d630` (not entered). Returns 1.

### 0x00000335

S->C. `Opcode335_ReadB71Timers_ThenSignalEvent` at `0x004c3d50` compares `param_2` with `0x335`. Any other value reads nothing, calls `0x00703e50` (not entered), and returns 0. On `0x335`: two uint32. A zero second uint32 skips every later read and returns 0. Nonzero: one uint32, one uint32, twelve uint32, then four records of five uint32. `0x00429580` is not entered. The signal runs on this arm too. Returns 0.

### 0x00000337

S->C. Reads nothing. `ReturnZero_Size5_lf2_103` at `0x004c3e60` does not compare its opcode. Returns 0.

### 0x0000033b

S->C. `ChatFrame_FanoutAreaText` at `0x0049de30` does not compare its opcode. One uint32, one uint32 length through `0x00418eb0`, span of that length. The span pointer is not passed on. `0x0049a870` and `0x0049cae0` are not entered. Returns 1.

## Constants

- Packed guid: mask byte, then one extra byte per set bit 0 through 7, shift `bit * 8`, into two uint32. Not a movement flag.
- `Player_C_PlayerOpcodeSwitch` at `0x005e38c0` returns 0 at `0x005e4ae8` when the opcode misses every arm. A matched arm returns 1, including a failed player gate.
- `Player_C_WorldPacketSwitch` at `0x0048f690` returns 1 on a miss and reads nothing.
- `Unit_C_ApplyMoveState` at `0x00603bb0`, `Unit_C_ApplyMoveMode` at `0x00603c80`, and `Unit_C_ApplyDirectMoveSpeed` at `0x00603c10` copy store `at_0x10` to `at_0x14` and return 0 on a lookup miss.
- `Unit_C_HandleMoveForce` at `0x00603f90` returns 1 on a lookup miss and does not copy the cursor.
- `Unit_C_HandleCheatMoveSpeed` at `0x00603ae0` copies store `at_0x10` to `at_0x14` and returns 0 on a lookup miss.
- Spell-modifier index, `0x266` and `0x267`: first byte times `0x1d` plus the second byte.
- Compressed update size compare: `0x000dbba0` (900000).
- The float at `0x007ffd74` is 0. The float at `0x007ff9d8` is 1.0.
- Account-data `0x209` reads eight 16-byte blocks. The index on `0x20c` is not compared with 8.
- Quest shared prefix for `0x196` through `0x199`: `0x004df4b0` (not entered), then a walk of slots stride `0xc` below `0xf0` at object `+0xe68` plus `0x28`, then `0x00562a40` (not entered).

## Unknown

- The flag immediates are in spec/objects.md. This image does not name the bits.
- The switch sizes are in spec/objects.md. This image does not name the arms.
- `0x14a`: the packet bytes are inside `UnitCombat_C_ReadAttackerState`. The listing does not give that address.
- `0x24f`: the two extra stack values at the `0x0062ca20` call were not identified.
- `0x2fb`: nested opcodes inside `0x00537aa0` were not entered. The byte in this function is a span count.
- `0x2f6`: fields after the eight bytes and the byte are inside `0x007285e0`, not entered.
- `0x55` and `0x5d`: the record bytes are inside `0x0062f260` and `0x006dbf60`, not entered.
- `0x58`, `0x59`, `0x5b`, `0x5f`, `0x61`, `0x180`, `0x244`, and `0x2c5`: the record layout is inside the not-entered callee on that row.
- `0x1d6`: the packet fields are inside `0x006e9c20`, not entered.
- Loot `0x160` through `0x165`, `0x29e`, `0x29f`, `0x2a1`, `0x2a2`, and `0x2a4` read nothing. The bodies were not entered.
- Quest-giver, vendor, petition, and realm rows that read nothing leave the packet bytes in the not-entered callee on that row.
- `0xcd` through `0xd8`: `Unit_C_ApplySetSpeed` has no address on the listing.
- `0x143`, `0x144`, `0x145`, `0x146`, `0x148`, and `0x1fc`: several combat callees have no address on the listing.
- Host scan opcode `0x2e6` does not state a scan reply.

## Functions

Handlers this chapter uses:

- `0x00401800` `Opcode1cb_UI_ERROR_MESSAGE`
- `0x00401850` `Chat_PrintTimePlayed`
- `0x00401900` `SMSG_TransferPending_3f`
- `0x004019a0` `Handle_TRANSFER_ABORT`
- `0x00401b00` `Handle_SMSG_NEW_WORLD`
- `0x00401de0` `Handle_SMSG_LOGIN_VERIFY_WORLD`
- `0x004651a0` `SMSG_UPDATE_OBJECT`
- `0x004672f0` `SMSG_COMPRESSED_UPDATE_OBJECT`
- `0x004674a0` `SMSG_DESTROY_OBJECT`
- `0x0046b440` `CHAR_RENAME_FAILED`
- `0x0048f690` `Player_C_WorldPacketSwitch`
- `0x0049bf80` `Chat_HandleChannelNotify`
- `0x0049c690` `ChatChannel_IngestPendingUsers`
- `0x0049d560` `ChatFrame_SmsgMessageChat`
- `0x0049dbe0` `SMSG_TEXT_EMOTE_Handle`
- `0x0049dcc0` `ZONE_UNDER_ATTACK`
- `0x0049de30` `ChatFrame_FanoutAreaText`
- `0x0049df80` `Chat_DisplayIndexedGlobalString`
- `0x0049e070` `RAID_INSTANCE_INFO_FMT`
- `0x0049e1c0` `Chat_ShowRaidInstanceWarning`
- `0x0049e470` `INSTANCE_RESET_SUCCESS`
- `0x0049e540` `Chat_ShowInstanceResetFailed`
- `0x0049e670` `SMSG_UPDATE_LAST_INSTANCE_StoreMap`
- `0x0049e6c0` `Opcode032b_ReadU32_StoreB4e37c`
- `0x0049e6e0` `Chat_LoadSpamFilterRegex`
- `0x004aa6c0` `Player_C_OnBattlefieldList`
- `0x004aa850` `BattlefieldStatus_FillSlotThenSignal`
- `0x004aab30` `BattlefieldInfo_ReadRowsThenResolve`
- `0x004aacc0` `SMSG_GROUP_JOINED_BATTLEGROUND`
- `0x004aad40` `MSG_BATTLEGROUND_PLAYER_POSITIONS_Read`
- `0x004aae10` `SMSG_BattlegroundPlayerJoinedOrLeft`
- `0x004ad050` `MailInfo_ReadResultAndSignal`
- `0x004ad1b0` `MailInfo_ReadMailList`
- `0x004ad5f0` `MailPendingFloat_GetAndSignal`
- `0x004ad620` `MailPendingFloat_StoreOrSignal`
- `0x004b5700` `CopyCDataStoreBytes_Into_b711c4_And_b711f0`
- `0x004ba220` `RaidInfo_ReadTargetUpdate`
- `0x004ba360` `RAID_MEMBER_NOT_READY`
- `0x004bd990` `CDataStore_ReadU32_2`
- `0x004bdb10` `PetInfo_SignalIfGuidMatches_b714a0`
- `0x004bdb70` `FormatIndexedMessage_FromByteSwitch`
- `0x004bdc00` `FormatIndexedMessage_1a3`
- `0x004c3d50` `Opcode335_ReadB71Timers_ThenSignalEvent`
- `0x004c3e60` `ReturnZero_Size5_lf2_103`
- `0x004c4c70` `Minigame_OnSetup`
- `0x004c4cf0` `Opcode2f7_CallVfuncThenSignal`
- `0x004c6e40` `InspectHonor_StoreStatsOnGuidMatch`
- `0x004ca230` `TheByteReader_Switch_Store_DAT_00b72038`
- `0x004ca3c0` `Opcode297_PostIndexedMessages`
- `0x004cab10` `PetStable_ApplyListOpcode26f`
- `0x004cacb0` `StableInfo_OnOpcode273`
- `0x004cc420` `AuctionHello_OnOpcode255`
- `0x004cc460` `Auction_HandleCommandResult25b`
- `0x004cc7f0` `AuctionBrowse_ReadRowsOpcode25c`
- `0x004cca30` `AuctionOwned_ReadRowsOpcode25d`
- `0x004ccc80` `AuctionBidder_ReadRowsOpcode265`
- `0x004cced0` `AuctionHouse_OnBidderNotification`
- `0x004cd1f0` `AuctionHouse_OnOwnerNotification`
- `0x004cd480` `AuctionHouse_OnRemovedNotification`
- `0x004d0ad0` `GuildInfo_ReadRoster`
- `0x004d49d0` `DuelInfo_SmsgDuelRequested`
- `0x004d4aa0` `Opcode168_SignalEvent`
- `0x004d4ac0` `Opcode169_SignalEvent`
- `0x004d4ae0` `SmsgDuelCountdown_StoreSeconds`
- `0x004d4b20` `Duel_OnComplete`
- `0x004d4ba0` `SmsgDuelWinner_FormatChat`
- `0x004d5640` `Faction_ApplyInitializeOpcode122`
- `0x004d56b0` `FactionAtWar_ReadFlagAndSignal`
- `0x004d5710` `Faction_InitStandingIfFlagClear`
- `0x004d5760` `Player_C_OnFactionStanding`
- `0x004d59a0` `Player_C_ReadForcedReactions`
- `0x004de400` `QuestTimer_ReadU32_Store_bb7494`
- `0x004e26e0` `SmsgGossipMessage_ReadOptions`
- `0x004e2800` `Gossip_SetInteractGuidZeroRet1`
- `0x004e2840` `AreaPOI_ReadFloatsAndString_Fill`
- `0x004e7e60` `INSTANCE_SAVED`
- `0x004e8dc0` `LfgList_ReadOpcode1ff`
- `0x004e8f70` `Player_FormatMsg1c8IfByte0`
- `0x005550e0` `CreatureCache_ReadPacketWithFlag1`
- `0x00555100` `GameObjectCache_ReadPacketWithFlag1`
- `0x00555120` `ItemNameCache_ReadPacketWithFlag1`
- `0x00555140` `ItemCache_ReadPacketWithFlag1`
- `0x00555160` `ItemCache_HandleOpcode59`
- `0x00555180` `NPCCache_HandleOpcode180`
- `0x005551a0` `NameCache_StoreOrRemoveByEmptyName`
- `0x00555290` `GuildStats_StoreOrRemoveQueryBody`
- `0x00555300` `QuestCache_ReadPacketStoreOrRelease`
- `0x00555460` `PageTextCache_HandleOpcode5b`
- `0x00555480` `PetNameCache_StoreOrReleaseByName`
- `0x00555500` `PetitionCache_StoreOrReleaseBody`
- `0x005555e0` `ItemTextCache_HandleOpcode244`
- `0x00555600` `NameCache_ReadGuidAndDispatch`
- `0x005add30` `Handle_SMSG_FRIEND_STATUS_0068`
- `0x005add80` `FriendList_HandleOpcode67`
- `0x005adda0` `Opcode65_WriteConsoleString`
- `0x005adde0` `Log_RWhoIs_AccountsAndNames`
- `0x005adf60` `WHO_NUM_RESULTS`
- `0x005ae2b0` `FriendList_ReadIgnoreGuidsIfC28168`
- `0x005af8e0` `chat_cache_txt`
- `0x005afc60` `AccountData_ApplyUpdate020c`
- `0x005b3ea0` `RealmConnection_MessageHandler`
- `0x005d47c0` `SMSG_TradeStatus_Handle`
- `0x005d4990` `SMSG_0121_ReadTradeSlots`
- `0x005e38c0` `Player_C_PlayerOpcodeSwitch`
- `0x005e4f30` `Player_C_OnItemExpireTime`
- `0x005e5050` `Player_C_DispatchPetitionOpcode`
- `0x005e5110` `Party_ReadMemberStatsPacket`
- `0x005e5910` `Player_C_DispatchVendor`
- `0x005e59b0` `Player_C_DispatchQuestGiver`
- `0x005e5ad0` `Player_C_QuestUpdate`
- `0x005e5eb0` `QuestAcceptConfirm_OnOpcode19c`
- `0x005e5f10` `Player_C_TrainerListOrBuyFailed`
- `0x005e6010` `Player_C_LootOpcode`
- `0x005e6140` `Player_C_SummonRequestGate`
- `0x005e61c0` `Player_C_LearnedSpell`
- `0x005e6330` `Player_C_ReplaceInitialSpell`
- `0x005e6510` `SpellHistory_ReadCountsThenPushItems`
- `0x005e6680` `Opcode129_Read120U32s`
- `0x005e66b0` `Player_C_SmsgEmote`
- `0x005e6730` `Opcode006f_PartyInviteRequest`
- `0x005e6770` `Opcode0071_PartyInviteCancel`
- `0x005e67a0` `Opcode0074_FormatMessage44`
- `0x005e67d0` `Player_C_GroupSetLeader`
- `0x005e6850` `Opcode0077_ClearPartyAndLeader`
- `0x005e6880` `Party_ClearIfOccupiedOn7c`
- `0x005e68b0` `SMSG_PartyCommandResult_Handle`
- `0x005e6a40` `igPlayerInviteAccept`
- `0x005e6f20` `Opcode0083_GuildInviteRequest`
- `0x005e6f80` `Opcode0086_FormatMessage55`
- `0x005e6fb0` `Chat_ShowGuildNameAndInfo`
- `0x005e70c0` `Opcode01F2_StoreGuid`
- `0x005e70f0` `Player_C_TabardSaveIndex`
- `0x005e7180` `profanityFilter`
- `0x005e7520` `SMSG_GuildCommandResult_Handle`
- `0x005e7830` `Player_C_FormatHHMMMessage`
- `0x005e78f0` `Player_C_TicketStatus`
- `0x005e7990` `MirrorTimer_FireScriptEvents`
- `0x005e7b70` `Player_SetItemClassProficiency`
- `0x005e7bc0` `Player_C_ResurrectRequest`
- `0x005e7d40` `Opcode02bc_SignalScreenshotBool`
- `0x005e7d70` `Opcode0115_ReadGuidReturn1`
- `0x005e7d90` `Player_C_HandleReadItem`
- `0x005e7dd0` `Player_C_CancelCombat`
- `0x005e7e00` `Player_C_SpellLogMiss`
- `0x005e7f90` `SpellLog_024c_EffectDispatch`
- `0x005e84e0` `Player_C_SpellDamageShield`
- `0x005e85a0` `SMSG_SpellInstakillLog_Handle`
- `0x005e85e0` `Player_C_SpellNonMeleeDamageLog`
- `0x005e89c0` `SpellHealLog_PostHeal_Call62c770`
- `0x005e8a90` `SpellEnergizeLog_DivPower_LogPowerGain0`
- `0x005e8b60` `Opcode27b_LogAuraDispel`
- `0x005e8c00` `SpellLog_TwoGuids_CountLoop_62d630`
- `0x005e8ca0` `UnitCombatLog_C_ReadPeriodicImmune`
- `0x005e8d30` `Player_C_LogDamageCalc`
- `0x005e8f10` `Opcode0252_SignalAliveOrDead`
- `0x005f88c0` `GameObject_C_Opcode1DF_PageText`
- `0x005f8930` `GameObject_C_OpcodeB3_CustomAnim`
- `0x005f8990` `GameObject_C_Opcode215_PlayAnim`
- `0x00603ae0` `Unit_C_HandleCheatMoveSpeed`
- `0x00603b40` `Unit_C_MoveTimeSkipped`
- `0x00603bb0` `Unit_C_ApplyMoveState`
- `0x00603c10` `Unit_C_ApplyDirectMoveSpeed`
- `0x00603c80` `Unit_C_ApplyMoveMode`
- `0x00603ce0` `NetClient_InflateSpanDispatchOpcodes`
- `0x00603e00` `Player_C_ApplyOwnStandState`
- `0x00603e50` `Player_C_ApplyReadStandState`
- `0x00603ea0` `Unit_C_Opcode159_ControlByte`
- `0x00603f00` `Unit_C_HandleMonsterMove`
- `0x00603f90` `Unit_C_HandleMoveForce`
- `0x00603ff0` `Unit_C_Opcode172_Slot48`
- `0x00604060` `Unit_C_Opcode13c_State`
- `0x006040c0` `Unit_C_Opcode324_State`
- `0x00604140` `SoundDef_ReadU32ThreeFloatsOpen1000`
- `0x006255b0` `UnitCombat_C_CombatOpcodeSwitch`
- `0x00626dd0` `UnitCombatLog_C_HandlePeriodicAuraLog`
- `0x00628890` `UnitCombatLog_C_LogPartyOrSelfKill`
- `0x006289a0` `UnitCombatLog_ReadSourceAndResult`
- `0x00628c20` `UnitCombatLog_Step`
- `0x00628e60` `DURABILITYDAMAGE_DEATH`
- `0x00628ea0` `UnitCombatLog_C_ReadEnchantOrFill`
- `0x00630170` `Opcode1d6_ReadThenReturn1`
- `0x00637e30` `UnitCombatLogXP_C_OnOpcode1d0`
- `0x006c5de0` `Opcode_0x47_SetGamespeed`
- `0x006c5e80` `SMSG_LOGIN_SETTIMESPEED_Handle`
- `0x006c6010` `Msg_GameTimeSync_Arg0_Return1`
- `0x006c6080` `Opcode_0x49_PrintServerGameTime`
- `0x006c6120` `Msg_SetGameTime_Arg1_TheBridge_Return1`
- `0x006ca5c0` `Opcode2e6_ReadSpan_ActivateModule`
- `0x006e7330` `Spell_HandleCastResult`
- `0x006e74f0` `Spell_C_OnSpellDelayed`
- `0x006e7550` `Spell_FormatChannelingText`
- `0x006e75f0` `Spell_C_OnChannelUpdate`
- `0x006e7640` `Spell_C_DispatchStartOrGo`
- `0x006e8d80` `Spell_C_HandleSpellFailure`
- `0x006e8e40` `Spell_C_HandleSpellFailedOther`
- `0x006e8eb0` `CastFailed_DispatchMessageByReason`
- `0x006e9460` `SpellCooldown_ApplySmsg134`
- `0x006e95d0` `Spell_C_HandleItemCooldown`
- `0x006e9670` `Spell_On1de_RefreshOrRetireNode`
- `0x006e9730` `Spell_On1e1_RetireNodeForPlayerGuid`
- `0x006e9790` `Spell_C_ApplyGameObjectState`
- `0x006e97e0` `PetTame_ReadThenFormatError`
- `0x006e9800` `Player_C_FormatMessage_1a5`
- `0x006e9820` `Spell_C_Opcode330_ChannelObject`
- `0x006e98d0` `Spell_C_Opcode1F3_PlayVisualKit`
- `0x006e9950` `HandleSetSpellModifier`
- `0x006e99d0` `Spell_StopAutoRepeat_Return1`
