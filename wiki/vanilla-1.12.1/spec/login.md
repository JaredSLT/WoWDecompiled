# Login

Measured from `login-create` and `login-cipher`. Those notes win over `protocol.md`.

`CMSG_CHAR_CREATE` opcode `0x36` writes nine bytes after the name. The ninth byte is the constant 0.

The first state-6 send is `CMSG_AUTH_SESSION` opcode `0x1ed`. It leaves while connection byte `+0x120` is 0, and that send then arms the cipher. `SMSG_AUTH_CHALLENGE` opcode `0x1ec` is clear. By the time `SMSG_AUTH_RESPONSE` opcode `0x01ee` is received, `+0x120` is 1, so that header passes through the 40-byte cipher. Body bytes after the encrypted header prefix stay clear.

## State

Glue screen state is the dword `DAT_00b41da0`. `ClientServices_UpdateGlueLogin` at `0x0046b930`, size 2428, switches on it. Every path that was read returns 1. There is no separate failure return. This function does not write opcode `0x36` and does not read a character-create result byte.

The net-client phase is the uint32 at net-client `+0x70`. `NetClient_SendBufIfState6` at `0x005379a0` compares it with 6. Not equal: it returns without sending. It also compares the store size at `+0x10` minus the cursor at `+0x14` with 0. Equal: it returns without sending. Otherwise it loads the connection from net-client `+0x1a58` and calls `WowConnection_SendHeaderCipher` (`0x005b5630`) with that store and a 0 argument. `0x005379a0` is not in the login-cipher manifest. That gate is assembly, not a guess.

The cipher flag is the byte at connection `+0x120`. While it is 0, `WowConnection_SendHeaderCipher` and `TheReceivePath` (`0x005b65f0`) leave the framed bytes alone. Send index `+0x121` and send previous byte `+0x122` are separate from receive index `+0x124` and receive previous byte `+0x125`. The key pointer is the pointer at connection `+0x128`. The key length is the byte at connection `+0x127`. No key byte is stated.

The socket phase is the uint32 at connection `+0x10`.

The character-create stack record is based at `ebp-0x3c`. The name occupies the front, cap `0x30`. Nine bytes follow at `+0x30` through `+0x38`. They are not named. A character-enum record has stride `0x110`.

## Ordered steps

### Connect until the cipher arms

`NetClient_StartConnectFromInitialized` (`0x00537820`) calls `CritSec_StoreByte120ClearFlags` (`0x005b73c0`) with argument 0 before opening the socket, so `+0x120` is cleared. While it does that it stores 3, then 2, at net-client `+0x70`. Neither value is 6, so the send gate does not send. `ConnObj_ResetWakeStoreDc100000` (`0x005b5250`) zeroes connection `+0x120` through `+0x127`. That range does not include the key pointer at `+0x128`.

`WowConnection_OnConnectSoError` (`0x005b60a0`) compares the socket-error dword with 0. On 0 it stores 5 at connection `+0x10` and calls the function pointer at offset `+8` of the owner. That callee is `NetClient_ArmStatsAndPushEvent13` (`0x00537b90`). It stores the current tick at net-client `+0x1a64` and queues event `0x13`.

The handler for event `0x13` is `RealmConnection_OnConnected` (`0x005b3e00`). It calls `NetClient_StoreState6AndRestore` (`0x00537ce0`) and stores 6 at net-client `+0x70`. It does not send. State 6 is therefore set with `+0x120` still 0.

`NetInternal_DispatchEvents` (`0x005384d0`) dispatches queued events before `NetClient_PingIfDue` (`0x00537ff0`). The connect event does not send. `NetClient_PingIfDue` sends opcode `0x1dc` only when the tick is at least 30000 ms after the uint32 at `+0x1a64`. That stamp was just written at connect, so the ping is not the first send.

The session store from the challenge handler is the send that still sees `+0x120 == 0`.

After `WowConnection_SendHeaderCipher` returns, `NetClient_SendBufIfState6` compares the byte at connection `+0x120` with 0. Still 0:

- `NetClient_ReturnField48` (`0x00537a50`) returns net-client `+0x48`. That pointer is stored at connection `+0x128`.
- The byte at connection `+0x127` is set to `0x28` (40). That is the key length. No key byte is stated.
- The byte at connection `+0x123` is set to 4.
- The byte at connection `+0x126` is set to 2.
- `CritSec_StoreByte120ClearFlags` (`0x005b73c0`) is called with this equal to the connection and argument 1. It stores 0 at `+0x125`, `+0x124`, `+0x122`, and `+0x121`, then stores the argument at `+0x120`.

Later sends and later receives see `+0x120 == 1`. Both index bytes and both previous bytes start at 0.

