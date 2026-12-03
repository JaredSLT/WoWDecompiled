# gap-script-0

## 0x00418070

`CDataStore_AppendU8` returns the store pointer. It appends one byte at `(field +0x4 - field +0x8) + field +0x10`, then adds 1 to the cursor at `+0x10`. If that cursor is below `+0x8`, or `+0xc + +0x8` is below the cursor plus 1, it calls the function pointer at the store's first dword plus `0xc` with the cursor, width 1, the three field addresses, and two zeros. There is no opcode immediate.

## 0x00418190

`CDataStore_AppendU32` returns the store pointer. It appends one uint32 and adds 4 to the cursor at `+0x10`, with the same window test as `0x00418070` using width 4 and the same call through the pointer at the first dword plus `0xc`. There is no opcode immediate. The uint32 is the caller's argument, not a constant in this body.

## 0x004181f0

`CDataStore_AppendU32_SendChat` returns the store pointer. It appends one uint32 and adds 4 to the cursor, with the same window test and the same call through the pointer at the first dword plus `0xc`. There is no opcode immediate in this body.

## 0x004182b0

`CDataStore_AppendU32_CmsgPing` returns the store pointer. It appends one uint32 and adds 4 to the cursor, with the same window test and the same call through the pointer at the first dword plus `0xc`. There is no opcode immediate in this body.

## 0x00418370

`CDataStore_Append8_SendIgnoredGuid` returns the store pointer. It appends two uint32 arguments, the first at the cursor and the second at the cursor plus 4, then adds 8. The window test uses width 8 and the same call through the pointer at the first dword plus `0xc`. There is no opcode immediate.

## 0x004183d0

`CDataStore_AppendU32_SetRawPos` returns the store pointer. The body is the same uint32 append as `0x00418190`: one uint32, cursor plus 4, and the same window test. There is no opcode immediate, and it does not store a position other than that cursor advance.

## 0x00418430

`Store_Store_AppendBytesOrInvalidParam` returns the store pointer (`ret 4`). A null pointer calls `0x0064e850` with `0x57` and returns without a copy. A non-null pointer calls `0x0064a6f0`, adds 1, and calls `0x00418570` with that pointer and that count, so the width is the C string plus its terminating NUL, with no fixed cap and no opcode immediate. This body does not write the bytes itself.

## 0x00418570

`Store_SErr_SetCachedError` returns the store pointer. A null source with a nonzero count calls `SErr_SetCachedError` with `0x57` and returns; a null source with count 0 returns without writing. Otherwise it copies that many bytes, in chunks of the remaining count or field `+0xc`, forced to at least 1, calls through the pointer at the first dword plus `0xc` when a chunk does not fit, and advances the cursor by the full count. There is no opcode immediate and no C-string cap of its own.

## 0x0041ad70

`GetScreenWidth_LoadAspectTimes075` returns the float10 loaded from `0x00832a4c`. The image dword at that address is `0x3f800000`. There is no compare and no opcode immediate. This body does not append a packet.

## 0x0041ae60

`GetScreenWidth_MulByScaleX` returns the float argument multiplied by the float at `0x00832a44`. The image dword at that address is `0x3f4ccccd`. There is no compare and no opcode immediate. This body does not append a packet.

## 0x0042b750

`ServerLink_TickCountOrTsc` does not append a packet. The dword at `0x00884c80` is loaded and decremented; a zero result is `jmp 0x004293d0`, which the listing names `ServerLink_ReadTsc` and which was not entered. Any other value calls through the dword at `0x007ff310`, which the listing names `GetTickCount`, then clears edx and returns. There is no opcode immediate.

## 0x0042b790

`ServerLink_TruncTickOrTsc` does not append a packet. It calls `0x0042b750`, builds a qword from eax and edx, loads that qword with `fild`, multiplies by the double `1.0` at `0x008332c8`, adds the qword at `0x00884c88`, and calls `0x0040a2b0`, which the listing names `TheTruncateItCalls` and which was not entered. There is no compare and no opcode immediate in this body. `0x00884c88` is outside the initialized file image.

## 0x0042c010

`0x0042c010` is the five-byte jump `e9 7b f7 ff ff` to `0x0042b790`, measured at file offset `0x2c010`. The bytes after it are `nop`. The decompiled listing prints the target body under the name `thunk_ServerLink_TruncTickOrTsc`. This address does not itself append a packet.

## 0x004592b0

`Unit_EmoteSoundPickOrMinusOne` does not append a packet. It calls `0x00459270` with the stack argument, then `0x0045cda0` with that return in ecx. A zero result returns `0xffffffff` (`ret 4`); a nonzero result calls `0x0045bb70` with `0`, a pointer to the stack argument, and `-1`, then returns the dword at that stack slot. There is no opcode immediate, and those three callees were not entered.

