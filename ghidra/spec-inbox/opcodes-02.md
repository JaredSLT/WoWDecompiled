# opcodes-02

One function serves every opcode in this batch. `Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. The opcode is `edx`. The body never compares it. No opcode in this batch selects an arm.

`ecx` on entry is unused. The store is the second stack argument, `[ebp+0xc]`. The first stack argument is `[ebp+8]`.

The read is `TheByteReader_OrShiftedBytes` at `0x00642ed0`. It zeros two uint32 at the destination, reads one byte through `TheByteReader` at `0x00418cb0` (not entered), then walks bit 0 through bit 7. A set bit reads one more byte and ORs it into that pair at shift `bit * 8`. The shift runs while the bit index times 8 is below `0x40`. This is not a named movement bit.

`TheTypedLookup` at `0x00468460` (not entered) is then called with those two uint32, the constant `0x437`, `ecx` = 8, and `edx` the exe string at `0x00860c0c`. The result is compared with 0.

Nonzero pushes the store, then `[ebp+8]`, then the opcode, and calls `Unit_C_DispatchMoveState` at `0x00601580` (not entered) with `ecx` the looked-up object. This body returns that value and stores nothing.

Zero copies the uint32 at the store+`0x10` into the uint32 at the store+`0x14` and returns 0.

## 0x000000b5

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xb5` does not select an arm. Same read, compare with 0, store, and failure return as the batch path above.

## 0x000000b6

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xb6` does not select an arm. Same path as `0x000000b5`.

## 0x000000b7

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xb7` does not select an arm. Same path as `0x000000b5`.

## 0x000000b8

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xb8` does not select an arm. Same path as `0x000000b5`.

## 0x000000b9

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xb9` does not select an arm. Same path as `0x000000b5`.

## 0x000000ba

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xba` does not select an arm. Same path as `0x000000b5`.

## 0x000000bb

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xbb` does not select an arm. Same path as `0x000000b5`.

## 0x000000bc

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xbc` does not select an arm. Same path as `0x000000b5`.

## 0x000000bd

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xbd` does not select an arm. Same path as `0x000000b5`.

## 0x000000be

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xbe` does not select an arm. Same path as `0x000000b5`.

## 0x000000bf

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xbf` does not select an arm. Same path as `0x000000b5`.

## 0x000000c0

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xc0` does not select an arm. Same path as `0x000000b5`.

## 0x000000c1

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xc1` does not select an arm. Same path as `0x000000b5`.

## 0x000000c2

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xc2` does not select an arm. Same path as `0x000000b5`.

## 0x000000c3

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xc3` does not select an arm. Same path as `0x000000b5`.

## 0x000000c5

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xc5` does not select an arm. Same path as `0x000000b5`.

## 0x000000c9

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xc9` does not select an arm. Same path as `0x000000b5`.

## 0x000000ca

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xca` does not select an arm. Same path as `0x000000b5`.

## 0x000000cb

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xcb` does not select an arm. Same path as `0x000000b5`.

## 0x000000d9

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xd9` does not select an arm. Same path as `0x000000b5`.

## 0x000000da

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xda` does not select an arm. Same path as `0x000000b5`.

## 0x000000db

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xdb` does not select an arm. Same path as `0x000000b5`.

## 0x000000ec

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xec` does not select an arm. Same path as `0x000000b5`.

## 0x000000ed

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xed` does not select an arm. Same path as `0x000000b5`.

## 0x000000ee

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xee` does not select an arm. Same path as `0x000000b5`.

## 0x000000f1

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xf1` does not select an arm. Same path as `0x000000b5`.

## 0x000000f7

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0xf7` does not select an arm. Same path as `0x000000b5`.

## 0x000002ad

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0x2ad` does not select an arm. Same path as `0x000000b5`.

## 0x000002b0

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0x2b0` does not select an arm. Same path as `0x000000b5`.

## 0x000002b1

`Unit_C_ApplyMoveState` at `0x00603bb0`, size 92, registered from `0x006033c0`. `0x2b1` does not select an arm. Same path as `0x000000b5`.

Not entered: 0x00418cb0, 0x00468460, 0x00601580
