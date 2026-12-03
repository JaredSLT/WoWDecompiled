# Corrections

These sentences win when an older page disagrees. The lab notes under `re2` through `re9` stay as the measurement record. This page does not restate them.

## Terrain color

The four-layer mix is the lerp in `re6-blend.md`. Layer 0 is the base. Each higher layer replaces what is under it.

```
C = L0*(1-a1)*(1-a2)*(1-a3) + L1*a1*(1-a2)*(1-a3) + L2*a2*(1-a3) + L3*a3
shade = 0.7 + 0.3*s
```

`guide/08-graphics.md` still says no CPU equation was found. That sentence is stale. Shader program text stays unprinted.

## Liquid header bits

MCNK header bits 2 through 5 fill four presence slots at chunk +0x118, +0x11c, +0x120, and +0x124. A set bit consumes 0x324 bytes. A clear bit stores a null slot. The functions store no class code. The rendered class is the cell low nibble. `formats.md` is stale where it still calls that assignment unconfirmed.

## UI scale

`AbsDimension` divides the parsed value by `768 * sqrt(aspect^2 + 1)`. It does not use `uiScale`. `ui.md` is stale where it still calls the divisor unnamed.

## Character create

Character create opcode 0x36 writes nine bytes after the name. The ninth is the constant 0.

## Auth header cipher

The `SMSG_AUTH_RESPONSE` header passes through the 40-byte cipher. The challenge opcode 0x1ec and the first state-6 send, opcode 0x1ed, leave while the cipher byte is 0. That send then arms the cipher. Later receives, including opcode 0x01ee, see the cipher on. The cipher covers the header prefix only.

## Movement record

`MovementInfo_ReadRecord` at 0x0047eba0 tests 0x02000000, and also 0x00200000, 0x00002000, and 0x04000000. The older 0x00000200 sentence is not the instruction.

## Withheld

`Maiev.mod` is not opened. No scan reply is stated. Shader program text is not printed. The bytes at 0x007ffbb0 and the 0x104-byte signature blocks are not printed. This spec does not say how to produce a signature the client accepts.