## 0x00467d00

`ObjectMgr_GetSingleton` returns the dword at `0x00b41414`. There is no compare and no opcode immediate. This body does not append a packet.

## 0x0049be90

`SStr_CmpNI_2` does not append a packet. It walks while the index is below the dword at `0x00b4fe00`, stride `0xa0` from `0x00b4fe04`. `SStr_CmpNI`, not entered, compares the C string at record `+4` with the argument and count `0x7fffffff`; a zero compare returns that record, and no match returns 0. There is no opcode immediate.

## 0x0049bf30

`GetChannelName_RecordForIndex` does not append a packet. It returns 0 unless the index is greater than 0 and at most the dword at `0x00b4fe00`, and the first dword of the record at `(index - 1) * 0xa0 + [0x00b4fe04]` equals the index. It returns that record only when the dword at record `+0x9c` is 0; a nonzero dword there returns 0. There is no opcode immediate.

## 0x004a65e0

`GetMapZones_ZoneName` does not append a packet. It returns 0 unless the continent is below the dword at `0x00b6e664` and the zone is below the dword at `continent * 0x10024 + 0xc + [0x00b6e668]`. The zone id must then be in `0..[0x00c0d5c0]` with a nonzero row, and the dword at that row `+8` must be in `0..[0x00c0e04c]` with a nonzero area row. The return is the dword at `area + 0x2c + [0x00c0e080] * 4`, and there is no opcode immediate.

## 0x004a67a0

`Player_C_BuildWorldMapOverlay` returns void, does not append a packet, and has no opcode immediate. Measured at `0x004a67a6`: `0x0084506c` is ecx; if ecx is below `[0x00b6e664]`, `0x00845070` is edx when edx is below the zone-count dword, otherwise `0xffffffff`, and `0x00845074` is `0xffffffff`; if ecx is not below that count, `0x00845070` is `0xffffffff`, and `0x00845074` is edx when ecx is `0xfffffffe` and `0xffffffff` otherwise. A projected point is kept only when its absolute value is at least the float at `0x008029d4` (image `0x34800000`); when the int at area `+0x28` is nonnegative, the active-player guid must also match and the explored bit must be set. `FrameScript_SignalEvent` is called with no id visible in the listing and was not entered.

## 0x004a7360

`WorldMap_ProjectOverlayPoint` does not append a packet and has no opcode immediate. Both out floats start at 0.0; if `Stride34Array_FindByPlus4` (not entered) is nonzero and the dword at `0x0084506c` is `0xffffffff`, `out0` is `row[6] * [0x00806528] + [0x007ffa24] - in[1] * [0x00806554] * row[8]` and `out1` is `row[7] * [0x00806524] + [0x007ffa24] - in[0] * [0x00806558] * row[8]`, and the return's low byte is 0. Those image dwords are `0x3c82cf75`, `0x3f000000`, `0x37fb27eb`, `0x3cc43730`, and `0x383c5df1`. Otherwise the area id must be in range, the row nonzero, and the dword at row `+4` equal to the continent; each out is `1.0 - delta / span` unless a span or delta equals the float at `0x007ffd74`, both outs stay only inside the inclusive range of `0x007ffd74` and `0x007ff9d8` (0.0 and 1.0), and those paths return low byte 1 even when an outside pair is cleared to 0.0.

## 0x004a7870

`WorldMap_MapPosForGuid` returns void and does not append a packet. `TheTypedLookup` (not entered) is called with `0x2e8`, which is not an opcode. A zero lookup continues only when the group record is nonzero, the byte at `+8` has bit `0x20` clear, the uint16 at `+0x14` is at most the dword at `0x00c0e04c`, and the area pointer is nonzero; the int16 values at `+0x16` and `+0x18` become the two floats. A nonzero lookup takes two floats from the function pointer at the object's first dword plus `0x14`, then calls `thunk_ObjectMgr_ReadFieldCCOrZero` (not entered), and both paths pass the pair to `0x004a7360`.

## 0x004b7490

`UIBindings_SetKey` does not append a packet. It returns 0 when `Player_C_CheckActionMode` (not entered) returns 0, when the key pointer is 0, or when `KeyBinding_MatchToken` (not entered) returns 0. A compare of 0 from `SStr_CmpNI` with count `0x7fffffff` stores one byte at `0x00b71294` and replaces the key pointer with that address: LEFTBRACKET `0x5b`, RIGHTBRACKET `0x5d`, SLASH `0x2f`, BACKSLASH `0x5c`, SEMICOLON `0x3b`, APOSTROPHE `0x27`, COMMA `0x2c`, PERIOD `0x2e`, TILDE `0x60`, PLUS at `0x008422b0` is `0x3d`, MINUS `0x2d`. A null or empty command skips the hash insert and still returns 1; a nonempty command that differs is duplicated and returns 1, and there is no opcode immediate.

