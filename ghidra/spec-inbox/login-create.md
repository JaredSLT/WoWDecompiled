# login-create

`ClientServices_UpdateGlueLogin` does not write opcode `0x36` and does not read a character-create result byte. The create writer is `NetClient_SendCharCreate`. Bytes after the name on that write: 9. The 9th byte is the constant 0, and it is written. The nine source offsets are not named in the builder.

## ClientServices_UpdateGlueLogin

`ClientServices_UpdateGlueLogin` at `0x0046b930`, size 2428. Glue screen-state machine. The state is the dword `DAT_00b41da0`. Every path that was read returns 1. There is no separate failure return.

If `DAT_00b41e2c != 0`, it calls `GlueLogin_StepB41da0` (`0x0046b720`, not entered), signals event `0x15` through `FrameScript_SignalEventArgs` (`0x00703f50`, not entered) with the string that starts at `DAT_00b414f8` plus the length of the literal `SERVERALERT_`, then stores 0 at `DAT_00b41e2c`. It then calls `Battlefield_UpdateScoreFrame` (`0x0072a8d0`, not entered).

State 0. If `DAT_00b41d8c == 0`, return 1. If `DAT_00b41d94 == 0`, call `CharSelect_ShutdownGlueDisplay` (`0x0046ac90`, not entered), `Glue` (`0x0046a7b0`, not entered), and `FrameScript_SignalEvent0` (`0x00703e50`, not entered), store 0 at `DAT_00b41d8c`, and return 1.

Every path that does not return there takes a critical section and walks the console-string list at `DAT_00b41d78` while the low bit is clear, writing lines and freeing nodes. The node RTTI text is `.?AUConsoleString@@`. It then calls `ClientServices_GetNetConnection` (`0x005ab490`, not entered) into four outs: a status code (listing local `local_c`), a text pointer, a non-zero flag, and a second code. Then `NetClient_LookupStatusText` (`0x005aa960`, not entered). Later states use those outs. `local_18` is the second local compared with 2 in state 2.

State 1, and only when `DAT_00836b28 != 8`. Calls `CONNECTION_HELP` (`0x0046b140`, not entered). If `DAT_00b41e18 == 0`, switch on `DAT_00836b28`:

- 5: `ClientServices_GetLogonObject` (`0x005b1170`, not entered), `WowConn_Wake194IfByte5` (`0x005b1f40`, not entered), store 0 at `DAT_00b41da0`, return 1.
- 6: compare the C string at logon `+0x98` with the literal `Patch`. On a match, call `PatchDownloadGlue_Start` (`0x00474610`, not entered) and return 1. Compare the same string with the literal `Survey`. On a match, call `SurveyDownloadGlue_Start` (`0x00473c30`, not entered) and return 1. Any other string returns 1.
- 7: signal an event, then signal event `0x19` with the ten bytes at logon `+0x1ae` through `+0x1b7`, store 8 at `DAT_00836b28`, return 1.
- 9: `ChecksumExecutables_WriteFileDigest` (`0x00474b70`, not entered) into an 8-byte stack buffer, then `Login_SubmitFileDigest` (`0x00473d70`, not entered), return 1.
- Any other value: return 1.

If `DAT_00b41e18 != 0`: store 0 at `DAT_00b41da0`, call `Glue_StartLoginIfIdle` (`0x0046b1f0`, not entered), store 0 at `DAT_00b41e18`, return 1. State 1 with `DAT_00836b28 == 8` is not a separate arm.

State 10. If `DAT_00b42260 == 0` and `DAT_00b421c0 != 0`, call `SurveyDownload_PollStatus` (`0x00473f10`, not entered). If `DAT_00b42260 != 0`, call `PatchDownload_PollStatus` (`0x00473e30`, not entered). If both are 0, return 1.

State `0xb`. If `DAT_00b421c0 == 0` or `PartialFile_GetStatus` (`0x00473df0`, not entered) `!= 2`, call `SurveyDownloadGlue_SignalAuthenticated` (`0x00472580`, not entered). If the status is 2 and `DAT_00b42199 == 0`, store 1 at `DAT_00b42199`, call `Survey_dll` (`0x0046b8d0`, not entered), and on success signal event 3 with the literal `CANCEL` and stamp `DAT_00b421e8`. If `DAT_00b42199 != 0` and the tick delta from that stamp exceeds `0x5dc`, take the same signal path.

State 2 is the authenticate result. The result is `local_c` from `GetNetConnection`. This is the authenticate result byte, not the character-create result byte. If that code is `0x1b`, it formats a wait string. The wait split is 60000 ms. If the non-zero flag is set and `local_18 != 2`, store 0 at `DAT_00b41da0`, release the character list, signal, and return 1. If `local_18 == 2`, call `NetClient_BeginAuthenticate` (`0x005ab1a0`). If the non-zero flag is clear and the result `!= 2`, scan the table at `0x00803740` for `0xb4` bytes at stride `0x24` (five records) for an equal code, and signal either a URL string or the generic failure. Result 2 stores 1 at `DAT_00b41d98` and calls `NetClient_ReplaceSocketAndTeardownWarden` (`0x005aaba0`). Result `0xd` compares the screen name at `DAT_00b41478` with the literal `charselect`.

