# types-connection

The connection block is the `0x1b24`-byte allocation in `TheFactory`. That constant is the size. It is larger than `0x1b00`, and the tail stores sit inside it. No vtable is attached to the pointer stored at offset 0. `at_0x70` stays an unnamed uint32. `RealmConnection_Construct` at `0x005b3a80` was not written up. The call at `0x005b3ab2` was read: its ecx is the same `0x1b24` pointer, and that call is `Initialize`.

## NetClient_InitAfterRealmConstruct

`NetClient_InitAfterRealmConstruct` at `0x005aa370`, size 95. Thiscall. At `0x005aa227` ecx is the `0x1b24` pointer and the stack argument is the 4-byte pointer from `DAT_00c28124`. The call at `0x005aa37a` leaves ecx as that `0x1b24` pointer.

Reads nothing from the `0x1b24` block before the stores. No compare.

Calls `RealmConnection_Construct` at `0x005b3a80` (not entered) with ecx equal to the `0x1b24` pointer. The two stack slots are the incoming esi and the 4-byte pointer. Then, on the `0x1b24` pointer:

- uint32 0 at `at_0x1b00`, `at_0x1b04`, `at_0x1b18`, `at_0x1b10`, `at_0x1b14`, and `at_0x1b20`
- byte 0 at `at_0x1b1c` and `at_0x1b1d`
- pointer `0x0080a398` at offset 0
- uint32 1 at `at_0x1b08` and `at_0x1b0c`

Returns the `0x1b24` pointer. No failure return.

## TheFactory

`TheFactory` at `0x005ab1d0`, size 134. Void. No failure return.

Reads the uint32 at `DAT_00c28114` and compares it with 0. Nonzero skips both allocations. Zero:

- `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) with size 4, string `0x0085d5c0`, line `0x2e3`, flag 0. A null result stores 0 at `DAT_00c28124`. A non-null result stores the pointer `0x0080a3f4` at offset 0 of that 4-byte block and stores the block pointer at `DAT_00c28124`.
- The same allocator with size `0x1b24`, string `0x0085d5c0`, line `0x2e4`, flag 0. A null result stores 0 at `DAT_00c28114`. A non-null result calls `NetClient_InitAfterRealmConstruct` with ecx equal to the `0x1b24` pointer and the 4-byte pointer as the stack argument, and stores the return at `DAT_00c28114`.

Then stores `DAT_00c28114` at `DAT_00c28128`. `CONSOLECOMMAND_InsertNameUnder64` at `0x0063f9e0` (not entered) is entered with ecx `0x0085d5b8`, edx `0x005ab3a0`, and stack values 5 and 0. Then ecx is cleared and control jumps to `realmList` at `0x005ab680` (not entered).

## NetClient_StoreState6AndRestore

`NetClient_StoreState6AndRestore` at `0x00537ce0`, size 29. Fastcall. This is ecx.

Reads nothing. No compare.

Calls `NetClient_ReplaceSingletonIf1ad8` at `0x00538020` (not entered). Stores the uint32 6 at this `at_0x70`. Calls `thunk_ObjectMgr_RestoreSingletonIfSaved` at `0x00538030`. That thunk was read: it compares `DAT_00b41418` with 0, and on nonzero calls `ObjectMgr_StoreSingleton` at `0x00464fa0` (not entered) and stores 0 at `DAT_00b41418`. Returns 1. No failure return.

## Initialize

`Initialize` at `0x00537600`, size 194. Fastcall. This is ecx, and the call at `0x005b3ab2` passes the `0x1b24` pointer.

Reads the uint32 at `DAT_00c0d4b4` and compares it with 0. Zero calls `thunk_SErr_TlsGetOrCachedError` at `0x0041db60` (not entered) and stores that return at `DAT_00c0d454`, then calls `WowConnection_StartNet` at `0x005b7080` (not entered) with ecx 0, edx `0x005376d0`, and stack values 1 and 1. That call's eax compared with 0 returns 0. That is the failure return.

Otherwise adds 1 to `DAT_00c0d4b4`. Allocates `0x28` bytes through `0x006462e0` (not entered) with string `0x0085568c`, line `0x84`, flag 0. Null stores 0. Non-null calls `NetInternal_ConstructEventQueue` at `0x00538630` (not entered) with ecx equal to the `0x28` block and the connection pointer pushed. The return is stored at this `at_0x1a54`.

Clears `0x33c` uint32s at this `at_0x74` (through `at_0xd63`) and `0x33c` uint32s at this `at_0xd64` (through `at_0x1a53`). Allocates `0x130` bytes through `0x006462e0` with string `0x0085568c`, line `0x88`, flag 0. Null stores 0. Non-null calls `ConnObj_CtorThreeCritSecCallReset` at `0x005b4f10` (not entered) with ecx equal to the `0x130` block and stack values the connection pointer and 0. The return is stored at this `at_0x1a58`.

Stores the uint32 2 at this `at_0x70`. Calls `thunk_ServerLink_TruncTickOrTsc` at `0x0042c010`, which was read: it calls `ServerLink_TickCountOrTsc` at `0x0042b750` (not entered) and `TheTruncateItCalls` at `0x0040a2b0` (not entered). The eax from `0x0042c010` is stored at `DAT_00c0d474`. Returns 1. A null `0x28` or `0x130` allocation still returns 1.

Not entered: 0x0040a2b0, 0x0041db60, 0x0042b750, 0x00464fa0, 0x00538020, 0x00538630, 0x005ab680, 0x005b3a80, 0x005b4f10, 0x005b7080, 0x0063f9e0, 0x006462e0
