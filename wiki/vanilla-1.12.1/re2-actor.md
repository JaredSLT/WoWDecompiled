# Actor gates, missiles, and the camera eye

Read the guide chapter first: [How the game works](guide/00-read-this.md).

These facts are from the CC BY 4.0 notes in WoW 1.12.1 Client Internals, character-model.md, spells.md, camera.md, and object-model.md, at https://github.com/samwhosung/wow-1121-client-internals. The equip lookup and the camera stores were checked in this executable. Formulas already written on the character, combat, simulation, and presentation pages are not repeated.

## Geoset gates

The geoset gates read the component array at +0x4a8. Body slot 2 is body, 3 is chest, 5 is legs, 6 is boots, 8 is scalp, 9 is gloves, and 10 is cloak. Those indexes are not paper-doll slots.

0x00479158 is not a function entry. The lookup sits in 0x00479010, which is 268 bytes. That is the equip path the character-model note calls with an inventory type and a display id. A display id that is not positive leaves. An inventory type above 0x1a leaves. Any other inventory type loads one byte from 0x00479158 and jumps through the dword table at 0x0047911c. Arms of that jump push a body-slot immediate and call 0x00478aa0. Those immediates are not written next to an inventory type. The inventory-type pairs are the byte table at 0x00479158. That table is data, not a short run of immediates. The inventory-type map is in [Actors, third pass](re3-actor.md), which prints the type-to-slot bytes. The bytes are not copied here.

## Missiles

Spell record +0x94 is projectile speed. 0x006e7a70 compares it with the zero sentinel. A nonzero speed spawns a travel visual for each hit. A zero speed is an instant impact. The phase add in 0x006ebad0 is the particle emitter clock, not a missile position. The missile step is closed in [Actors, fourth pass](re4-actor.md). 0x0061e2a0 multiplies elapsed time by the speed at missile +0x1c and steps toward the vec3 at +0x2c.

## Swing period

There is no local melee swing period. [Actors, fourth pass](re4-actor.md) records that UnitAttackSpeed scales the server int by 0.001. 0x006c6560 is the swing-trail step already documented, the floor of elapsed times 1/300 times the segment count. That trail cadence is not a swing period.

## Avoidance

[Actors, fourth pass](re4-actor.md) found no client-side pet or NPC avoidance rule. PetFollow does not steer around another unit.

## World camera

Two constructors copy the same four values. 0x007ac930 is 472 bytes and 0x007acf10 is 672 bytes. Distance 100, bits 0x42c80000 at 0x0081d7b0, is the value at +0x8c. Far 5000, bits 0x459c4000 at 0x0081d7b4, is the value at +0xac. Near 8, bits 0x41000000 at 0x0081d7b8, is the value at +0xcc. Field of view is the value at +0x114, copied from the float at 0x00cf5738. 0x007ac620 fills that global with π, bits 0x40490fdb at 0x0081d7ac, multiplied by one half, bits 0x3f000000 at 0x007ffa24. The stored field of view is π/2. The camera note treats that angle as a diagonal. The file image of 0x00cf5738 is 0 until the initializer runs.

The camera note does not trace the eye against world geometry. 0x007adfb0 only forces one global into the closed range 0 through 1, and that global is not the follow distance. The distance limit is cameraDistanceMax. Its setter is 0x0050b310, 28 bytes. It passes the float at 0x008089a4, which is 50, bits 0x42480000, and the float at 0x008089a8, which is 0, to 0x0050b330, 74 bytes. A value inside that closed range is accepted. A value outside it is rejected. That helper does not trace a segment against the world. The eye does not stop at a wall.

## Gap results

- The inventory-type map is in [Actors, third pass](re3-actor.md), which prints the type-to-slot bytes. The bytes are not copied here. 0x00479158 is a data table used by 0x00479010, not a function entry. The body slots remain 2 body, 3 chest, 5 legs, 6 boots, 8 scalp, 9 gloves, and 10 cloak.
- The missile step is closed in [Actors, fourth pass](re4-actor.md). 0x0061e2a0 multiplies elapsed time by the speed at missile +0x1c and steps toward the vec3 at +0x2c.
- There is no local melee swing period. [Actors, fourth pass](re4-actor.md) records that UnitAttackSpeed scales the server int by 0.001. The trail cadence is not a swing period.
- [Actors, fourth pass](re4-actor.md) found no client-side pet or NPC avoidance rule. PetFollow does not steer around another unit.
- The world-camera eye does not stop at a wall. The constructors store a diagonal field of view of π/2, near 8, far 5000, and distance 100. cameraDistanceMax accepts only 0 through 50, and nothing in the camera note traces the eye against world geometry.