## 0x004d31c0

`GetSkillLineInfo_MatchRowField` does not append a packet. It returns 0 when the index is not below the dword at `0x00b731b8`, or when no slot below the dword at `0x00b731bc` has the first dword of the record at `[0x00b73170]` equal to the dword at `[0x00b7318c][index] + 4`. A match returns the dword at that `[0x00b73170]` record `+4`. There is no opcode immediate.

## 0x004d5600

`Faction_IdAtIndex` does not append a packet. It returns the dword at row `+4` when the index is at least 0, the index is at most the dword at `0x00c0dd54`, and the pointer at `[0x00c0dd50][index]` is nonzero. Otherwise it returns `0xffffffff`. There is no opcode immediate.

## 0x004d5fa0

`FactionIndex_ReadEntryPlus4` does not append a packet. It returns 0 when the index is greater than the dword at `0x00b73760`. Otherwise it returns the dword at `*([0x00b73258] + index * 4) + 4`. The listing has no null test and no opcode immediate.

## 0x004d61b0

`Faction_Bit1OfIndexedByte` does not append a packet. The id is the return of `0x004d5600`. An id in `0..0x3f` returns bit 1 of the byte at `0x00b73294 + id * 4` (`>> 1`, then `& 1`); any other id returns that id with the low byte cleared. There is no opcode immediate.

## 0x004d61e0

`Faction_PeaceForcedBit` does not append a packet. The id and the `0..0x3f` compare are the same as `0x004d61b0`. An in-range id returns bit 4 of the byte at `0x00b73294 + id * 4` (`>> 4`, then `& 1`); any other id returns that id with the low byte cleared. There is no opcode immediate.

## 0x004d6370

`Faction_IndexedBarSum` does not append a packet. The id is the return of `0x004d5600`. An id in `0..0x3f` returns the sum of the int32 at `0x00b73298 + id * 0x10` and the int32 at `0x00b7329c + id * 0x10`; any other id returns 0. There is no opcode immediate.

## 0x004d63a0

`Faction_RankFromIndexedBar` does not append a packet. The int is the return of `0x004d6370`. It returns 7 above 41999, 6 above 20999, 5 above 8999, 4 above 2999, 3 above -1, and 2 above `-0xbb9` (-3001); otherwise it returns 1 when the int is above `-0x1771` (-6001) and 0 when it is not. There is no opcode immediate.

## 0x004d89b0

`GetTrainerService_RowPtr` does not append a packet. It returns 0 when the index is greater than or equal to the dword at `0x00b73a10`. Otherwise it returns the pointer at `0x00b737b0 + index * 4`. There is no opcode immediate.

## 0x004d89d0

`Trainer_SendBuySpell1b2` returns void and does append a packet. `0x004d89b0` is called with no argument visible in the listing. If that pointer is nonzero and the byte at row `+0x30` is 0, it appends uint32 opcode `0x1b2`, then the 8-byte guid at `0x00b73a00` and `0x00b73a04`, then the uint32 at the row's first dword, then calls `TheSendFanIn` (not entered). If the stack dword `local_10[0]` is not -1, it calls the pointer at `0x007ff9e8`.

## 0x004d8a70

`Trainer_SendBuy1b2WhileCount` does not append a packet in this body. It calls `0x004d89d0` once for each index below the dword at `0x00b73a18`. It returns void. There is no opcode immediate here.

## 0x004d8aa0

`TrainerService_GetLocalizedText` does not append a packet. It returns 0 when the index is not below the dword at `0x00b73a10`. A negative first dword returns `FrameScript_GetText(0)` (not entered) when the dword at `0x00b73a08` is 2, or when that dword is 1 and the dword at row `+4` is -1; a secondary id in `0..[0x00c0d930]` with a nonzero row returns the dword at `row + 0xc + [0x00c0e080] * 4`. A nonnegative id in `0..[0x00c0d78c]` with a nonzero row returns the dword at `row + 0x1e0 + [0x00c0e080] * 4`, and there is no opcode immediate.

## 0x004d8b50

`GetTrainerServiceInfo_NamePtr` does not append a packet. It returns 0 when the index is not below the dword at `0x00b73a10`. A negative first dword returns `0x00882748`, whose image bytes are an empty C string. A nonnegative id in `0..[0x00c0d78c]` with a nonzero row returns the pointer at `row + 0x204 + [0x00c0e080] * 4`, and there is no opcode immediate.

Not entered: none of the addresses in this file.
