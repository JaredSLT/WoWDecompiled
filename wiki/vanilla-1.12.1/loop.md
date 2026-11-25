# Frame loop

Catalog names for the addresses on this page are in [How the game works](guide/00-read-this.md) and in [modules](modules/README.md).

After startup returns success, client main calls `0x0041f5c0`. That address is a jump to `0x00420be0`, which calls `0x00420c00` with the argument 1. `0x00420c00` does not return until quit. The call after it in client main, `0x00403bc0`, is shutdown (window, archives, cvars).

The loop is not a `PeekMessage` idle pump sitting in WinMain. The [1.12.1 core note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/core.md) (CC BY 4.0) runs it on a thread named `Engine_%x`. Each iteration waits on the quit event with timeout 0 and leaves when that event is signaled. It then pops the next-due context. A second wait uses the time until that context is due, or an infinite wait when none is queued. A frame runs only when that second wait returns timeout. If a global the note names is nonzero, the timed wait is skipped and the result is forced to timeout. A popped context is rescheduled after the wait returns. The frame body is not the reschedule. Contexts sit in a per-slot binary min-heap keyed on due time. Delete-min breaks a tie toward the right child. A context can move to a less-loaded slot without changing its due time. OS messages are drained as one step inside that frame.

One frame, in order:

1. `0x00420e20` marks the frame begun, stamps the last-tick anchor, and only then dispatches event category 7.
2. `0x00428510` runs timed callbacks that are due.
3. If the context flags have bit 1 set, `0x00423920` drains the Win32 queue. The pump is `0x0042c9f0` (`PeekMessageA`, `GetMessageA`, `TranslateMessage`, `DispatchMessageA`). The window procedure is `0x0042cfe0`.
4. `0x00420ff0` dispatches category 6.
5. `0x00424ad0` drains deferred work.
6. `0x00420f70` computes `dt` and dispatches category 5 with a pointer to that float.
7. `0x00421030` dispatches category `0x11`.

`dt` is the integer millisecond gap widened to a 64-bit float, multiplied by `0.001`, then rounded to 32-bit. It is not a 32-bit multiply of a gap that was narrowed first. Subsystems see seconds. Before client main, the stub calls `0x00409c06` with value `0x0009001f` and mask `0xffffffff`. That function is the VC6 control-word setter: `fstcw`, merge, `fldcw`. `0x00010000` inside that value is the VC6 code for 53-bit precision, and `0x0008001f` is the exception mask. The hardware immediate `0x027f` is not what the stub pushes. The core note names the running control word `0x027F` for this multiply and for the cursor divide. `0x00409bf2`, called first, does `fnstsw` and `fnclex`. Do not assume a pure 32-bit multiply will match the client in the last bit of `dt`.

## Event bus

Subsystems do not live inside the loop. They register a handler on a category. Registration is `0x0041fca0` (category, function, argument, float priority). Category must be below 29 (`0x1d`). Dispatch is `0x004245b0`. The handler list for a category starts at `context + 0x5c + category * 0xc`. Each handler node is `0x18` bytes: next, prev, function, argument, priority float, guard. A context is `0x214` bytes. Run-state is +`0x2c`: 0 runnable, 1 shutdown, 2 terminated. Due time in milliseconds is +`0x3c` and is both the heap key and the sleep deadline. The previous tick is +`0x40`. Flags are +`0x44`: bit 0 is frame-begun, bit 1 is interactive, and bit 2 is update-pending. Each scheduler slot is `0x38` bytes and owns the due-time heap plus load accounting. Due-time order is what defines timing. Which slot a context sits in does not change the feel. Load cost is 1000 for the interactive context and 1 otherwise. Removing a handler sweeps all 29 categories, and a call passes the category payload plus the argument stored on that handler. The startup service order is cvars, console, system messages, the client-database cache, then glue. System messages are not a direct call of the file-startup function. The cache registers its query handlers on the network path. Graphics device init installs the window procedure, not WinMain. Static readers sit on the archive layer, with the table files above it. Insert keeps handlers in ascending priority, and equal priorities keep registration order. Dispatch walks from the tail and only while the handler returns nonzero, so the highest priority runs first and equal priorities run last-in first-out. The list is re-snapshotted each step. Category 0 is not emitted by core. Category 3 is teardown. Category 4 is teardown and receives a constructor default handler at priority 1000, and category 7 receives the same default. Category `0xa` is internal only. Category `0xf` is window or mode change. Categories `0x12` through `0x1a` have no emitter inside core. Category 6 is skipped when run-state is 1. The `dt` step sets update-pending only when the interactive flag is set. Post-update clears that bit and then emits category `0x11`. Before the walk, category 2 flushes the key queue, categories 8 and 9 synthesize key-repeat, and categories `0xb` and `0xe` set and clear mouse-button mask bits. Teardown, once run-state is 1: frame-begin if it has not run, emit category 3, set run-state 2, drain deferred work, emit category 4, run frame-end, then the destructor. The note's category table labels `0x1b` and `0x1c` resize and locale. Its window switch also says one tag emits `0x1b` from `GetACP` and the next emits `0x1c` as the locale companion. Both wordings are in the note. Highest priority runs first. The 62 registrations are on [Event bus registrations](re7-bus.md). Categories 4 and 7 are installed through the constructor. Indexes 0, 3, and 0x12 through 0x1a have no registration.

