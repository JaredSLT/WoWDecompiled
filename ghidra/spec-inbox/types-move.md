# types-move

These four functions do not allocate a movement object. They do not read or store `at_0xb0`, `at_0xb4`, `at_0xb8`, `at_0x78`, `at_0x7c`, `at_0x80`, or `at_0xa0`. Step-up results 0, 1, and 2 do not appear. Flag tests are the numeric masks only. No vtable is attached. The pointer from `thunk_ObjectMgr_GetFieldD4OrZero` is a different base from the movement this.

## Movement_TickIfLinkAhead

`Movement_TickIfLinkAhead` at `0x00616800`, size 84. No arguments.

Calls `thunk_ServerLink_TruncTickOrTsc` at `0x0042c010`. That thunk was read: it calls `ServerLink_TickCountOrTsc` at `0x0042b750` (not entered) and `TheTruncateItCalls` at `0x0040a2b0` (not entered). The caller keeps eax as a uint32 tick. Calls `thunk_ObjectMgr_GetFieldD4OrZero` at `0x00630a40` (not entered) and uses eax as a pointer.

Reads the uint32 at that pointer `at_0x128`. Subtracts it from the tick and compares the difference with 0. Less or equal skips the stores and returns 1. Greater calls `Movement_C_ForEachStrategyV74` at `0x00630970` (not entered) with ecx equal to the tick. Reads the uint32 at `at_0x120`. Compares its low bit with 1 and the uint32 with 0. Bit clear and value nonzero calls `Unit_C_SkipOrSimulateMoverChain` at `0x00615b10` (not entered) with ecx equal to the tick and edx equal to the uint32 still at `at_0x128`. Stores the tick at `at_0x12c` and at `at_0x128`.

Returns 1. No failure return.

## Movement_C_SimulateMoverSpan

`Movement_C_SimulateMoverSpan` at `0x00616620`, size 478. Thiscall. Ecx is the movement object. Two stack uint32s are the end time and the start time.

Reads both stack uint32s. The span is the end minus the start. Compares the span with `0xfa`. Above `0xfa`, the running time becomes the start plus the span minus `0xfa`, ecx is this, and `Unit_AddTimeSkippedToField130` at `0x00615ae0` (not entered) is called. No push is present at that call. The span local becomes `0xfa`. At or below `0xfa`, a span of 0 jumps to the liquid call. A nonzero span enters the loop.

Calls `thunk_ObjectMgr_GetFieldD4OrZero` at `0x00630a40` (not entered) once. Each pass:

- The remaining span is the span local minus the consumed count.
- `Movement_HasPendingEvent` at `0x006158f0` (not entered) is called with ecx equal to this plus `0x150`. Compares al with 0. Nonzero calls `Movement_PendingEventPtr` at `0x006158e0` (not entered) with that same ecx, reads the uint32 at the return plus 8, and subtracts the running time. A negative difference is replaced with 0 at `0x00616696`. An unsigned compare with the remaining span keeps the smaller one.
- Reads the pointer at this `at_0x15c`, then the pointer at that plus 8. Compares the uint32 at that pointer with `DAT_00c4da98` and the next uint32 with `DAT_00c4da9c`. Both equal: reads the pointer at this `at_0xa4` and compares it with 0. Nonzero reads the byte at that pointer plus `0x18` and tests bit 2 (`0x4`). Null, or the bit set, continues. Tests the uint32 at this `at_0x40` with `0x200f`. Nonzero reads the uint32 at the other object `at_0x130`, subtracts the running time, and if that unsigned difference is below the remaining span, replaces the step with it.
- Adds the step to the running time and stores that uint32 at the other object `at_0x12c`, including a zero step.
- A nonzero step tests the uint32 at this `at_0x40` with `0x20ff`. Nonzero calls `Movement_C_IntegrateWhileFlag20ff` at `0x00616de0` (not entered) with ecx equal to this and the running time and the step pushed. The same guid pair, the same `at_0xa4` byte test, and `0x200f` are tested again. The running time minus the other object's `at_0x130` is compared as signed. Not negative calls `Unit_C_SendMoveStoreC70ThenFanIn` at `0x00600a30` (not entered) with the running time, `0xee`, 0, and 0.
- Adds the step to the consumed count. Calls `Movement_C_DispatchPendingMoveEvents` at `0x00615c30` (not entered) with ecx equal to this and the running time pushed. Compares the return with 0. Zero pushes 1 and calls `Unit_C_SplineBit4OrSend2c9Unlink` at `0x00619e80` (not entered) with ecx equal to this, then leaves the loop. Nonzero loops while the consumed count is below the span.

After the loop, reads the pointer at this `at_0x15c` and calls `Unit_C_ApplyLiquidHeight` at `0x005fac70` (not entered) with ecx equal to that pointer, the original end time, and 0. Reads the float at this `at_0x10`, then `at_0x14`, then `at_0x18`. Each is widened to a double and passed to `FrameScript_IsNanDouble` at `0x0040a1b8` (not entered); the caller removes 8 stack bytes after each call. A nonzero return from any of the three calls `ConsoleClient_VWriteLineStack08` at `0x0063cd50` (not entered) with the C string at `0x008613fc`. The string is not quoted.

Void. No failure return. The dispatch return of 0 ends the loop; it does not change a return value.

## Movement_MaskFlags40_FillFacing

`Movement_MaskFlags40_FillFacing` at `0x00618900`, size 32. Thiscall. Ecx is the movement object. Two stack arguments follow. The second is a pointer.

Reads the uint32 at this `at_0x40`. Masks it with `0x75a07dff`. No other compare. Stores that uint32 at the second argument plus `0x10`. Calls `Movement_FillFacingAndTransport` at `0x007c6340` (not entered) with the two stack arguments. Void. No failure return.

## MoveBasis_Copy10OrientByFlags

`MoveBasis_Copy10OrientByFlags` at `0x007c5cd0`, size 78. Thiscall. Ecx is the movement object. One stack argument.

Reads the uint32s at this `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, and `at_0x20`. No compare. Stores them at `at_0x44`, `at_0x48`, `at_0x4c`, `at_0x50`, and `at_0x54`. Stores the uint32 0 at `at_0x58`. Calls `MoveBasis_OrientByFlags40` at `0x007c5a20` (not entered) with ecx equal to this and the stack argument. Reads the pointer at this `at_0x30`, then the uint32 at that pointer and the uint32 at that pointer plus 4, and calls `RetPop8_16` at `0x006307a0` (not entered) with those two uint32s. Void. No failure return.

Not entered: 0x0040a1b8, 0x0040a2b0, 0x0042b750, 0x005fac70, 0x00600a30, 0x006158e0, 0x006158f0, 0x00615ae0, 0x00615b10, 0x00615c30, 0x00616de0, 0x00619e80, 0x006307a0, 0x00630970, 0x00630a40, 0x0063cd50, 0x007c5a20, 0x007c6340