### SMSG_AUTH_CHALLENGE, opcode 0x1ec

`SMSG_AUTH_CHALLENGE` at `0x005b4000`, size 432. `RealmConnection_MessageHandler` (`0x005b3ea0`) calls it for opcode `0x1ec`. The string in the executable is `SMSG_AUTH_CHALLENGE`. The packet was received before the session store, so its header was not decrypted.

If the pointer at `+0x1adc` is non-null, it calls the function pointer at offset `+0x14` of that object with that string. It stores 0 at `+0x1aec`. It reads one uint32, the seed, through `CDataStore_ReadU32_ObjectUpdate` (`0x00418eb0`, not entered). No store of that seed is in this body.

It builds a store and appends, in order:

- uint32 opcode `0x1ed`
- uint32 `0x16f3`
- uint32 at param `+0x44`
- a C string at param `+4`, through `Store_Store_AppendBytesOrInvalidParam` (`0x00418430`, not entered). A null source sets cached error `0x57` and appends nothing. Otherwise that callee appends `SStr_Len` + 1 bytes.
- one uint32 from `CRandom__uint32` (not entered)
- 20 bytes from the SHA-1 sequence in this function. The preimage is not restated. No key byte is printed. The SHA-1 callees inside `0x005b4000` were not entered.
- the bytes appended by `UIADDON_AppendEnabledThenDeflate` (not entered)

It sends that store through `NetClient_SendBufIfState6` (`0x005379a0`). That call finds connection `+0x120` still 0, so `WowConnection_SendHeaderCipher` does not encrypt the session header. The same call then arms the cipher. This function returns 1. There is no failure return in this body.

### SMSG_AUTH_RESPONSE, opcode 0x01ee

`SMSG_AUTH_RESPONSE` at `0x005b41b0`, catalog name `SMSG_AUTH_RESPONSE`, size 170. `RealmConnection_MessageHandler` (`0x005b3ea0`) dispatches opcode `0x01ee` here. The string in the executable is `SMSG_AUTH_RESPONSE`.

By the time this packet is received, the session send has already stored 1 at connection `+0x120`. `TheReceivePath` (`0x005b65f0`) decrypts the header before this function runs. This function does not itself cipher. It reads the payload after that header.

If the pointer at `+0x1adc` is non-null, it calls the function pointer at offset `+0x14` of that object with the string `SMSG_AUTH_RESPONSE`.

It reads one byte, the result, through `TheByteReader` (`0x00418cb0`, not entered).

- Result byte `0x0c`: store 1 at `+0x1aec`.
- Result byte neither `0x0c` nor `0x1b`: skip the following reads and go to the notify.
- If the store size at `+0x10` minus the cursor at `+0x14` is greater than 4: read a uint32 into `+0x1af4`, one byte into `+0x1afc`, and a uint32 into `+0x1af8`.
- Result byte `0x1b`: read a uint32 into `+0x1af0`. The `0x0c` path does not read `+0x1af0`. That read is not under the greater-than-4 test.

It then always calls the function pointer at offset `+8` of the object at `+0x1adc`, passing the result byte. It returns 1. No other return is in this body.

### Send framing and the 40-byte cipher

`WowConnection_SendHeaderCipher` at `0x005b5630`, catalog name `WowConnection_SendHeaderCipher`, size 1201.

It sends on the socket only when the uint32 at connection `+0x10` equals 5, and the deferred queue at `+0xd0` is empty (its low bit is set, or the pointer is 0), and global `DAT_00c2a3b8` equals 0. Otherwise it copies the frame with a length prefix and queues it.

The length prefix is taken from the payload length. Payload under `0x8000` is two bytes, high byte then low byte. Payload greater than or equal to `0x8000` is three bytes: the first byte is `(payload >> 16) | 0x80`, then the next two bytes.

If the byte at connection `+0x120` is not 0, it encrypts a prefix of those framed bytes. The count is the minimum of the framed length and `((byte at +0x123) - payload length + framed length)`. After arming, `+0x123` is 4, so the count is the size prefix (2 or 3) plus 4, capped to the frame. That is the size bytes plus a uint32 opcode. The body after that prefix is not in the loop.

Per encrypted byte, with byte arithmetic wrapping: `out = (key[index] xor plain) + prev`, then `index = index + 1`, then `prev = out`, then `index = index % key length`. The send index is the byte at `+0x121`. The send previous byte is the byte at `+0x122`. The key pointer is the pointer at `+0x128`. The key length is the byte at `+0x127`, which is `0x28` after arming. No key byte is printed.

