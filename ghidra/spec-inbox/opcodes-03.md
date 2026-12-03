# opcodes-03

One function serves every opcode in this batch. `Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. The opcode is `edx`. The body never compares it. No opcode in this batch selects an arm.

The store is the second stack argument, `[ebp+0xc]`. The first stack argument is `[ebp+8]`.

The read is `TheByteReader_OrShiftedBytes` at `0x00642ed0`, the same byte-mask loop as in opcodes-02: one mask byte, then one extra byte for each set bit 0 through 7, OR-ed at shift `bit * 8` into two uint32. `TheByteReader` at `0x00418cb0` is not entered. This is not a named movement bit.

`TheTypedLookup` at `0x00468460` (not entered) is called with those two uint32, the constant `0x4f4`, `ecx` = 8, and `edx` the exe string at `0x00860c0c`. The result is compared with 0.

Nonzero pushes the store, then the opcode, then `[ebp+8]`, and calls `Unit_C_ApplyMoveForce` at `0x00602780` (not entered) with `ecx` the looked-up object. This body returns that value and stores nothing.

Zero stores nothing and returns 1. It does not copy the store+`0x10`.

## 0x000000c7

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0xc7` does not select an arm. Same read, compare with 0, and failure return as the batch path above.

## 0x000000de

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0xde` does not select an arm. Same path as `0x000000c7`.

## 0x000000df

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0xdf` does not select an arm. Same path as `0x000000c7`.

## 0x000000e2

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0xe2` does not select an arm. Same path as `0x000000c7`.

## 0x000000e4

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0xe4` does not select an arm. Same path as `0x000000c7`.

## 0x000000e6

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0xe6` does not select an arm. Same path as `0x000000c7`.

## 0x000000e8

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0xe8` does not select an arm. Same path as `0x000000c7`.

## 0x000000ea

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0xea` does not select an arm. Same path as `0x000000c7`.

## 0x000000ef

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0xef` does not select an arm. Same path as `0x000000c7`.

## 0x000000f2

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0xf2` does not select an arm. Same path as `0x000000c7`.

## 0x000000f3

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0xf3` does not select an arm. Same path as `0x000000c7`.

## 0x000000f4

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0xf4` does not select an arm. Same path as `0x000000c7`.

## 0x000000f5

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0xf5` does not select an arm. Same path as `0x000000c7`.

## 0x000002da

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0x2da` does not select an arm. Same path as `0x000000c7`.

## 0x000002dc

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0x2dc` does not select an arm. Same path as `0x000000c7`.

## 0x000002de

`Unit_C_HandleMoveForce` at `0x00603f90`, size 89, registered from `0x006033c0`. `0x2de` does not select an arm. Same path as `0x000000c7`.

Not entered: 0x00418cb0, 0x00468460, 0x00602780
