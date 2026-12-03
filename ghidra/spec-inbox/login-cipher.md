# login-cipher

## Arming

The `SMSG_AUTH_RESPONSE` header does pass through the 40-byte cipher. The challenge header and the session send do not. The reason is the arming order below.

The cipher flag is the byte at connection `+0x120`. While it is 0, `WowConnection_SendHeaderCipher` (`0x005b5630`) and `TheReceivePath` (`0x005b65f0`) leave the framed bytes alone. The first `NetClient_SendBufIfState6` (`0x005379a0`) that actually sends runs while that byte is still 0, and only then stores 1 there. That send is the session store built by `SMSG_AUTH_CHALLENGE` (`0x005b4000`). The challenge packet itself was received before that store, so its header was not decrypted. `SMSG_AUTH_RESPONSE` (`0x005b41b0`) is opcode `0x01ee` and is dispatched only after that send has returned, so `TheReceivePath` has already decrypted its header. The handler at `0x005b41b0` does not cipher.

`NetClient_SendBufIfState6` at `0x005379a0` is the measured send gate. This address is not in the manifest. Assembly, not a guess.

It compares the uint32 at net-client `+0x70` with 6. Not equal: it returns without sending. It compares the store size at `+0x10` minus the cursor at `+0x14` with 0. Equal: it returns without sending. Otherwise it loads the connection from net-client `+0x1a58` and calls `WowConnection_SendHeaderCipher` (`0x005b5630`) with that store and a 0 argument. After that call returns, it compares the byte at connection `+0x120` with 0. Still 0:

- `NetClient_ReturnField48` (`0x00537a50`) returns net-client `+0x48`. That pointer is stored at connection `+0x128`.
- The byte at connection `+0x127` is set to `0x28` (40). That is the key length. No key byte is stated here.
- The byte at connection `+0x123` is set to 4.
- The byte at connection `+0x126` is set to 2.
- `CritSec_StoreByte120ClearFlags` (`0x005b73c0`) is called with this equal to the connection and argument 1. It stores 0 at `+0x125`, `+0x124`, `+0x122`, and `+0x121`, then stores the argument at `+0x120`.

Later sends and later receives see `+0x120 == 1`. Send index `+0x121` and send previous byte `+0x122` start at 0. Receive index `+0x124` and receive previous byte `+0x125` start at 0. They are separate.

`NetClient_StartConnectFromInitialized` (`0x00537820`) calls `CritSec_StoreByte120ClearFlags` with argument 0 before opening the socket, so `+0x120` is cleared. While it does that it stores 3, then 2, at net-client `+0x70`. Neither value is 6, so the send gate does not send. `ConnObj_ResetWakeStoreDc100000` (`0x005b5250`) zeroes connection `+0x120` through `+0x127`. That range does not include the key pointer at `+0x128`.

`WowConnection_OnConnectSoError` (`0x005b60a0`) compares the socket-error dword with 0. On 0 it stores 5 at connection `+0x10` and calls the function pointer at offset `+8` of the owner. That callee is `NetClient_ArmStatsAndPushEvent13` (`0x00537b90`). It stores the current tick at net-client `+0x1a64` and queues event `0x13`. The handler for event `0x13` is `RealmConnection_OnConnected` (`0x005b3e00`). It calls `NetClient_StoreState6AndRestore` (`0x00537ce0`) and stores 6 at net-client `+0x70`. It does not send. State 6 is therefore set with `+0x120` still 0.

`NetClient_PingIfDue` (`0x00537ff0`) sends opcode `0x1dc` only when the tick is at least 30000 ms after the uint32 at `+0x1a64`. That stamp was just written at connect, so the ping is not the first send. `NetInternal_DispatchEvents` (`0x005384d0`) dispatches queued events before `PingIfDue`. The connect event does not send. The session store from the challenge handler is the send that still sees `+0x120 == 0`.

## SMSG_AUTH_CHALLENGE

`SMSG_AUTH_CHALLENGE` at `0x005b4000`, size 432. `RealmConnection_MessageHandler` (`0x005b3ea0`) calls it for opcode `0x1ec`. The string in the executable is `SMSG_AUTH_CHALLENGE`.

