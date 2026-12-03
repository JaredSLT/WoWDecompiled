# input-bus

`Dispatch` at `0x004245b0` is ecx = context, edx = category, one stack dword = payload pointer, `ret 4`. Direct calls of that address: 21. Direct calls of `Registration` at `0x0041fca0`: 49. A category that is not an immediate at those sites can still arrive from the two calls that load edx from a node `+0xc` (`0x00424a53` and `0x00424b8a`). Those are not a constant emit of 0 or of `0x12` through `0x1a`.

Index 0 has no Dispatch immediate and no Registration immediate. Index 3 is emitted at `0x00420e9e` with payload 0 and has no Registration immediate. Indexes `0x12` through `0x1a` have neither. No gameplay is attached to an empty index. Indexes 4 and 7 are emitted (`0x00420ec7` payload 0, and `0x00420e45` payload 0) and are absent from the Registration immediates. `0x00424f00` was not entered, so a registrant installed there is unknown.

`0x1b` is the `GetACP` payload from `Dispatch_WithACP` at `0x00423c5b`. `0x1c` is the width-then-height pair from `Dispatch_Pair` at `0x00423c88`. Both have Registration immediates (`0x00425fae` ecx `0x1b`, `0x0042603e` ecx `0x1c`, and the UI sites `0x00765c1b` and `0x00765ce7`).

Registration immediates that do exist: 1, 2, 5, 6, 8, 9, `0xa`, `0xb`, `0xc`, `0xd`, `0xe`, `0xf`, `0x10`, `0x1b`, `0x1c`. The call at `0x0041fc98` pushes a dword from `0x00801354` and 0, and does not set ecx in that stub. It is not an immediate category.

## Dispatch

`Dispatch` at `0x004245b0`, catalog name `Dispatch`, size 345. A null ecx calls `SErr_SetCachedError` with `0x57` and returns. Otherwise edx is the category and the stack dword is the payload pointer, passed to `EvtContext_SwitchKeyOpcode` at `0x00424710` (not entered). If `Dispatch_GetCachedDword` at `0x0064df60` (not entered) is nonzero, it returns without walking. Else `Dispatch_TestFlagBit1` at `0x004224f0` (not entered). The list head is context `+0x5c` plus category times `0xc`. The walk calls the function pointer at node `+8`. It stops when that call returns 0, or when the link is odd or null, or when the dword at node `+0x14` is nonzero before the call would continue. No other failure return.

## Registration

`Registration` at `0x0041fca0`, catalog name `Registration`, size 209. ecx is the category, edx is the function. The stack holds the handler argument and a priority. Category below 0, category greater than or equal to `0x1d`, or a null function: `SErr_SetCachedError(0x57)` and return. Otherwise a TLS dword selects a list at `DAT_00cf7768`. `EvtHandler_Insert` at `0x00424f00` (not entered) receives the function and the two stack arguments. A missing TLS dword returns without inserting.

## Loop_StampTickAndDispatchIfClear

`Loop_StampTickAndDispatchIfClear` at `0x00420e20`, catalog name `Loop_StampTickAndDispatchIfClear`, size 49. Reads the dword at `this+0x44`. If bit 0 is set, returns 0. Else ORs 1 into `+0x44`, calls `0x0042c010` (not entered), stores eax at `+0x40`, and calls `Dispatch` with edx 7 and payload 0. Returns 1. Call at `0x00420e45`.

## Loop_DispatchScaledTickGap

`Loop_DispatchScaledTickGap` at `0x00420f70`, catalog name `Loop_DispatchScaledTickGap`, size 113. Reads `this+0x2c` inside the critical section at `this+0x10`. If that dword is 1, returns. Else tick from `0x0042c010` minus `this+0x40` is stored back at `+0x40`. The signed difference is multiplied by the float at `0x00801360` (bits `0x3a83126f`, value `0.001`). If `this+0x44` has bit 1, bit 2 is ORed into `+0x44`. `Dispatch` edx is 5. The payload pointer is that float. A wrapped tick is a negative difference. No branch on the sign. Call at `0x00420fd5`. Void.

## EvtSched_DispatchIfStateNotOne

`EvtSched_DispatchIfStateNotOne` at `0x00420ff0`, catalog name `EvtSched_DispatchIfStateNotOne`, size 54. Same `+0x2c` read. If it is not 1, `Dispatch` edx is 6 and the payload is 0 (`ebx` was xored). Call at `0x0042101d`. Void. No failure return.

## EvtSched_DispatchIfFlag4AndNotStateOne

`EvtSched_DispatchIfFlag4AndNotStateOne` at `0x00421030`, catalog name `EvtSched_DispatchIfFlag4AndNotStateOne`, size 67. If `+0x2c` is not 1 and `+0x44` has bit 2, AND `+0x44` with `0xfffffffb`, then `Dispatch` edx `0x11` and payload 0. Call at `0x0042106a`. Void. No failure return.

Other measured Dispatch immediates, payload noted only when the callee was opened in input-pump: 1 at `0x00423bd0` and `0x00423c17`, 2 at `0x00423cc5`, 4 at `0x00420ec7`, 8 at `0x00423d41`, 9 at `0x00423d9b`, `0xb` at `0x00423e09`, `0xc` at `0x00424038`, `0xd` at `0x004240a2`, `0xe` at `0x00424110`, `0xf` at `0x00424243`, `0x10` at `0x00424188`, `0x1b` at `0x00423c5b`, `0x1c` at `0x00423c88`. The function at `0x00424200` that emits `0xf` was not entered. It stores edx into `DAT_00883f30` before the call. What the nine dwords it zeros are is not entered.

Not entered: 0x00424710, 0x0064df60, 0x004224f0, 0x00424f00, 0x0042c010, 0x00424200