`Ordinal_19` (not entered) is the send. When it returns the framed length, this function returns 0. A short positive send queues the remainder, adds the unsent length into the counters at `+0xd4` and `+0xd8`, and returns 1. If `+0xd4` reaches `+0xdc`, it calls `TheOneByteWake_SetField10` with 7, which stores 7 at connection `+0x10`, and returns 2. A negative socket result other than `0x2733` also stores 7 at `+0x10` and returns 2. An empty read-span sets the local result to 2. The return is the uint32 in `local_8`: 0 sent, 1 queued, 2 failed or empty.

### Receive framing

`TheReceivePath` at `0x005b65f0`, catalog name `TheReceivePath`, size 1167.

If the pointer at connection `+0x1c` is 0, it allocates a `0x400`-byte buffer there, stores `0x400` at `+0x24`, and stores 0 at `+0x20`. When that buffer is full it grows by `0x400`. If `+0x24` exceeds 32000000, `cmp eax, 0x1e84800` at `0x005b67b9` takes `ja` to `0x005b69ee`. That path calls `TheOneByteWake_SetField10IfState5` (`0x005b5370`) and `ret` at `0x005b69fb`. eax is not written between that call and the `ret`. TheReceivePath does not store a status on those instructions. The callee stores 7 at connection `+0x10` only when `+4` is non-negative and `+0x10` equals 5.

The size header is read from the buffer. If the first buffered byte is greater than or equal to `0x80`, the prefix is 3 bytes and the length is `((first & 0x7f) << 16 | second << 8 | third) + 3`. Otherwise the prefix is 2 bytes and the length is `((first & 0x7f) << 8 | second) + 2`. Until those bytes are buffered, the length stays the all-bits-one sentinel: the local is set to `0xffffffff`.

If the byte at connection `+0x120` is not 0, it decrypts from the start of the buffer up through `(prefix length + the byte at +0x126)`. After arming, `+0x126` is 2, so a 2-byte size decrypts 4 bytes and a 3-byte size decrypts 5 bytes. Bytes after that stay as received. It does not decrypt again when it delivers the payload.

Per decrypted byte, with byte arithmetic wrapping: `plain = key[index] xor (cipher - prev)`, then `prev = cipher`, then `index = (index + 1) % key length`. The receive index is the byte at `+0x124`. The receive previous byte is the byte at `+0x125`. The key pointer and the key length are the same as send: `+0x128` and the byte at `+0x127`. Send and receive indexes are not shared.

When a full frame is buffered and `DAT_00c2a3b8` equals 0, it delivers the payload after the size prefix through the function pointer at offset `+4` of the owner. A non-zero `DAT_00c2a3b8` copies the payload and queues it. A recv of 0, or a socket error other than `0x2714` (retry) and other than `0x2733`, stores 6 at connection `+0x10` and calls the function pointer at offset `+0x10` of the owner.

`Ordinal_16` and `Ordinal_111` were not entered.

### Deferred store copy

`WDataStore_AllocCopyWithLenPrefix` at `0x005b5450`, catalog name `WDataStore_AllocCopyWithLenPrefix`, size 325.

It allocates a store. The third argument is compared with 0. If it is 0, the function writes the same 2-byte or 3-byte length prefix as the send path (`0x80` set on the first byte when the length is greater than or equal to `0x8000`) and copies the payload after it. Field `+0x0c` becomes prefix length plus payload length. Field `+0x14` becomes the payload length. If the third argument is non-zero, it copies the bytes with no prefix and sets field `+0x0c` to the payload length. Field `+0x1c` is set to payload length plus `0x23`. If `DAT_00c2a3b8` is not 0, field `+0x18` becomes the current tick plus a delay taken from that global, reduced by a truncated random when the global is below `DAT_00c2a3bc`. It returns the store pointer. A null allocation is not tested before the field stores. That path was not given a separate failure return.

### Glue screen, `DAT_00b41da0`

If `DAT_00b41e2c != 0`, `ClientServices_UpdateGlueLogin` calls `GlueLogin_StepB41da0` (`0x0046b720`, not entered), signals event `0x15` through `FrameScript_SignalEventArgs` (`0x00703f50`, not entered) with the string that starts at `DAT_00b414f8` plus the length of the literal `SERVERALERT_`, then stores 0 at `DAT_00b41e2c`. It then calls `Battlefield_UpdateScoreFrame` (`0x0072a8d0`, not entered).

State 0. If `DAT_00b41d8c == 0`, return 1. If `DAT_00b41d94 == 0`, call `CharSelect_ShutdownGlueDisplay` (`0x0046ac90`, not entered), `Glue` (`0x0046a7b0`, not entered), and `FrameScript_SignalEvent0` (`0x00703e50`, not entered), store 0 at `DAT_00b41d8c`, and return 1.