If the pointer at `+0x1adc` is non-null, it calls the function pointer at offset `+0x14` of that object with that string. It stores 0 at `+0x1aec`. It reads one uint32, the seed, through `CDataStore_ReadU32_ObjectUpdate` (`0x00418eb0`, not entered). No store of that seed is in this body.

It builds a store and appends, in order:

- uint32 opcode `0x1ed`
- uint32 `0x16f3`
- uint32 at param `+0x44`
- a C string at param `+4`, through `Store_Store_AppendBytesOrInvalidParam` (`0x00418430`, not entered). A null source sets cached error `0x57` and appends nothing. Otherwise that callee appends `SStr_Len` + 1 bytes.
- one uint32 from `CRandom__uint32` (not entered)
- 20 bytes from the SHA-1 sequence in this function. The sequence uses an account length, then four updates of 4, 4, 4, and `0x28` bytes, then a 20-byte digest. The preimage is not restated beyond those lengths. No key byte is printed.
- the bytes appended by `UIADDON_AppendEnabledThenDeflate` (not entered)

It sends that store through `NetClient_SendBufIfState6` (`0x005379a0`). That call finds connection `+0x120` still 0, so `WowConnection_SendHeaderCipher` does not encrypt the session header. The same call then arms the cipher, as in the arming section. This function returns 1. There is no failure return in this body.

## SMSG_AUTH_RESPONSE

`SMSG_AUTH_RESPONSE` at `0x005b41b0`, catalog name `SMSG_AUTH_RESPONSE`, size 170. `RealmConnection_MessageHandler` (`0x005b3ea0`) dispatches opcode `0x01ee` here. The string in the executable is `SMSG_AUTH_RESPONSE`.

By the time this packet is received, the session send has already stored 1 at connection `+0x120`. `TheReceivePath` (`0x005b65f0`) decrypts the header before this function runs. This function does not itself cipher. It reads the payload after that header.

If the pointer at `+0x1adc` is non-null, it calls the function pointer at offset `+0x14` of that object with the string `SMSG_AUTH_RESPONSE`.

It reads one byte, the result, through `TheByteReader` (`0x00418cb0`, not entered).

- Result byte `0x0c`: store 1 at `+0x1aec`.
- Result byte neither `0x0c` nor `0x1b`: skip the following reads and go to the notify.
- If the store size at `+0x10` minus the cursor at `+0x14` is greater than 4: read a uint32 into `+0x1af4`, one byte into `+0x1afc`, and a uint32 into `+0x1af8`.
- Result byte `0x1b`: read a uint32 into `+0x1af0`. The `0x0c` path does not read `+0x1af0`. That read is not under the greater-than-4 test.

It then always calls the function pointer at offset `+8` of the object at `+0x1adc`, passing the result byte. It returns 1. No other return is in this body.

## WowConnection_SendHeaderCipher

`WowConnection_SendHeaderCipher` at `0x005b5630`, catalog name `WowConnection_SendHeaderCipher`, size 1201.

It sends on the socket only when the uint32 at connection `+0x10` equals 5, and the deferred queue at `+0xd0` is empty (its low bit is set, or the pointer is 0), and global `DAT_00c2a3b8` equals 0. Otherwise it copies the frame with a length prefix and queues it.

The length prefix is taken from the payload length. Payload under `0x8000` is two bytes, high byte then low byte. Payload greater than or equal to `0x8000` is three bytes: the first byte is `(payload >> 16) | 0x80`, then the next two bytes.

If the byte at connection `+0x120` is not 0, it encrypts a prefix of those framed bytes. The count is the minimum of the framed length and `((byte at +0x123) - payload length + framed length)`. After arming, `+0x123` is 4, so the count is the size prefix (2 or 3) plus 4, capped to the frame. That is the size bytes plus a uint32 opcode. The body after that prefix is not in the loop.

