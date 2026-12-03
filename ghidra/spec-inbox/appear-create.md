# appear-create

`ClientServices_UpdateGlueLogin` does not build the character-create packet. The record is built by `CharCreate_SubmitNameOrOkay`, handed to `CharCreate_ShowCancelAndSubmit`, and sent by `NetClient_SendCharCreate`. Nine bytes follow the name. The ninth is included because the writer stores it. It is the constant 0. These functions have no executable string that names that byte.

## ClientServices_UpdateGlueLogin

`ClientServices_UpdateGlueLogin` at `0x0046b930`, size 2428. Same function as the login-create batch. It does not call `0x004711d0`, `0x0046b290`, or `0x005aac50`. It does not read the nine bytes. The exits measured here, including the state 5 returns and the common tail at `0x0046c2a0`, put 1 in eax.

The uint32 at `DAT_00b41da0` is loaded at `0x0046ba61` after `ClientServices_GetNetConnection` at `0x005ab490` (not entered) and `NetClient_LookupStatusText` at `0x005aa960`. That lookup returns the dword at net-client `+0x1b08` and writes net-client `+0x1b0c` through one out pointer and a C string pointer through another. State 5 is the compare of the loaded state with 5 at `0x0046c0f3`.

That arm signals event 4 through `FrameScript_SignalEventArgs` at `0x00703f50` (not entered), format string `%s` at `0x0082e280`, and the C string pointer from the lookup. If net-client `+0x1b08` is 0, it jumps to `0x0046c2a0` and returns 1. It does not store `DAT_00b41da0`. If that dword is nonzero and the written net-client `+0x1b0c` is 0, it signals event 3 with format `%s%s` at `0x0082e424` and `OKAY` at `0x00837084`, then stores 0 at `DAT_00b41da0` and returns 1. If both dwords are nonzero, it stores 0 at `DAT_00b41da0`, calls `FrameScript_SignalEvent` at `0x00703e50` (not entered) with ecx 5 and then ecx `0xc`, calls `FrameScript_SignalEvent0` at `0x0046b840` (not entered) with ecx pointing at `charselect` (`0x0082e3e8`), and returns 1. State 5 of `DAT_00b41da0` is the value `CharCreate_ShowCancelAndSubmit` stores before the send. This arm only signals, and stores 0 only on that nonzero `+0x1b08` path.

## CharCreate_SubmitNameOrOkay

`CharCreate_SubmitNameOrOkay` at `0x004711d0`, size 158. Caller `CreateCharacter` at `0x004719e0` (not entered) is not part of `ClientServices_UpdateGlueLogin`. The incoming C string is the this pointer. A null pointer leaves `0x45` in eax and does not copy. Otherwise `Add0x45_To_006c9ae0` at `0x005abd50` (not entered) runs, and the copy path is taken only when that return compares equal to `0x52`. Any other return uses that return as the code. The null and non-`0x52` paths call `CharCreate_ResponseStringForCode` at `0x005abd20` (not entered) with the code in ecx and a pushed 0, set edx to `0xffffffff`, call `FrameScript_GetText` at `0x00703bf0` (not entered), and signal event 3 through `0x00703f50` (not entered) with `%s%s` at `0x0082e424` and `OKAY` at `0x00837084`. No record is stored. Those paths do not call the send.

On `0x52`, `SStr_CopyCapped` at `0x0064a5a0` (not entered) copies the string into the stack record. The call passes cap `0x30`. The record base in the instructions is ebp-`0x3c`. With that cap the copy stops at a NUL or at cap minus one, then writes a NUL. The nine bytes that follow the `0x30`-byte name region, stored at `0x0047122d` through `0x00471260`:

- `at_0x30` = byte at (dword at `0x00b42078`) + `0x18`
- `at_0x31` = low byte of the dword at `0x008380f0`
- `at_0x32` = byte at that object + `0x1c`
- `at_0x33` = byte at that object + `0x24`
- `at_0x34` = byte at that object + `0x2c`
- `at_0x35` = byte at that object + `0x34`
- `at_0x36` = byte at that object + `0x20`
- `at_0x37` = byte at that object + `0x30`
- `at_0x38` = the constant 0

`at_0x38` is stored with the immediate 0 at `0x00471260`. It is included because the writer stores it. The image does not name that byte in this function. The function then calls `CharCreate_ShowCancelAndSubmit` at `0x0046b290` with ecx pointing at ebp-`0x3c`.

## CharCreate_ShowCancelAndSubmit

`CharCreate_ShowCancelAndSubmit` at `0x0046b290`, size 75. The record pointer is the this pointer. A null record returns at `0x0046b2d9` without a store and without a send. A non-null record stores the uint32 5 at `DAT_00b41da0` (`0x0046b29e`), calls `CharCreate_ResponseStringForCode` at `0x005abd20` (not entered) with ecx `0x2d` and a pushed 0, sets edx to `0xffffffff`, calls `FrameScript_GetText` at `0x00703bf0` (not entered), and signals event 3 through `0x00703f50` (not entered) with `%s%s` at `0x0082e424` and `CANCEL` at `0x008370b8`. It then calls `ClientServices_GetNetConnection` at `0x005ab490` (not entered) with the record pointer still on the stack, moves that return into ecx, and calls `NetClient_SendCharCreate` at `0x005aac50`.

## NetClient_SendCharCreate

`NetClient_SendCharCreate` at `0x005aac50`, size 279. ecx is the net client. The stack argument, cleaned by `ret 4`, is the record pointer. It first calls `NetClient_StoreStatusAndLog` at `0x005aa400` (not entered) with the immediates 5, `0x2d`, and 0. If the uint32 at net-client `+0x1b00` compares equal to 0, it calls `NetClient_LogStatusCodeFlagOff` at `0x005aaa50` (not entered) with 4 and returns without a send.

Otherwise it appends the uint32 `0x36` through `CDataStore_AppendU32` at `0x00418190` (not entered). It appends the record as a C string through `Store_Store_AppendBytesOrInvalidParam` at `0x00418430` (not entered): a null pointer sets cached error `0x57` and appends nothing; a non-null pointer is passed with length `SStr_Len` (`0x0064a6f0`, not entered) plus 1, so the NUL is on the wire. It then appends nine uint8 through `CDataStore_AppendU8` at `0x00418070` (not entered), from record `+0x30` through record `+0x38` inclusive, in that order. The loads are at `0x005aacb2`, `0x005aacc0`, `0x005aacce`, `0x005aacdc`, `0x005aacea`, `0x005aacf8`, `0x005aad06`, `0x005aad14`, and `0x005aad22`. Count of bytes after the name: 9. The ninth byte is record `+0x38`, the constant 0 stored by the writer. The image does not name that byte in this function.

The buffer is sent only through `NetClient_SendBufIfState6` at `0x005379a0` (not entered), and only when the uint32 at net-client `+0x70` compares equal to 6. A zero remaining length does not send.

Not entered: 0x005abd50, 0x005abd20, 0x0064a5a0, 0x00418190, 0x00418430, 0x00418070, 0x005379a0, 0x005aa400, 0x005aaa50, 0x0064a6f0, 0x00703bf0, 0x00703f50, 0x00703e50, 0x005ab490, 0x0046b840, 0x004719e0