Every path that does not return there takes a critical section and walks the console-string list at `DAT_00b41d78` while the low bit is clear, writing lines and freeing nodes. The node RTTI text is `.?AUConsoleString@@`. It then calls `ClientServices_GetNetConnection` (`0x005ab490`, not entered) into four outs: a status code (listing local `local_c`), a text pointer, a non-zero flag, and a second code. Then `NetClient_LookupStatusText` (`0x005aa960`, not entered). Later states use those outs. `local_18` is the second local compared with 2 in state 2.

State 1, and only when `DAT_00836b28 != 8`. Calls `CONNECTION_HELP` (`0x0046b140`, not entered). If `DAT_00b41e18 == 0`, switch on `DAT_00836b28`:

- 5: `ClientServices_GetLogonObject` (`0x005b1170`, not entered), `WowConn_Wake194IfByte5` (`0x005b1f40`, not entered), store 0 at `DAT_00b41da0`, return 1.
- 6: compare the C string at logon `+0x98` with the literal `Patch`. On a match, call `PatchDownloadGlue_Start` (`0x00474610`, not entered) and return 1. Compare the same string with the literal `Survey`. On a match, call `SurveyDownloadGlue_Start` (`0x00473c30`, not entered) and return 1. Any other string returns 1.
- 7: signal an event, then signal event `0x19` with the ten bytes at logon `+0x1ae` through `+0x1b7`, store 8 at `DAT_00836b28`, return 1.
- 9: `ChecksumExecutables_WriteFileDigest` (`0x00474b70`, not entered) into a stack buffer of width 8, then `Login_SubmitFileDigest` (`0x00473d70`, not entered), return 1. The digest body was not entered.
- Any other value: return 1.

If `DAT_00b41e18 != 0`: store 0 at `DAT_00b41da0`, call `Glue_StartLoginIfIdle` (`0x0046b1f0`, not entered), store 0 at `DAT_00b41e18`, return 1. State 1 with `DAT_00836b28 == 8` is not a separate arm.

State 2 is the authenticate result. The result is `local_c` from `GetNetConnection`. This is the authenticate result byte, not the character-create result byte. If that code is `0x1b`, it formats a wait string. The wait split is 60000 ms. If the non-zero flag is set and `local_18 != 2`, store 0 at `DAT_00b41da0`, release the character list, signal, and return 1. If `local_18 == 2`, call `NetClient_BeginAuthenticate` (`0x005ab1a0`). If the non-zero flag is clear and the result `!= 2`, scan the table at `0x00803740` for `0xb4` bytes at stride `0x24` (five records) for an equal code, and signal either a URL string or the generic failure. Result 2 stores 1 at `DAT_00b41d98` and calls `NetClient_ReplaceSocketAndTeardownWarden` (`0x005aaba0`). Result `0xd` compares the screen name at `DAT_00b41478` with the literal `charselect`.

State 3. Signal event 4. If the lookup returned 0, return 1. If the non-zero flag is set, store 0 at `DAT_00b41da0`, signal, call `Glue_RebuildCharacterList` (`0x0046b840`, not entered), and return 1. If the result code is 2, call `CharList_ReleaseThenSelect` (`0x0046cb00`, not entered) and then `REALM_LIST_IN_PROGRESS` (`0x0046b880`, not entered).

State 4. Signal event 4. On the non-zero flag, store 0 at `DAT_00b41da0` and call `ClientServices_GroupRealmRecords` (`0x0046e510`, not entered).

State 5. Same signal (event 4). On the non-zero flag, store 0 at `DAT_00b41da0`, signal twice, and call `FrameScript_SignalEvent0` (`0x00703e50`, not entered).

State 6. On the non-zero flag, signal and call `CHAR_LIST_RETRIEVING` (`0x004724d0`, not entered).

State 8. If `UpdateGlueLogin_FlagNonzero` (`0x0046c2c0`, not entered) returns 0, return 1. If `DAT_00b41d94 == 0`, copy the two dwords at `DAT_00b41df4[0]` and `[1]` to `DAT_00b41e30` and `DAT_00b41e34`, copy three dwords at indexes `0x11`, `0x12`, and `0x13`, and if the byte at record `+0x10a != 0` call `Glue_LoadRaceCinematic` (`0x00443e20`, not entered). Then `CharSelect_ShutdownGlueDisplay` (`0x0046ac90`, not entered) and `Client_InitRuntime` (`0x00407e70`, not entered) with those three dwords. If `DAT_00b41d94 != 0` and `WorkLists_Return1IfPending` (`0x00401570`, not entered) returns non-zero, return 1. `0x0046b8d0` is `Survey_dll`, not this pending check. Otherwise store 0 at `DAT_00b41da0`, call `EnableMusic_ApplyPath` (`0x0045aeb0`, not entered) and `NetClient_LoginCharacter` (`0x005aae20`, not entered) with the two saved dwords.