Per encrypted byte, with byte arithmetic wrapping: `out = (key[index] xor plain) + prev`, then `index = index + 1`, then `prev = out`, then `index = index % key length`. The send index is the byte at `+0x121`. The send previous byte is the byte at `+0x122`. The key pointer is the pointer at `+0x128`. The key length is the byte at `+0x127`, which is `0x28` after arming. No key byte is printed.

`Ordinal_19` (not entered) is the send. When it returns the framed length, this function returns 0. A short positive send queues the remainder, adds the unsent length into the counters at `+0xd4` and `+0xd8`, and returns 1. If `+0xd4` reaches `+0xdc`, it calls `TheOneByteWake_SetField10` with 7, which stores 7 at connection `+0x10`, and returns 2. A negative socket result other than `0x2733` also stores 7 at `+0x10` and returns 2. An empty read-span sets the local result to 2. The return is the uint32 in `local_8`: 0 sent, 1 queued, 2 failed or empty.

## TheReceivePath

`TheReceivePath` at `0x005b65f0`, catalog name `TheReceivePath`, size 1167.

If the pointer at connection `+0x1c` is 0, it allocates a `0x400`-byte buffer there, stores `0x400` at `+0x24`, and stores 0 at `+0x20`. When that buffer is full it grows by `0x400`. If `+0x24` exceeds 32000000, it calls `TheOneByteWake_SetField10IfState5` and returns. No numeric return is stated for that path.

The size header is read from the buffer. If the first buffered byte is greater than or equal to `0x80`, the prefix is 3 bytes and the length is `((first & 0x7f) << 16 | second << 8 | third) + 3`. Otherwise the prefix is 2 bytes and the length is `((first & 0x7f) << 8 | second) + 2`. Until those bytes are buffered, the length stays the all-bits-one sentinel: the local is set to `0xffffffff`.

If the byte at connection `+0x120` is not 0, it decrypts from the start of the buffer up through `(prefix length + the byte at +0x126)`. After arming, `+0x126` is 2, so a 2-byte size decrypts 4 bytes and a 3-byte size decrypts 5 bytes. Bytes after that stay as received. It does not decrypt again when it delivers the payload.

Per decrypted byte, with byte arithmetic wrapping: `plain = key[index] xor (cipher - prev)`, then `prev = cipher`, then `index = (index + 1) % key length`. The receive index is the byte at `+0x124`. The receive previous byte is the byte at `+0x125`. The key pointer and the key length are the same as send: `+0x128` and the byte at `+0x127`. Send and receive indexes are not shared.

When a full frame is buffered and `DAT_00c2a3b8` equals 0, it delivers the payload after the size prefix through the function pointer at offset `+4` of the owner. A non-zero `DAT_00c2a3b8` copies the payload and queues it. A recv of 0, or a socket error other than `0x2714` (retry) and other than `0x2733`, stores 6 at connection `+0x10` and calls the function pointer at offset `+0x10` of the owner.

## WDataStore_AllocCopyWithLenPrefix

`WDataStore_AllocCopyWithLenPrefix` at `0x005b5450`, catalog name `WDataStore_AllocCopyWithLenPrefix`, size 325.

It allocates a store. The third argument is compared with 0. If it is 0, the function writes the same 2-byte or 3-byte length prefix as the send path (`0x80` set on the first byte when the length is greater than or equal to `0x8000`) and copies the payload after it. Field `+0x0c` becomes prefix length plus payload length. Field `+0x14` becomes the payload length. If the third argument is non-zero, it copies the bytes with no prefix and sets field `+0x0c` to the payload length. Field `+0x1c` is set to payload length plus `0x23`. If `DAT_00c2a3b8` is not 0, field `+0x18` becomes the current tick plus a delay taken from that global, reduced by a truncated random when the global is below `DAT_00c2a3bc`. It returns the store pointer. A null allocation is not tested before the field stores. That path was not given a separate failure return.

Not entered: 0x00418eb0, 0x00418430, 0x00418cb0, UIADDON_AppendEnabledThenDeflate, CRandom__uint32, SHA-1 callees inside 0x005b4000, Ordinal_19, Ordinal_16, Ordinal_111.
