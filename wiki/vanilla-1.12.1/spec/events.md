# Events

An event id is an integer argument. These four functions pass no immediate event id. The two signal functions receive the id. `FrameScript_SignalEventArgs` also receives a format pointer and the address of the following stack arguments, and it forwards both without reading them.

## State

The record base is the uint32 at `0x00ceef68`. The record for an id is that uint32 plus the id shifted left by 4. The stride is `0x10`. The id is not compared with a maximum.

The uint32 at record `at_0x0` is the name, a C string. The uint32 at record `at_0xc` is the listener head. A head of 0, or a head whose low bit is set, means there is nothing to walk. The signal functions do not read record `at_0x4` or record `at_0x8`.

A listener node is a uint32 address. Node `at_0x4` is the next pointer. Node `at_0x8` is the object. The uint32 at object `at_0xc` is the value the signal tests before the call. The uint32 at object `at_0x10` is what the call wrapper may store at `0x00ceeac0`.

The uint32 at `0x00ceeac4` is a depth. The uint32 at `0x00ceeac0` is saved and restored around the handler call. The uint32 at `0x00ceef74` is the Lua state. The uint32 at `0x00ceef64` is the live count used when the records are replaced. The uint32 at `0x00ceef60` is passed in `ecx` to the resize call. None of these three record-array dwords is given a name by the executable.

The static name pointers are the dword array at `0x00be1198`. `FrameScript_InitEventNames` stores 419 of them. The span is `0x00be1198` through `0x00be1a28`, which is `0x225` dwords, ids `0` through `0x224`. The id of a slot is `(slot - 0x00be1198) / 4`. The source stride is 4. 130 slots in that span are not stored. Each of those file-image dwords is 0. The holes are `0x1`, `0x3` through `0xf`, `0x1f` through `0x27`, `0x2a` through `0x6a`, `0x6c` through `0x77`, `0x7b` through `0x7f`, `0x85` through `0x86`, `0x8a` through `0x8e`, `0x9c` through `0x9e`, `0xa8` through `0xad`, `0xaf` through `0xb5`, `0x171`, and `0x21c`. Eleven C strings are stored in more than one slot; the pointer address is the same for those rows. The id, slot, string address, and name bytes are the table in `ghidra/spec-inbox/events-core.md`, section `FrameScript_InitEventNames`. This chapter does not repeat those rows.

The live name is not that static pointer. `FrameScript_CopyEventNames` copies it. A kept name is the `eax` from `SStr_Dup`, stored at `0x00ceef68 + index * 0x10`, which is record `at_0x0`.

## Ordered steps

### Replace the records

`FrameScript_InitEventNames` at `0x0051ab30` has no arguments, reads nothing, compares nothing, and calls nothing. Its only instruction that is not a store is `ret` at `0x0051bb17`. It stores the 419 pointers described above and returns void. No failure value.

`FrameScript_CopyEventNames` at `0x00703d90` is fastcall. `ecx` is the source pointer array. `edx` is the count. `ret` at `0x00703e41` pops no stack dword. It returns void. No failure value. The resize return and the dup return are not tested.

1. Read the uint32 at `0x00ceef64`. If it is nonzero, then for each index below that count, read the uint32 at `0x00ceef68` and call `FrameScript_ClearEventObject` at `0x00701a40` with `ecx` equal to that pointer plus index times `0x10`.
2. Read the uint32 at `0x00ceef68`. If it is nonzero, push 0, push `0xfffffffe`, push the C string at `0x00872990`, and push that pointer, then call `SMem3_FreeLockedAlways1` at `0x00646430` (not entered).
3. Store uint32 0 at `0x00ceef60`, at `0x00ceef64`, and at `0x00ceef68`.
4. Call `FrameScript_EventObject_Resize` at `0x007053b0` (not entered) with `ecx` equal to `0x00ceef60` and the count pushed.
5. For each index below the count argument, read the uint32 at `source + index * 4`. If that pointer is 0, or the byte at that address is 0, store nothing for that index. Otherwise push `0x51c`, push the C string at `0x008729b0`, and push that name pointer, then call `SStr_Dup` at `0x0064a620` (not entered). Store the returned `eax` as the uint32 at `0x00ceef68 + index * 0x10`. This loop does not write `at_0x4`, `at_0x8`, or `at_0xc`.

The compares are the old count against 0, the index against that count, the array pointer against 0, the new count against 0, each source pointer against 0, and the first byte against 0.

The call at `0x0048feab` loads `ecx` with `0x00be1198` and `edx` with `0x225`, then calls `FrameScript_CopyEventNames`. That count is ids `0` through `0x224`. The caller body was not entered. A second call, at `0x0046a88f`, loads `ecx` with `0x00b41e70` and `edx` with `0x1a`. That source is not the array written by `FrameScript_InitEventNames`.

### Clear one record

`FrameScript_ClearEventObject` was entered. Fastcall `ecx` is the record. It returns void. No failure value. Record `at_0x4` is not read.

