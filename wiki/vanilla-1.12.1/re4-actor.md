# Missile step, attack time, and avoidance

Read the guide chapter first: [How the game works](guide/00-read-this.md).

The spell, object, and UI notes are from WoW 1.12.1 Client Internals by samwhosung, CC BY 4.0, https://github.com/samwhosung/wow-1121-client-internals. The functions below were read from this executable. The travel-visual gate and the particle phase are not repeated.

## Missiles

spells.md names no projectile or missile update other than the travel-visual spawn in 0x006e7a70 and the particle phase in 0x006ebad0. One string search found CMissile and the source path Missile_C.cpp. It found no SpellMissile string.

The object returned by 0x0061cc70 receives the spell speed at +0x1c. The copy is 0x0060a4db, from the dword at spell record +0x94. That record field is the projectile speed.

0x0061e2a0 steps the position. It multiplies its first float argument by the float at missile +0x1c. While the squared distance from the vec3 at +0x20 to the vec3 at +0x2c is at least the square of that product, it adds the product along that direction to the vec3 at +0x20. A shorter remainder does not take that add, unless bit 2 of the byte at +0x38 is set. The shorter path calls 0x0061e1d0 instead.

The float argument is the world-frame elapsed value. The world frame is the object stored at 0x00b4b2bc. Its constructor writes the vtable 0x008043e8. Virtual 0x00481790 passes its argument to 0x0076b2c0, the helper that formats the OnUpdate slot at frame +0x128 with the %f elapsed argument, and then stores that same argument at world-frame +0x3f4. 0x004814c0 loads that dword and passes it through 0x0061ce00 into 0x0061e2a0. The position step is speed times that elapsed value.

0x0061ceb0 can call 0x0061e2a0 with a zero argument. A zero product does not advance the position. The same function divides the distance between +0x20 and +0x2c by the speed and combines that quotient with the millisecond tick. That result feeds an animation. It is not a second position step.

## Swing period

Object-model and the combat pages name no reader of attack time. UNIT_FIELD_BASEATTACKTIME stays the two server ints at absolute index 0x07E. The view pointer at unit +0x110 is the live field array plus 0x18, so a view byte offset is absolute index 6 plus that offset divided by 4. View +0x1e0 is absolute index 0x07E. View +0x1e4 is absolute index 0x07F, the other int of that field.

0x00518e50 is the UnitAttackSpeed script handler. It loads the int at view +0x1e0 and multiplies by the float at 0x00801360. Those bits are 0x3a83126f, the 0.001 scale, so the script value is that millisecond int times 0.001. A missing unit pushes 0 and does not read the field.

The int at view +0x1e4 is loaded with the same scale only on a narrower path. The type dword must have bit 0x10. The dword at player +0x1d38 must be above 0x10. The guid at the pointer in player +0x1d3c, offsets +0x80 and +0x84, must survive 0x00468460 with ecx equal to 2. That lookup keeps the object only when the type field has the bit in ecx, and 2 is the item bit. 0x005d9f30 must then return 2. It returns the class dword at the start of the item-cache row for the object entry, or 0 when the row is missing. The item cache is the object at 0x00c0e2a0. Any other path calls 0x006f37f0 and does not load view +0x1e4.

This handler does not compute a local swing period. It scales the replicated ints for the script. It stores no next-swing time.

## Avoidance

Object-model names no pet follow, evade, or NPC steering around units. The string search found no Evade string. PetFollow is a script name. Its handler is 0x004be490, which only calls 0x004bd5f0. That callee writes 0x7000001 and calls 0x004bd1d0. Neither function walks a unit around another unit. Follow a unit is a text string, not a steering function. This pass found no client-side avoidance rule.

## Gap results

- A missile position is stepped by speed times elapsed time. 0x0061e2a0 multiplies the world-frame elapsed float by the spell speed at missile +0x1c and adds that product to the vec3 at +0x20, toward the vec3 at +0x2c, while the remaining distance is at least that product.
- 0x00518e50 reads UNIT_FIELD_BASEATTACKTIME. The value is the server int at absolute index 0x07E times 0.001. The int at absolute index 0x07F uses the same scale only on the player and item-class path above. The handler does not compute a local swing period.
- This pass found no client-side avoidance rule.