| Category | Meaning |
|---:|---|
| 1 | activate / WM_CHAR |
| 2 | character / focus |
| 5 | the `dt` tick |
| 6 | update |
| 7 | frame begin |
| 8 / 9 | key down / key up |
| `0xb` / `0xe` | mouse button down / up |
| `0xc` | mouse move |
| `0xd` | mouse wheel |
| `0x10` | cursor position |
| `0x11` | post-update |
| `0x1b` / `0x1c` | resize / locale |

The network pump registers on category 6. Rendering and the UI register on the `dt` and update categories the same way. A replacement can use one thread and one loop. It still has to run input, then simulation with `dt` in seconds, then draw, then present, in that order, or stock FrameXML timers and the camera will drift. No published example gives a `GetTickCount` input and the resulting `dt` bits, a 500 ms send-arm firing, or a 250 ms physics step. The constants are the ones already stated: physics substeps of 250 ms, and the send arm at `clientTime + 500` ms. The wrap test on the scheduler is a signed subtraction, `(i32)(a - b) <= 0`.

The first wait returns 0 for quit. An empty pop waits with timeout `-1`. A frame runs only when the second wait returns `0x102`. A quit signaled on that second wait skips the frame, and the loop leaves on the next iteration's zero-timeout wait. A popped context is still rescheduled. The forced-run dword is `0x00883f0c`. Nonzero skips the timed wait and forces the result to `0x102`. The image value of that dword is 0. [Movement formulas](re7-move.md) records it. A handler is called with the category payload first and the pointer stored on the handler second. Category `0xa` is also the key-down to repeat promotion. The "internal only" label above stays.

Context +`0x00` is the vtable. During construction that dword is `0x0080136c`. The finished vtable is `0x00801364`. Slot 0 is the destructor and slot 1 is the due-time comparator. +`0x28` is reserved and unread. +`0x30` is the heap-node hook, with vtable `0x00801368`. Inside that node, +`4` is the owner, +`8` is the heap index, and +`0xc` is the due time at context +`0x3c`. +`0x48` and +`0x4c` are written as the same millisecond value, and a value below 1 is replaced with 1. +`0x4c` is only compared with +`0x48`. The delay formula is in [Movement formulas](re7-move.md). +`0x50` is the previous load cost, +`0x54` is the target cost, and +`0x58` is the rebalance-needed flag. The 29 handler lists occupy +`0x5c` through +`0x1b4`. The deferred queue is +`0x1b8`, labeled with tag dword 4. A queued node stores the category at +`0xc` and the payload at +`0x10`. The drain detaches the queue, dispatches, and splices back nodes that were re-queued during the drain. The node request is the greater of the payload and 4, plus 0x10. [Movement formulas](re7-move.md) records the fields. +`0x1c4` and +`0x1d0` are the input-state mirror, a pending-event or button mask and the key-event queue, and the note does not say which address is which. The timed-callback list is +`0x1f4`, the count is +`0x1f8`, and the head is +`0x1fc`. A record stores due time at +`0x10`, function pointers at +`0x18` and +`0x20`, and arguments at +`0x28` and +`0x2c`. Which pointer is the two-argument call is not printed. The runner stops at the first record that is not yet due.