State 9. Signal event 3 and return 1.

State 10. If `DAT_00b42260 == 0` and `DAT_00b421c0 != 0`, call `SurveyDownload_PollStatus` (`0x00473f10`, not entered). If `DAT_00b42260 != 0`, call `PatchDownload_PollStatus` (`0x00473e30`, not entered). If both are 0, return 1.

State `0xb`. If `DAT_00b421c0 == 0` or `PartialFile_GetStatus` (`0x00473df0`, not entered) `!= 2`, call `SurveyDownloadGlue_SignalAuthenticated` (`0x00472580`, not entered). If the status is 2 and `DAT_00b42199 == 0`, store 1 at `DAT_00b42199`, call `Survey_dll` (`0x0046b8d0`, not entered), and on success signal event 3 with the literal `CANCEL` and stamp `DAT_00b421e8`. If `DAT_00b42199 != 0` and the tick delta from that stamp exceeds `0x5dc`, take the same signal path.

Any other state, including state 7: return 1.

### Character create

`CharCreate_SubmitNameOrOkay` at `0x004711d0` builds the create record and calls `CharCreate_ShowCancelAndSubmit`. It does not itself append opcode `0x36`.

`Add0x45_To_006c9ae0` (`0x005abd50`, not entered) is compared with `0x52`. Any other result, including a null string, calls `CharCreate_ResponseStringForCode` (`0x005abd20`, not entered) and signals event 3. A null string is forced to `0x45` in eax before the null test, so that path is not `0x52`. It does not copy the string. That is the failure path.

On `0x52`, `SStr_CopyCapped` (`0x0064a5a0`, not entered) copies the source into the stack record with cap `0x30`. The copy runs until a NUL or cap minus one, then writes a NUL. That cap behavior is the catalog summary plus the call site. The body of `0x0064a5a0` was not opened.

The nine bytes after that `0x30`-byte region are stored from these sources. The sources are not named in this function.

- `at_0x30` = byte at `(dword DAT_00b42078) + 0x18`
- `at_0x31` = low byte of dword `DAT_008380f0`
- `at_0x32` = byte at object `+0x1c`
- `at_0x33` = byte at object `+0x24`
- `at_0x34` = byte at object `+0x2c`
- `at_0x35` = byte at object `+0x34`
- `at_0x36` = byte at object `+0x20`
- `at_0x37` = byte at object `+0x30`
- `at_0x38` = the constant 0

`CharCreate_ShowCancelAndSubmit` at `0x0046b290` stores 5 at `DAT_00b41da0` and calls `NetClient_SendCharCreate` with the record built above. No failure return was read here.

`NetClient_SendCharCreate` at `0x005aac50`, size 279, is the `CMSG_CHAR_CREATE` writer. Opcode `0x36` is a uint32.

It calls `NetClient_StoreStatusAndLog` (`0x005aa400`, not entered) with 5, `0x2d`, 0. If net-client `+0x1b00 == 0`, it calls `NetClient_LogStatusCodeFlagOff` (`0x005aaa50`, not entered) with 4 and returns. That is the failure return. Nothing is appended on that path.

Otherwise it appends uint32 opcode `0x36` via `CDataStore_AppendU32` (`0x00418190`, not entered). It appends the record front as a C string via `Store_Store_AppendBytesOrInvalidParam` (`0x00418430`, not entered): `SStr_Len` plus 1, so the NUL is included. A null pointer sets cached error `0x57` and appends nothing. Then nine uint8 via `CDataStore_AppendU8` (`0x00418070`, not entered), in order, from record `+0x30` through `+0x38` inclusive. The byte at `+0x38` is the constant 0. It sends through `NetClient_SendBufIfState6` (`0x005379a0`). The send happens only when net-client `+0x70 == 6`.

Bytes after the name: 9.

### Character delete

`NetClient_SendCharDelete` at `0x005ab100`, size 155. Opcode `0x38`.

It logs status 7 and `0x38` first. Same `+0x1b00 == 0` failure as the create writer: log code 4 and return. That is the failure return.

Otherwise it appends uint32 opcode `0x38`, then one 8-byte value via `CDataStore_Append8_SendIgnoredGuid` (`0x00418370`, not entered), then `NetClient_SendBufIfState6` (`0x005379a0`). The send happens only when net-client `+0x70 == 6`. No bytes after the guid.

### Opcode 0x3a