State 3. Signal event 4. If the lookup returned 0, return 1. If the non-zero flag is set, store 0 at `DAT_00b41da0`, signal, call `Glue_RebuildCharacterList` (`0x0046b840`, not entered), and return 1. If the result code is 2, call `CharList_ReleaseThenSelect` (`0x0046cb00`, not entered) and then `REALM_LIST_IN_PROGRESS` (`0x0046b880`, not entered).

State 4. Signal event 4. On the non-zero flag, store 0 at `DAT_00b41da0` and call `ClientServices_GroupRealmRecords` (`0x0046e510`, not entered).

State 5. Same signal (event 4). On the non-zero flag, store 0 at `DAT_00b41da0`, signal twice, and call `FrameScript_SignalEvent0` (`0x00703e50`, not entered).

State 6. On the non-zero flag, signal and call `CHAR_LIST_RETRIEVING` (`0x004724d0`, not entered).

State 8. If `UpdateGlueLogin_FlagNonzero` (`0x0046c2c0`, not entered) returns 0, return 1. If `DAT_00b41d94 == 0`, copy the two dwords at `DAT_00b41df4[0]` and `[1]` to `DAT_00b41e30` and `DAT_00b41e34`, copy three dwords at indexes `0x11`, `0x12`, and `0x13`, and if the byte at record `+0x10a != 0` call `Glue_LoadRaceCinematic` (`0x00443e20`, not entered). Then `CharSelect_ShutdownGlueDisplay` (`0x0046ac90`, not entered) and `Client_InitRuntime` (`0x00407e70`, not entered) with those three dwords. If `DAT_00b41d94 != 0` and `WorkLists_Return1IfPending` (`0x00401570`, not entered) returns non-zero, return 1. `0x0046b8d0` is `Survey_dll`, not this pending check. Otherwise store 0 at `DAT_00b41da0`, call `EnableMusic_ApplyPath` (`0x0045aeb0`, not entered) and `NetClient_LoginCharacter` (`0x005aae20`, not entered) with the two saved dwords.

State 9. Signal event 3 and return 1.

Any other state: return 1.

## CharCreate_SubmitNameOrOkay

`CharCreate_SubmitNameOrOkay` at `0x004711d0`. Builds the create record and calls `CharCreate_ShowCancelAndSubmit`. It does not itself append opcode `0x36`.

`Add0x45_To_006c9ae0` (`0x005abd50`, not entered) is compared with `0x52`. Any other result, including a null string, calls `CharCreate_ResponseStringForCode` (`0x005abd20`, not entered) and signals event 3. A null string is forced to `0x45` in eax before the null test, so that path is not `0x52`. It does not copy the string. That is the failure path.

On `0x52`, `SStr_CopyCapped` (`0x0064a5a0`, not entered) copies the source into a stack record with cap `0x30`. The record base is `ebp-0x3c`. The copy runs until a NUL or cap minus one, then writes a NUL. That cap behavior is the catalog summary plus the call site. The body of `0x0064a5a0` was not opened.

The 9 bytes after that `0x30`-byte region are stored from these sources. The sources are not named in this function.

- `at_0x30` = byte at `(dword DAT_00b42078) + 0x18`
- `at_0x31` = low byte of dword `DAT_008380f0`
- `at_0x32` = byte at object `+0x1c`
- `at_0x33` = byte at object `+0x24`
- `at_0x34` = byte at object `+0x2c`
- `at_0x35` = byte at object `+0x34`
- `at_0x36` = byte at object `+0x20`
- `at_0x37` = byte at object `+0x30`
- `at_0x38` = the constant 0

## CharCreate_ShowCancelAndSubmit

`CharCreate_ShowCancelAndSubmit` at `0x0046b290`. Stores 5 at `DAT_00b41da0` and calls `NetClient_SendCharCreate` with the record built above. No failure return was read here.

## NetClient_SendCharCreate

`NetClient_SendCharCreate` at `0x005aac50`, size 279. This is the `CMSG_CHAR_CREATE` writer. Opcode `0x36` is a uint32.

Calls `NetClient_StoreStatusAndLog` (`0x005aa400`, not entered) with 5, `0x2d`, 0. If net-client `+0x1b00 == 0`, call `NetClient_LogStatusCodeFlagOff` (`0x005aaa50`, not entered) with 4 and return. That is the failure return. Nothing is appended on that path.