Delete-min moves the last heap element to the root before the sift. On a scheduler slot the heap sub-object starts at +`0x24`: count at +`0x28`, array pointer at +`0x2c`, and element-base offset at +`0x34` equal to `0x30`. Refcount is slot +`0x0c`, load is +`0x10`, and member count is +`0x18`. On a context, +`0x28` is the unread word and +`0x2c` is run-state. Those two offsets are not the heap count and the heap array. The engine thread record is `0x189c` bytes. Each tick binds the work item at item +`0x08` to the thread record and stores the item at record +`0x14`. Frame-end unbinds that pair. The note does not say the work item is the context. Every tick, if the thread priority differs from the dword `0x00883ec0`, priority is set to that dword. The image value of that dword is 0. [Movement formulas](re7-move.md) records it.

The window switch has 15 tags, `0` through `0xe`. Tag 0 is focus loss and replays held buttons as button-up on category `0xe`. Tag 2 delivers `WM_CHAR` once per UTF-16 code unit on category 1. Tag 5 and tag `0xe` both call the quit-query callback and set the quit output only if that callback allows it. Tag `0xe` is the case where `GetMessageA` returned 0. Tag 6 emits category 2 and releases capture. Mouse wheel payloads are float deltas on category `0xd`. Category `0xf` is also emitted outside this 15-tag switch. The shared input dwords are `0x00883f30` for active or mode, `0x00883f34` for the key-modifier mask, `0x00883f40` for the mouse-button mask, and `0x00883f44` for the mouse-capture mask. The cursor divide is an `f64` divide rounded to `f32`, under the same running control word as `dt`.

Inside `0x00428510`, the immediate `0x1f4` is added to the scheduler object, and that address is then walked as a list. That add is not a millisecond addend. Inside `0x0042a1c0`, the immediate `0xfa` is the access mask passed to `AddAccessDeniedAce` while that function builds an ACL before client main. That mask is not a physics step. Both immediates also occur in other functions. Neither site is the send arm or the physics step.

The send arm is in `0x00615b80`. It adds `0x1f4` to the time it was given and stores the sum at the object returned by `0x00630a40`, field + `0x130`. The heartbeat test in `0x00616743` subtracts that field from the current time. When the signed result is not negative it pushes `0xee`.

A movement delta above 250 ms is capped in `0x00616642`. The compare keeps 250 for the step and passes the excess to `0x00615ae0`.

Gravity is the dword at `0x0081da58`, bits `0x419a542f` (19.291105). The fall step multiplies by it in `0x007c5d50` and in `0x007c5ea8`. Neither site holds `0xfa` or `0x1f4`.

`0x00420f70` reaches `0x0042c010` and subtracts the previous tick from that result. It then loads the signed difference and multiplies by the dword at `0x00801360`, bits `0x3a83126f` (0.001), and stores the float for category 5. Nothing branches on the subtract, so a wrapped tick is a negative `dt`. `0x0042b750` calls `GetTickCount` when the dword at `0x00884c80` is not 1. That dword is 0 in the image. The other arm is `rdtsc` in `0x004293d0`. The last stored bit of `dt` still depends on the x87 control word. No executed pair of ticks is recorded here.

## Cursor

The cursor handler clamps the point to the client rectangle and reports

```
u = x / width
v = 1 - y / height
```

After the clamp, the path warps the OS cursor to that point. Button-down latches capture. Button-up releases capture once no button is still held. Origin for UI hit testing is the bottom left of the client area. World space is a different frame: x is north, y is west, z is up. See [Formats](formats.md).

## Screens

Glue runs inside this loop, not before it. `CGlueMgr` changes the screen by firing `SET_GLUE_SCREEN`. The screen names in the binary, in the order a player walks them, are:

`login`, then the realm list (`OPEN_REALM_LIST`), then character select, then character create, then the loading screen, then the game UI.

`0x0046cc60` is the glue event list (`SET_GLUE_SCREEN`, `START_GLUE_MUSIC`, `OPEN_REALM_LIST`, `CHARACTER_LIST_UPDATE`, `PATCH_UPDATE_PROGRESS`, `PLAYER_ENTER_PIN`, `DISCONNECTED_FROM_SERVER`). The XML files those events drive are in [UI](ui.md).

The loading screen (`LoadingScreen.cpp`) is the frame between glue and `Interface\FrameXML`. It reads `LoadingScreens.dbc` and draws the BLP named there. Do not load FrameXML until `SMSG_LOGIN_VERIFY_WORLD` has named a map. The game UI expects a world.