Create result. `RealmConnection_Construct` at `0x005b3a80` registers opcode `0x3a` on `RealmConnection_MessageHandler` (`0x005b3ea0`). The handler calls `NetObj_ReadByteCallSlot44` at `0x005b4590`, size 39.

It reads one byte via `TheByteReader` and passes that byte to slot `+0x44`. It returns 1. The slot body was not entered. No result code other than one byte is tested in this function.

### Opcode 0x3c

Delete result. `RealmConnection_Construct` at `0x005b3a80` registers opcode `0x3c` on `RealmConnection_MessageHandler` (`0x005b3ea0`). The handler calls `NetObj_ReadByteCallSlot48` at `0x005b45c0`, size 39.

It reads one byte via `TheByteReader` and passes that byte to slot `+0x48`. It returns 1. The slot body was not entered. No result code other than one byte is tested in this function.

### Opcode 0x3b

`SMSG_CHAR_ENUM` at `0x005b42a0`, size 740. Opcode `0x3b` calls this function.

It reads one count byte. If the count is `> 10`, the loop count is forced to 0, and at the end the array is freed and the notify is passed 0. Otherwise it resizes an array of stride `0x110` at connection `+0x1ae8`, with the count at `+0x1ae4` and a self pointer at `+0x1ae0`.

Each record, wire order, stored at these offsets:

- 8 bytes at `+0x00`
- C string at `+0x08`, cap `0x30`. `TheCStringReader` is `GetString` (`0x004191b0`, not entered)
- 9 bytes at `+0x100`, `+0x101`, `+0x102`, `+0x103`, `+0x104`, `+0x105`, `+0x106`, `+0x107`, `+0x108`. These 9 bytes are not named in this function.
- uint32 at `+0x3c`
- uint32 at `+0x38`
- float at `+0x44`, float at `+0x48`, float at `+0x4c`
- uint32 at `+0x40`
- uint32 at `+0xfc`
- one byte at `+0x109`
- uint32 at `+0xf0`, uint32 at `+0xf4`, uint32 at `+0xf8`
- then `0x14` pairs: a uint32 stored at `+0x50` and then every `+4` through `+0x9c`, and a byte zero-extended to a uint32 stored at `+0xa0` and then every `+4` through `+0xec`

If the byte at `+0x108` is 0, store 1 at `+0x108` and 1 at `+0x10a`. Otherwise store 0 at `+0x10a`.

After the records, call data-store slot `+0x14`. If that returns 0, or the original count was `> 10`, free `+0x1ae8` and zero `+0x1ae0`, `+0x1ae4`, and `+0x1ae8`, and the notify third argument is 0. Otherwise the notify third argument is 1. The notify is slot `+0x10` on the object at `+0x1adc`, with the pointer at `+0x1ae0`. The function returns 1 either way. The other readers this function calls were not entered: `0x00418cb0`, `0x004190b0`, `0x00418eb0`, `0x00419130`.

## Constants

- Glue screen state: dword `DAT_00b41da0`. Arms that were read: 0, 1, 2, 3, 4, 5, 6, 8, 9, 10, `0xb`. `CharCreate_ShowCancelAndSubmit` stores 5 there. Any other state returns 1.
- Net-client `+0x70`: 3, then 2, during start-connect; 6 after `RealmConnection_OnConnected`. The send gate compares with 6.
- Connection `+0x10`: 5 on socket-error 0; 7 on send failure; 6 on recv failure. Send-on-socket also requires `+0x10 == 5`.
- Connection `+0x120`: 0 means clear framing. The first real state-6 send stores 1. `+0x127` stores `0x28`. `+0x123` stores 4. `+0x126` stores 2. `+0x121`, `+0x122`, `+0x124`, and `+0x125` are cleared to 0.
- Opcodes: challenge `0x1ec`, session `0x1ed`, auth response `0x01ee`, ping `0x1dc`, create `0x36`, delete `0x38`, create result `0x3a`, enum `0x3b`, delete result `0x3c`. Session and create and delete opcodes are uint32 appends.
- Session store, after the opcode: uint32 `0x16f3`, uint32 at param `+0x44`, C string at param `+4` including its NUL, one uint32, 20 bytes, then the addon append.
- Auth-response result byte `0x0c` stores 1 at `+0x1aec`. Result byte `0x1b` reads a uint32 into `+0x1af0`. Any other result byte skips those reads. The unread-span test is greater than 4.
- Authenticate result in glue state 2, from `local_c`: `0x1b` formats a wait string (split 60000 ms); 2 stores 1 at `DAT_00b41d98`; `0xd` compares `DAT_00b41478` with `charselect`. `local_18` is compared with 2.
- Name gate: compare with `0x52`. A null string is forced to `0x45` before the null test. Name cap `0x30`. Null C-string append sets cached error `0x57`.
- Create log arguments: 5, `0x2d`, 0. Delete log arguments: 7 and `0x38`. Flag-off failure log: 4. Both writers compare net-client `+0x1b00` with 0.
- Enum count compare: greater than 10. Record stride `0x110`. Pair count `0x14`.
- Payload length compare: `0x8000`. First buffered byte compare: `0x80`. Unbuffered length sentinel: `0xffffffff`. Receive buffer: `0x400`, grow by `0x400`, stop above 32000000.
- Socket results: `0x2733` does not store 7; `0x2714` is recv retry. Send returns in `local_8`: 0, 1, or 2.
- Ping compare: 30000 ms after net-client `+0x1a64`. Survey stamp compare: tick delta greater than `0x5dc`.
- Status-code table at `0x00803740`: `0xb4` bytes, stride `0x24`, five records.
- `DAT_00836b28` compares in glue state 1: 5, 6, 7, 8, 9. Value 7 stores 8. Value 8 is not a separate state-1 arm.
- Logon string compares: `Patch`, `Survey`. Screen-name compare: `charselect`. Event ids that were read: `0x13`, `0x15`, `0x19`, 3, 4.
- Deferred-store field `+0x1c` is payload length plus `0x23`.

