# opcodes-05

Server handlers. The opcode is the second argument (`param_2`). Neither handler compares a field name stored as a string. Callees were not opened.

## 0x00000304

`Unit_C_ApplyMoveMode` at `0x00603c80`, size 87. Registered from `0x006033c0`. This opcode does not select an arm. The body never compares `param_2` with `0x304` or with any other opcode.

It calls `TheByteReader_OrShiftedBytes` at `0x00642ed0` (not entered). The listing recovers no operands on that call. The next call is `TheTypedLookup` at `0x00468460` (not entered) with two uint32 locals and the constant `0x468`. Those locals are not written by any store in this body, so they are the reader's outputs: one packed guid, two uint32 halves. The constant `0x468` is only the third argument; this listing does not show a compare against it.

The lookup result is compared with 0. Nonzero calls `Unit_C_DispatchMoveMode` at `0x00601420` (not entered) with `param_2` and returns that value. That path stores nothing. Zero stores the unnamed uint32 at `param_4+0x10` into the unnamed uint32 at `param_4+0x14` and returns 0.

## 0x00000305

`Unit_C_ApplyMoveMode` at `0x00603c80`, size 87, registered from `0x006033c0`. No compare against `0x305`. Same path as `0x00000304`: one packed guid through `0x00642ed0`, lookup third argument `0x468`, hit returns `Unit_C_DispatchMoveMode(param_2)` at `0x00601420`, miss copies the unnamed uint32 at `param_4+0x10` to `param_4+0x14` and returns 0.

## 0x00000306

`Unit_C_ApplyMoveMode` at `0x00603c80`, size 87, registered from `0x006033c0`. No compare against `0x306`. Same path as `0x00000304`: packed guid, lookup constant `0x468`, hit forwards `param_2` to `0x00601420`, miss copies unnamed uint32 `param_4+0x10` to `param_4+0x14` and returns 0.

## 0x00000307

`Unit_C_ApplyMoveMode` at `0x00603c80`, size 87, registered from `0x006033c0`. No compare against `0x307`. Same path as `0x00000304`: packed guid, lookup constant `0x468`, hit forwards `param_2` to `0x00601420`, miss copies unnamed uint32 `param_4+0x10` to `param_4+0x14` and returns 0.

## 0x00000308

`Unit_C_ApplyMoveMode` at `0x00603c80`, size 87, registered from `0x006033c0`. No compare against `0x308`. Same path as `0x00000304`: packed guid, lookup constant `0x468`, hit forwards `param_2` to `0x00601420`, miss copies unnamed uint32 `param_4+0x10` to `param_4+0x14` and returns 0.

## 0x00000309

`Unit_C_ApplyMoveMode` at `0x00603c80`, size 87, registered from `0x006033c0`. No compare against `0x309`. Same path as `0x00000304`: packed guid, lookup constant `0x468`, hit forwards `param_2` to `0x00601420`, miss copies unnamed uint32 `param_4+0x10` to `param_4+0x14` and returns 0.

## 0x0000030a

`Unit_C_ApplyMoveMode` at `0x00603c80`, size 87, registered from `0x006033c0`. No compare against `0x30a`. Same path as `0x00000304`: packed guid, lookup constant `0x468`, hit forwards `param_2` to `0x00601420`, miss copies unnamed uint32 `param_4+0x10` to `param_4+0x14` and returns 0.

## 0x0000030b

`Unit_C_ApplyMoveMode` at `0x00603c80`, size 87, registered from `0x006033c0`. No compare against `0x30b`. Same path as `0x00000304`: packed guid, lookup constant `0x468`, hit forwards `param_2` to `0x00601420`, miss copies unnamed uint32 `param_4+0x10` to `param_4+0x14` and returns 0.

## 0x0000030c

`Unit_C_ApplyMoveMode` at `0x00603c80`, size 87, registered from `0x006033c0`. No compare against `0x30c`. Same path as `0x00000304`: packed guid, lookup constant `0x468`, hit forwards `param_2` to `0x00601420`, miss copies unnamed uint32 `param_4+0x10` to `param_4+0x14` and returns 0.

## 0x0000030d

`Unit_C_ApplyMoveMode` at `0x00603c80`, size 87, registered from `0x006033c0`. No compare against `0x30d`. Same path as `0x00000304`: packed guid, lookup constant `0x468`, hit forwards `param_2` to `0x00601420`, miss copies unnamed uint32 `param_4+0x10` to `param_4+0x14` and returns 0.

## 0x0000030e

`Unit_C_ApplyMoveMode` at `0x00603c80`, size 87, registered from `0x006033c0`. No compare against `0x30e`. Same path as `0x00000304`: packed guid, lookup constant `0x468`, hit forwards `param_2` to `0x00601420`, miss copies unnamed uint32 `param_4+0x10` to `param_4+0x14` and returns 0.

## 0x0000031a

`Unit_C_ApplyMoveMode` at `0x00603c80`, size 87, registered from `0x006033c0`. No compare against `0x31a`. Same path as `0x00000304`: packed guid, lookup constant `0x468`, hit forwards `param_2` to `0x00601420`, miss copies unnamed uint32 `param_4+0x10` to `param_4+0x14` and returns 0.

## 0x00000160

`Player_C_LootOpcode` at `0x005e6010`, size 253. Registered from `0x005e3010`.