1. Read the uint32 at `at_0x0`. If it is nonzero, push 0, push `0x4d`, push the C string at `0x008729b0`, and push that pointer, then call `SMem3_FreeLockedAlways1` at `0x00646430` (not entered).
2. Read the uint32 at `at_0xc`. While that dword is nonzero and its low bit is clear, read the uint32 at node `at_0x0` and node `at_0x4`. If node `at_0x0` is 0, read `at_0xc` again. Otherwise write the link through. If node `at_0x4` is 0 or its low bit is set, the destination is node `at_0x4` with bit 0 cleared. If not, the destination is node `at_0x4` plus (node minus the uint32 at `*(node at_0x0) + 4`). Store node `at_0x0` through that destination, store node `at_0x4` at `*(node at_0x0) + 4`, and store 0 at node `at_0x0` and node `at_0x4`.
3. After the walk, read the uint32 at record `at_0x8`. If it is nonzero, unlink it with the same bit-0 test against `at_0xc`, then store 0 at `at_0x8` and `at_0xc`.

### Signal an id

`FrameScript_SignalEvent` at `0x00703e50` takes the event id in `ecx`. The first instruction overwrites `edx` from the uint32 at `0x00ceef68`, so incoming `edx` is not an argument. `ret` at `0x00703f45` pops no stack dword. It returns void. No failure value.

1. Read the uint32 at `0x00ceef68` and form the record as that value plus the id shifted left by 4.
2. Read the uint32 at record `at_0xc`. If it is 0, or its low bit is set, return at `0x00703f45`. Nothing else is read.
3. Call `FrameScript_GetLuaState` at `0x007040d0`. It reads the uint32 at `0x00ceef74` and returns that value. No store, no compare, no failure value.
4. Pass that state in `ecx` and the C string `event` at `0x0084b648` in `edx` to `Lua_PushCStringOrNil` at `0x006f3890` (not entered).
5. Pass the state and `edx` equal to `0xffffd8ef` (`-10001`) to `luaV_gettable_ReplaceSlot` at `0x006f3a40` (not entered).
6. Pass the state and `edx` equal to `0xffffd8f0` (`-10000`) to `luaL_ref_FreeList1` at `0x006f5310` (not entered). Keep `eax` as the reference.
7. Read the uint32 at record `at_0x0`. It is not tested. Pass it in `edx` to `Lua_PushCStringOrNil`.
8. Pass `event` at `0x0084b648` to `Lua_PushCStringOrNil` again.
9. Pass `edx` equal to `0xfffffffe` (`-2`) to `Lua_lua_insert` at `0x006f31a0` (not entered).
10. Pass `edx` equal to `-10001` to `luaV_settable_Pop20` at `0x006f3e20` (not entered).
11. Read the uint32 at record `at_0xc` again. If it is 0 or its low bit is set, the walk pointer becomes 0.
12. While the walk pointer is nonzero and its low bit is clear, read node `at_0x4` and node `at_0x8`, then read object `at_0xc`. If that dword is nonzero, push the address of object `at_0xc` and call `FrameScript_PushObjectCallHandler` at `0x00702690` with `ecx` equal to the object. That callee returns with `ret 4`. The walk pointer then becomes the saved next.

The listener dword is compared with 0, and its low bit is compared with 1. The same two tests bound the walk. For each node, object `at_0xc` is compared with 0. The id itself is not compared.

After the walk, push the saved reference and call `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` with `edx` equal to `-10000` (not entered). Push `event` at `0x0084b648`. Call `Lua_lua_insert` with `-2`. Call `luaV_settable_Pop20` with `-10001`. Push the reference and call `Lua_RawsetiTwiceWithPushedN` at `0x006f5400` with `edx` equal to `-10000` (not entered). Then return void.

`FrameScript_PushObjectCallHandler` was entered. It reads the uint32 at `0x00ceeac4`, adds 1, and stores that sum. It reads the uint32 at `0x00ceeac0` and saves it. The stack argument is the address of object `at_0xc`. If the incremented depth is nonzero, it reads the uint32 at that pointer plus 4, which is object `at_0x10`, and stores it at `0x00ceeac0`. It then calls `FrameScript_CallHandler` at `0x00704d50` (not entered) with `ecx` equal to the uint32 at object `at_0xc` and `edx` equal to the object. If `0x00ceeac4` is still nonzero, it stores the saved uint32 back at `0x00ceeac0`. It subtracts 1 from the depth and stores that at `0x00ceeac4`. If that result is not greater than 0, it stores 0 at `0x00ceeac4`. It returns void. No failure value.

### Signal an id with unread arguments

`FrameScript_SignalEventArgs` at `0x00703f50` does not read `ecx`. The event id is the uint32 at `[ebp+8]`. The format pointer is the uint32 at `[ebp+0xc]`. The address of the following stack arguments is `[ebp+0x10]`. `ret` at `0x00704050` pops no stack dword. It returns void. No failure value.

The reads, compares, stores, and Lua calls match `FrameScript_SignalEvent`, including the record formula and the early return when `at_0xc` is 0 or has its low bit set. That return is at `0x00704050`. The format bytes are not read. The argument values at `[ebp+0x10]` and after are not read. The tail after the walk is the same four calls.