## Unknown

The nine bytes after the name have no names in the create builder or in the enum reader. Create-result slot `+0x44` and delete-result slot `+0x48` were not entered, so no result code other than the one byte is known there. The challenge seed uint32 has no store in `0x005b4000`. No key byte was read. The SHA-1 preimage is not restated. `WDataStore_AllocCopyWithLenPrefix` does not test a null allocation before the field stores, and that path has no separate failure return. Glue state 7 is not a separate arm. State 1 with `DAT_00836b28 == 8` is not a separate arm. The first event signaled on `DAT_00836b28 == 7`, before event `0x19`, has no id in the note.

Not entered: `0x00401570`, `0x00407e70`, `0x00418070`, `0x00418190`, `0x00418370`, `0x00418430`, `0x00418cb0`, `0x00418eb0`, `0x004190b0`, `0x00419130`, `0x004191b0`, `0x00443e20`, `0x0045aeb0`, `0x0046a7b0`, `0x0046ac90`, `0x0046b140`, `0x0046b1f0`, `0x0046b720`, `0x0046b840`, `0x0046b880`, `0x0046b8d0`, `0x0046c2c0`, `0x0046cb00`, `0x0046e510`, `0x004724d0`, `0x00472580`, `0x00473c30`, `0x00473d70`, `0x00473df0`, `0x00473e30`, `0x00473f10`, `0x00474610`, `0x00474b70`, `0x005aa400`, `0x005aa960`, `0x005aaa50`, `0x005aae20`, `0x005ab490`, `0x005abd20`, `0x005abd50`, `0x005b1170`, `0x005b1f40`, `0x0064a5a0`, `0x00703e50`, `0x00703f50`, `0x0072a8d0`, `CRandom__uint32`, `UIADDON_AppendEnabledThenDeflate`, the SHA-1 callees inside `0x005b4000`, `Ordinal_19`, `Ordinal_16`, `Ordinal_111`, slots `+0x44` and `+0x48`.

## Function addresses