Reads nothing. A local is set to `0x90` and passed to `TheActivePlayerGetter` at `0x00468550` (not entered). The return is 64-bit. `TheTypedLookup` at `0x00468460` (not entered) is then called with that return and the same `0x90` local. The listing shows no third argument. The lookup result is compared with 0. Zero returns 0 and does not store. Nonzero compares `param_2` with `0x29f`.

`0x160` is below `0x29f` and is not `0x29e`, so it selects the low switch arm `Player_C_LootResponse` at `0x005eb900` (not entered), called with `param_3` and `param_4`. The handler returns that value. No store in this body. Any other `param_2` that misses every case returns 0.

## 0x00000161

`Player_C_LootOpcode` at `0x005e6010`, size 253, registered from `0x005e3010`. Reads nothing. Same gate as `0x00000160`: `TheActivePlayerGetter(0x90)` then `TheTypedLookup` of that 64-bit return and the `0x90` local; a zero lookup returns 0. `0x161` is below `0x29f` and is not `0x29e`, so the low switch calls `Player_C_LootReleaseResponse` at `0x005ec090` (not entered) with `param_4` only and returns that value. No store.

## 0x00000162

`Player_C_LootOpcode` at `0x005e6010`, size 253, registered from `0x005e3010`. Reads nothing. Same `0x90` getter and lookup gate; a zero lookup returns 0. `0x162` is below `0x29f` and is not `0x29e`, so the low switch calls `Player_C_LootRemoved` at `0x005ebeb0` (not entered) with `param_4` only and returns that value. No store.

## 0x00000163

`Player_C_LootOpcode` at `0x005e6010`, size 253, registered from `0x005e3010`. Reads nothing. Same `0x90` getter and lookup gate; a zero lookup returns 0. `0x163` is below `0x29f` and is not `0x29e`, so the low switch calls `LOOT_MONEY_SPLIT` at `0x005ebf20` (not entered) with `param_4` only and returns that value. No store.

## 0x00000164

`Player_C_LootOpcode` at `0x005e6010`, size 253, registered from `0x005e3010`. Reads nothing. Same `0x90` getter and lookup gate; a zero lookup returns 0. `0x164` is below `0x29f` and is not `0x29e`, so the low switch calls `Player_C_DrainOpcode164` at `0x005ec040` (not entered) with `param_4` only and returns that value. No store.

## 0x00000165

`Player_C_LootOpcode` at `0x005e6010`, size 253, registered from `0x005e3010`. Reads nothing. Same `0x90` getter and lookup gate; a zero lookup returns 0. `0x165` is below `0x29f` and is not `0x29e`, so the low switch calls `Player_C_ClearLootCopper165` at `0x005ec030` (not entered) with `param_4` only and returns that value. No store.

## 0x0000029e

`Player_C_LootOpcode` at `0x005e6010`, size 253, registered from `0x005e3010`. Reads nothing. Same `0x90` getter and lookup gate; a zero lookup returns 0. `param_2` is compared with `0x29f` first. `0x29e` is below that, then compared equal to `0x29e`, which is before the `0x160`–`0x165` switch. That arm calls `LootRoll_SMSG_LOOT_ALL_PASSED` at `0x0061b500` (not entered) with no arguments recovered and returns that value. No store.

## 0x0000029f

`Player_C_LootOpcode` at `0x005e6010`, size 253, registered from `0x005e3010`. Reads nothing. Same `0x90` getter and lookup gate; a zero lookup returns 0. `0x29f` is not below `0x29f`, so the high switch selects `LootRoll_SMSG_LOOT_ROLL_WON` at `0x0061b870` (not entered), no arguments recovered, and returns that value. No store. `0x2a0` is not a case.

## 0x000002a1

`Player_C_LootOpcode` at `0x005e6010`, size 253, registered from `0x005e3010`. Reads nothing. Same `0x90` getter and lookup gate; a zero lookup returns 0. `0x2a1` takes the high switch and calls `PendingLootRoll_Create48` at `0x0061b310` (not entered) with no arguments recovered, then returns that value. No store.

## 0x000002a2

`Player_C_LootOpcode` at `0x005e6010`, size 253, registered from `0x005e3010`. Reads nothing. Same `0x90` getter and lookup gate; a zero lookup returns 0. `0x2a2` takes the high switch and calls `LootRoll_SMSG_LOOT_ROLL` at `0x0061bfa0` (not entered) with no arguments recovered, then returns that value. No store. `0x2a3` is not a case.

## 0x000002a4

`Player_C_LootOpcode` at `0x005e6010`, size 253, registered from `0x005e3010`. Reads nothing. Same `0x90` getter and lookup gate; a zero lookup returns 0. `0x2a4` takes the high switch and calls `MasterLoot_ReadCandidateGuids` at `0x0061c550` (not entered) with no arguments recovered, then returns that value. No store. Any `param_2` that matches none of `0x160`–`0x165`, `0x29e`, `0x29f`, `0x2a1`, `0x2a2`, or `0x2a4` returns 0.

Not entered: 0x00642ed0, 0x00468460, 0x00601420, 0x00468550, 0x005eb900, 0x005ec090, 0x005ebeb0, 0x005ebf20, 0x005ec040, 0x005ec030, 0x0061b500, 0x0061b870, 0x0061b310, 0x0061bfa0, 0x0061c550