The listener call differs. When the uint32 at object `at_0xc` is nonzero, the caller pushes the object, the address of object `at_0xc`, the format pointer, and `[ebp+0x10]`, calls `FrameScript_PushObjectCallFormatted` at `0x00702710`, and adds `0x10` to `esp`. In that callee the stack slots are the object at `[ebp+8]`, the address of object `at_0xc` at `[ebp+0xc]`, the format pointer at `[ebp+0x10]`, and the argument address at `[ebp+0x14]`.

`FrameScript_PushObjectCallFormatted` was entered. It increments `0x00ceeac4` and saves `0x00ceeac0` the same way as the no-argument wrapper. If the incremented depth is nonzero, it stores the uint32 at object `at_0x10` into `0x00ceeac0`. It then calls `FrameScript_CallHandlerFormatted` at `0x00704f10` (not entered) with four stack dwords: the uint32 at object `at_0xc`, the object, the format pointer, and the argument address. It restores `0x00ceeac0` and the depth the same way, and returns void. No failure value. No format immediate is present in this body.

## Constants

| Value | Use |
| --- | --- |
| `0x10` | Record stride. The id is shifted left by 4. |
| 4 | Stride of the static pointer array. |
| `0x225` | Count loaded at the call `0x0048feab`. Ids `0` through `0x224`. |
| `0x00be1198` .. `0x00be1a28` | Static pointer array. 419 stored pointers, 130 file-image zeros. |
| `0x00b41e70`, count `0x1a` | Second copy source, at the call `0x0046a88f`. Not the init array. |
| `0x00ceef60` | `ecx` of the resize call. Stored as 0 before that call. |
| `0x00ceef64` | Count of records cleared before the array is freed. Stored as 0 before the resize. |
| `0x00ceef68` | Record-array pointer. |
| `0x00ceef74` | Lua state returned by `FrameScript_GetLuaState`. |
| `0x00ceeac0` | Saved across the handler call. May be replaced with object `at_0x10`. |
| `0x00ceeac4` | Call depth. Incremented by 1 before the handler and decremented by 1 after. A result that is not greater than 0 is stored as 0. |
| `0x0084b648` | C string `event`. |
| `0x00872990` | C string pushed on the array free. The bytes are `.?AVFrameScript_EventObject@@`. |
| `0x008729b0` | C string pushed on the name free and on `SStr_Dup`. |
| `0xffffd8ef` | `-10001`, passed to `luaV_gettable_ReplaceSlot` and `luaV_settable_Pop20`. |
| `0xffffd8f0` | `-10000`, passed to `luaL_ref_FreeList1`, `luaH_getnum_CopyFourAdvanceTop`, and `Lua_RawsetiTwiceWithPushedN`. |
| `0xfffffffe` | `-2`, passed to `Lua_lua_insert`. Also pushed on the array free. |
| `0x51c` | Pushed on `SStr_Dup`. |
| `0x4d` | Pushed on the name free. |
| 0 | Pushed on both frees. Also the empty-name and null-pointer tests. |

The name rows are not restated here. They stay in the inbox table cited above.

## Unknown

These four bodies contain no immediate event id; the id is the caller's argument. The callees that were entered also contain no immediate event id and no format-string immediate.

The caller body of the call at `0x0048feab` was not entered. The `0x1a` pointers at `0x00b41e70` were not read. `FrameScript_EventObject_Resize` was not entered, so this chapter does not say what it writes. A null or empty source name stores nothing in the copy loop; the bytes of that record after the resize are not stated here.

`SStr_Dup`, `SMem3_FreeLockedAlways1`, the Lua callees, `FrameScript_CallHandler`, and `FrameScript_CallHandlerFormatted` were not entered. Their bodies are not specified. The format pointer and the argument address are forwarded. The format bytes are not read in the functions that were entered.

## Function addresses

Entered:

| Address | Catalog name | Size |
| --- | --- | --- |
| `0x00703e50` | `FrameScript_SignalEvent` | 246 |
| `0x00703f50` | `FrameScript_SignalEventArgs` | 257 |
| `0x0051ab30` | `FrameScript_InitEventNames` | 4072 |
| `0x00703d90` | `FrameScript_CopyEventNames` | 178 |
| `0x007040d0` | `FrameScript_GetLuaState` | not stated |
| `0x00702690` | `FrameScript_PushObjectCallHandler` | not stated; `ret 4` |
| `0x00702710` | `FrameScript_PushObjectCallFormatted` | not stated |
| `0x00701a40` | `FrameScript_ClearEventObject` | not stated |

Call sites, not function entries: `0x0048feab` passes `0x00be1198` and `0x225`. `0x0046a88f` passes `0x00b41e70` and `0x1a`. The caller body of `0x0048feab` was not entered.

Not entered: `0x00646430`, `0x0064a620`, `0x006f31a0`, `0x006f3890`, `0x006f3a40`, `0x006f3bc0`, `0x006f3e20`, `0x006f5310`, `0x006f5400`, `0x00704d50`, `0x00704f10`, `0x007053b0`.