- `0x00401570` `WorkLists_Return1IfPending`, not entered.
- `0x00407e70` `Client_InitRuntime`, not entered.
- `0x00418070` `CDataStore_AppendU8`, not entered.
- `0x00418190` `CDataStore_AppendU32`, not entered.
- `0x00418370` `CDataStore_Append8_SendIgnoredGuid`, not entered.
- `0x00418430` `Store_Store_AppendBytesOrInvalidParam`, not entered.
- `0x00418cb0` `TheByteReader`, not entered.
- `0x00418eb0` `CDataStore_ReadU32_ObjectUpdate`, not entered.
- `0x004190b0`, not entered. Enum reader. No catalog name in the note.
- `0x00419130`, not entered. Enum reader. No catalog name in the note.
- `0x004191b0` `GetString`, not entered. Enum C-string reader.
- `0x00443e20` `Glue_LoadRaceCinematic`, not entered.
- `0x0045aeb0` `EnableMusic_ApplyPath`, not entered.
- `0x0046a7b0` `Glue`, not entered.
- `0x0046ac90` `CharSelect_ShutdownGlueDisplay`, not entered.
- `0x0046b140` `CONNECTION_HELP`, not entered.
- `0x0046b1f0` `Glue_StartLoginIfIdle`, not entered.
- `0x0046b290` `CharCreate_ShowCancelAndSubmit`. Size not stated.
- `0x0046b720` `GlueLogin_StepB41da0`, not entered.
- `0x0046b840` `Glue_RebuildCharacterList`, not entered.
- `0x0046b880` `REALM_LIST_IN_PROGRESS`, not entered.
- `0x0046b8d0` `Survey_dll`, not entered.
- `0x0046b930` `ClientServices_UpdateGlueLogin`, size 2428.
- `0x0046c2c0` `UpdateGlueLogin_FlagNonzero`, not entered.
- `0x0046cb00` `CharList_ReleaseThenSelect`, not entered.
- `0x0046e510` `ClientServices_GroupRealmRecords`, not entered.
- `0x004711d0` `CharCreate_SubmitNameOrOkay`. Size not stated.
- `0x004724d0` `CHAR_LIST_RETRIEVING`, not entered.
- `0x00472580` `SurveyDownloadGlue_SignalAuthenticated`, not entered.
- `0x00473c30` `SurveyDownloadGlue_Start`, not entered.
- `0x00473d70` `Login_SubmitFileDigest`, not entered.
- `0x00473df0` `PartialFile_GetStatus`, not entered.
- `0x00473e30` `PatchDownload_PollStatus`, not entered.
- `0x00473f10` `SurveyDownload_PollStatus`, not entered.
- `0x00474610` `PatchDownloadGlue_Start`, not entered.
- `0x00474b70` `ChecksumExecutables_WriteFileDigest`, not entered.
- `0x00537820` `NetClient_StartConnectFromInitialized`.
- `0x005379a0` `NetClient_SendBufIfState6`. Measured send gate. Size not stated.
- `0x00537a50` `NetClient_ReturnField48`. Returns net-client `+0x48`.
- `0x00537b90` `NetClient_ArmStatsAndPushEvent13`.
- `0x00537ce0` `NetClient_StoreState6AndRestore`. Body not described beyond the call from `0x005b3e00`.
- `0x00537ff0` `NetClient_PingIfDue`.
- `0x005384d0` `NetInternal_DispatchEvents`.
- `0x005aa400` `NetClient_StoreStatusAndLog`, not entered.
- `0x005aa960` `NetClient_LookupStatusText`, not entered.
- `0x005aaa50` `NetClient_LogStatusCodeFlagOff`, not entered.
- `0x005aaba0` `NetClient_ReplaceSocketAndTeardownWarden`. Body not described beyond the call.
- `0x005aac50` `NetClient_SendCharCreate`, size 279.
- `0x005aae20` `NetClient_LoginCharacter`, not entered.
- `0x005ab100` `NetClient_SendCharDelete`, size 155.
- `0x005ab1a0` `NetClient_BeginAuthenticate`. Body not described beyond the call.
- `0x005ab490` `ClientServices_GetNetConnection`, not entered.
- `0x005abd20` `CharCreate_ResponseStringForCode`, not entered.
- `0x005abd50` `Add0x45_To_006c9ae0`, not entered.
- `0x005b1170` `ClientServices_GetLogonObject`, not entered.
- `0x005b1f40` `WowConn_Wake194IfByte5`, not entered.
- `0x005b3a80` `RealmConnection_Construct`. Registers opcodes `0x3a` and `0x3c`.
- `0x005b3e00` `RealmConnection_OnConnected`.
- `0x005b3ea0` `RealmConnection_MessageHandler`.
- `0x005b4000` `SMSG_AUTH_CHALLENGE`, size 432.
- `0x005b41b0` `SMSG_AUTH_RESPONSE`, size 170.
- `0x005b42a0` `SMSG_CHAR_ENUM`, size 740.
- `0x005b4590` `NetObj_ReadByteCallSlot44`, size 39.
- `0x005b45c0` `NetObj_ReadByteCallSlot48`, size 39.
- `0x005b5250` `ConnObj_ResetWakeStoreDc100000`.
- `0x005b5450` `WDataStore_AllocCopyWithLenPrefix`, size 325.
- `0x005b5630` `WowConnection_SendHeaderCipher`, size 1201.
- `0x005b60a0` `WowConnection_OnConnectSoError`.
- `0x005b65f0` `TheReceivePath`, size 1167.
- `0x005b73c0` `CritSec_StoreByte120ClearFlags`.
- `0x0064a5a0` `SStr_CopyCapped`, not entered.
- `0x00703e50` `FrameScript_SignalEvent0`, not entered.
- `0x00703f50` `FrameScript_SignalEventArgs`, not entered.
- `0x0072a8d0` `Battlefield_UpdateScoreFrame`, not entered.

`TheOneByteWake_SetField10` and `TheOneByteWake_SetField10IfState5` are called. The note does not give their addresses.
