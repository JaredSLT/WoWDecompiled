# Inventory-type bytes and the remaining actor gaps

Read the guide chapter first: [How the game works](guide/00-read-this.md).

The object-model, spell, and world-text notes are from WoW 1.12.1 Client Internals by samwhosung, CC BY 4.0, https://github.com/samwhosung/wow-1121-client-internals. The byte table and the slot immediates below were read from this executable. Nothing here renames a body slot or states a period those notes do not state.

## Inventory type to body slot

0x00479158 is not a function entry. 0x00479010 is the equip function and is 268 bytes. A display id that is not positive leaves. An inventory type above 0x1a leaves. Any other inventory type loads one byte from 0x00479158 plus that index and jumps through the dword table at 0x0047911c. That dword table has 15 targets, indexes 0x00 through 0x0e. Both tables sit after the return. The byte table is data.

The 27 bytes, inventory type 0x00 through 0x1a, are 0x00, 0x01, 0x00, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x00, 0x00, 0x0a, 0x0b, 0x00, 0x0c, 0x0a, 0x00, 0x0d, 0x04, 0x0a, 0x0e, 0x00, 0x00, 0x00, 0x00.

Jump index, target, and the body-slot immediate pushed on that arm:

| Index | Target | Immediate |
| --- | --- | --- |
| 0x00 | 0x00479116 | none, shared return |
| 0x01 | 0x00479042 | 0 |
| 0x02 | 0x00479052 | 1 |
| 0x03 | 0x00479062 | 2 |
| 0x04 | 0x00479072 | 3 |
| 0x05 | 0x00479082 | 4 |
| 0x06 | 0x00479092 | 5 |
| 0x07 | 0x004790a2 | 6 |
| 0x08 | 0x004790b2 | 7 |
| 0x09 | 0x004790c2 | 8 |
| 0x0a | 0x004790f0 | none in this function |
| 0x0b | 0x004790e2 | 16, from 0x00479f00 |
| 0x0c | 0x0047910c | 10 |
| 0x0d | 0x004790d2 | 9 |
| 0x0e | 0x004790fe | 16, from 0x00479ec0 |

Index 0x0a calls 0x00479e80. A negative display id, a display id greater than the dword at 0x00c0dc14, or a null row returns without a slot push. Otherwise the row is stored at +0x4d8 and the arm pushes 15 before calling 0x0047a0c0. Four other pushes on that path are zero and are not a second body slot. Index 0x0b calls 0x00479f00 and index 0x0e calls 0x00479ec0. The same display-id checks apply. Both store the row at +0x4dc and both push 16 before calling 0x0047a0c0. 0x00479f00 also pushes a 1 among its other arguments; that 1 is not the body slot. 0x00479ec0's other pushes are zero. 0x0047a0c0 is the held-item path already recorded for body slots 15, 16, and 17.

Immediates 2, 3, 5, 6, 8, 9, and 10 are the body slots already named body, chest, legs, boots, scalp, gloves, and cloak. Immediates 0, 1, 4, and 7 are not named here. These numbers are body slots, not paper-doll names.

| Inventory type | Byte | Body-slot immediate |
| --- | --- | --- |
| 0x00 | 0x00 | none |
| 0x01 | 0x01 | 0 |
| 0x02 | 0x00 | none |
| 0x03 | 0x02 | 1 |
| 0x04 | 0x03 | 2 |
| 0x05 | 0x04 | 3 |
| 0x06 | 0x05 | 4 |
| 0x07 | 0x06 | 5 |
| 0x08 | 0x07 | 6 |
| 0x09 | 0x08 | 7 |
| 0x0a | 0x09 | 8 |
| 0x0b | 0x00 | none |
| 0x0c | 0x00 | none |
| 0x0d | 0x0a | 15 |
| 0x0e | 0x0b | 16 |
| 0x0f | 0x00 | none |
| 0x10 | 0x0c | 10 |
| 0x11 | 0x0a | 15 |
| 0x12 | 0x00 | none |
| 0x13 | 0x0d | 9 |
| 0x14 | 0x04 | 3 |
| 0x15 | 0x0a | 15 |
| 0x16 | 0x0e | 16 |
| 0x17 | 0x00 | none |
| 0x18 | 0x00 | none |
| 0x19 | 0x00 | none |
| 0x1a | 0x00 | none |

## Missiles

Spell record +0x94 is projectile speed. The spell note uses it only as the compare in 0x006e7a70: a nonzero speed spawns a travel visual, and zero is instant. SpellVisual update 0x006ebad0 adds dt times a rate into a particle phase. That add is an emitter clock, not a missile position. The spell note names no projectile or missile update that steps a position. The spell note has no missile integrator and this pass did not find one.

## Swing period

Object-model and the combat notes name no attack timer, next-swing time, or period in milliseconds. The world-text swing machine steps at 0x006c6560, the floor of elapsed times 1/300 times the segment count. That trail cadence is not a melee swing period. One string search, iz~swing, returned no string, so no period constant sat next to a timer. The executable search in these notes did not find a melee swing-timer period.

## Avoidance

Object-model names movement-block codecs, transport ticks, and facing. It names no function that steers a pet or an NPC around other units. Client-side pet and NPC avoidance is not stated in these notes.

## Gap results

- The inventory-type bytes are the map. Each type 0x00 through 0x1a loads the byte above, and an arm that pushes an immediate uses that immediate as the body slot. Byte 0x00 pushes no slot. Types 0x0d, 0x11, and 0x15 push 15 through 0x00479e80. Types 0x0e and 0x16 push 16 through 0x00479f00 and 0x00479ec0. No new slot names are assigned. The named body slots stay 2 body, 3 chest, 5 legs, 6 boots, 8 scalp, 9 gloves, and 10 cloak.
- A spell-missile position step is still unknown. The spell note has no missile integrator and this pass did not find one.
- The executable search in these notes did not find a melee swing-timer period. The trail cadence is not that period.
- Client-side pet and NPC avoidance is not stated in these notes.