Otherwise append uint32 opcode `0x36` via `CDataStore_AppendU32` (`0x00418190`, not entered). Append the record front as a C string via `Store_Store_AppendBytesOrInvalidParam` (`0x00418430`, not entered): `SStr_Len` plus 1, so the NUL is included. A null pointer sets cached error `0x57` and appends nothing. Then 9 uint8 via `CDataStore_AppendU8` (`0x00418070`, not entered), in order, from record `+0x30` through `+0x38` inclusive. The byte at `+0x38` is the constant 0. Send through `NetClient_SendBufIfState6` (`0x005379a0`, not entered). The send happens only when net-client `+0x70 == 6`.

Bytes after the name: 9.

## NetClient_SendCharDelete

`NetClient_SendCharDelete` at `0x005ab100`, size 155. Opcode `0x38`.

Logs status 7 and `0x38` first. Same `+0x1b00 == 0` failure as the create writer: log code 4 and return. That is the failure return.

Otherwise append uint32 opcode `0x38`, then one 8-byte value via `CDataStore_Append8_SendIgnoredGuid` (`0x00418370`, not entered), then `NetClient_SendBufIfState6` (`0x005379a0`, not entered). The send happens only when net-client `+0x70 == 6`. No bytes after the guid.

## Opcode 0x3a

Create result. `RealmConnection_Construct` at `0x005b3a80` registers opcode `0x3a` on `RealmConnection_MessageHandler` (`0x005b3ea0`). The handler calls `NetObj_ReadByteCallSlot44` at `0x005b4590`, size 39.

Reads one byte via `TheByteReader` and passes that byte to slot `+0x44`. Returns 1. The slot body was not entered. No result code other than one byte is tested in this function.

## Opcode 0x3c

Delete result. `RealmConnection_Construct` at `0x005b3a80` registers opcode `0x3c` on `RealmConnection_MessageHandler` (`0x005b3ea0`). The handler calls `NetObj_ReadByteCallSlot48` at `0x005b45c0`, size 39.

Reads one byte via `TheByteReader` and passes that byte to slot `+0x48`. Returns 1. The slot body was not entered. No result code other than one byte is tested in this function.

## Opcode 0x3b

`SMSG_CHAR_ENUM` at `0x005b42a0`, size 740. Opcode `0x3b` calls this function.

Reads one count byte. If the count is `> 10`, the loop count is forced to 0, and at the end the array is freed and the notify is passed 0. Otherwise it resizes an array of stride `0x110` at connection `+0x1ae8`, with the count at `+0x1ae4` and a self pointer at `+0x1ae0`.

Each record, wire order, stored at these offsets:

- 8 bytes at `+0x00`
- C string at `+0x08`, cap `0x30`. `TheCStringReader` is `GetString` (`0x004191b0`, not entered)
- 9 bytes at `+0x100`, `+0x101`, `+0x102`, `+0x103`, `+0x104`, `+0x105`, `+0x106`, `+0x107`, `+0x108`
- uint32 at `+0x3c`
- uint32 at `+0x38`
- float at `+0x44`, float at `+0x48`, float at `+0x4c`
- uint32 at `+0x40`
- uint32 at `+0xfc`
- one byte at `+0x109`
- uint32 at `+0xf0`, uint32 at `+0xf4`, uint32 at `+0xf8`
- then `0x14` pairs: a uint32 stored at `+0x50` and then every `+4` through `+0x9c`, and a byte zero-extended to a uint32 stored at `+0xa0` and then every `+4` through `+0xec`

The 9 bytes are not named in this function. If the byte at `+0x108` is 0, store 1 at `+0x108` and 1 at `+0x10a`. Otherwise store 0 at `+0x10a`.

After the records, call data-store slot `+0x14`. If that returns 0, or the original count was `> 10`, free `+0x1ae8` and zero `+0x1ae0`, `+0x1ae4`, and `+0x1ae8`, and the notify third argument is 0. Otherwise the notify third argument is 1. The notify is slot `+0x10` on the object at `+0x1adc`, with the pointer at `+0x1ae0`. The function returns 1 either way. The other readers this function calls were not entered.

Not entered: 0x0046b720, 0x00703f50, 0x0072a8d0, 0x0046ac90, 0x0046a7b0, 0x00703e50, 0x005ab490, 0x005aa960, 0x0046b140, 0x005b1170, 0x005b1f40, 0x00474610, 0x00473c30, 0x00474b70, 0x00473d70, 0x0046b1f0, 0x00473f10, 0x00473e30, 0x00473df0, 0x00472580, 0x0046b8d0, 0x0046b840, 0x0046cb00, 0x0046b880, 0x0046e510, 0x004724d0, 0x0046c2c0, 0x00443e20, 0x00407e70, 0x00401570, 0x0045aeb0, 0x005aae20, 0x005aa400, 0x005aaa50, 0x00418190, 0x00418430, 0x00418070, 0x005379a0, 0x00418370, 0x00418cb0, 0x004191b0, 0x004190b0, 0x00418eb0, 0x00419130, 0x005abd50, 0x005abd20, 0x0064a5a0, vtable slots +0x44 and +0x48.
