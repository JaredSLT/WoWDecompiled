# Client combat, objects, and the open field gaps

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Spell and object facts below are rewritten from the CC BY 4.0 notes in "WoW 1.12.1 Client Internals" (`spells.md` and `object-model.md`, https://github.com/samwhosung/wow-1121-client-internals); sizes and the places those notes conflict were checked in this executable.

## Cast machine

The cast request is not a heap object. The pending block begins at the dword at `0x00ceac48` (256 bytes). The spell manager begins at the dword at `0x00ceca60`. `Spell_C::SystemInitialize` is `0x006e7150` and zeroes that manager. The cast-block getter is `0x006e3d40`.

`TryCast` is `0x006e4b60`. On success it clears the pending block, writes the caster guid, the target guid, and the spell id, calls `CanTargetUnit` (`0x006e4440`), and hands off to `ArmCast` (`0x006e5250`). `ArmCast` copies the target mask from spell record +`0x34` into the manager word at +`0x60`, then runs the 62-case implicit-target switch. A mask that is already zero commits through `SendCast` (`0x006e54f0`). A nonzero mask goes to `BindTarget` (`0x006e5b40`), which clears one satisfied bit at a time and calls `SendCast` when the mask reaches zero. Location bits go through `BindLocation` (`0x006e60f0`). The ground-target case does not bind; `TryCast` keeps the cursor up. `SendCast` frees the previous in-flight handle, sends opcode `0x12e`, starts the global cooldown (`0x006e2de0`), and for an auto-repeat spell stores the spell id and saves the nested pair (`0x006e4ad0` swaps the in-flight pair with the saved pair).

`IsTargeting` is `0x006e48a0` (the mask word is nonzero). `IsCasting` is `0x006e3d30` (the in-flight spell id at manager +`0x28` is nonzero). `AbortCast` is `0x006e4940`: a live target mask is only cleared; a live cast sends opcode `0x12f`. Failure display is `HandleCastFailed` (`0x006e1a00`). The formulas, flag bits, history node, and server-reply bodies already written in [Combat](combat.md) are not repeated here.

## Modifier index

`HandleSetSpellModifier` is `0x006e9950` and is 123 bytes. It reads a byte, a second byte, and an int32. The stored index is the first byte times 29 plus the second byte. Opcode `0x267` writes the percent table that begins at the dword at `0x00cecb30`. The other opcode on this handler, `0x266`, writes the flat table that begins at the dword at `0x00cead60`.

`GetSpellModifiers` is `0x006e6b30` and is 188 bytes. The op is the value that is not looped. The loop is slots 0 through 63, and each slot advances the element by 29. Both sides therefore use slot times 29 plus the op. The note's writer comment (the op times 29 plus the slot) is not what `0x006e9950` does. The first packet byte is the slot and the second byte is the op.

A family id of 0, a family id that does not equal the dword at `0x00cecaac`, or bit `0x20000000` in the dword at spell record +`0x24`, makes the reader store flat 0 and percent 100 and return false. If every selected slot sums to flat 0 and percent 0, it returns false and does not add 100. A true return adds 100 to the percent total and floors that total at 0. There is no percent ceiling in this reader.

`ApplySpellMod_clamped` is `0x006e6c30` and is 99 bytes. A false return leaves the caller's float unchanged. A true return writes `(value + flat) * percent *` the float at `0x00cf0b0c`. The initializer at `0x007626e0` stores `0.01` there (bits `0x3c23d70a`). The file image at that address is 0 until the initializer runs. `0x006e6c30` never compares against a maximum. The note calls that address a ceiling and does not print a number. The constant is the same `0.01` scale as the unclamped float apply, not a clamp bound.

## Power-failure reasons

`CheckPowerAndForm` is `0x006e40e0` and is 692 bytes. The reason byte is not selected from the power type at record +`0xe8`. When the power check fails, bit `0x400` of the dword at record +`0x24` selects reason `0x1a`. If that bit is clear, bit `0x01000000` selects `0x1b`, and a clear bit selects `0x19`. The power type and the cost at +`0xec` are the two auxiliary ints passed with the reason. A second failure, when that attribute dword masked with `0x1000400` equals `0x1000400`, always uses reason `0x1b`. The executable does not contain the words mana, health, or rage on that check. The failure-string switch, the function that calls the string getter described on [Reason bytes](re5-bytes.md), selects SPELL_FAILED_EQUIPPED_ITEM_CLASS for 0x19, SPELL_FAILED_EQUIPPED_ITEM_CLASS_MAINHAND for 0x1a, and SPELL_FAILED_EQUIPPED_ITEM_CLASS_OFFHAND for 0x1b. That switch is not CheckPowerAndForm. Energy, focus, and happiness still have no reason byte.

## Opcodes `0x2a7` and `0x330`

The executable has no string name for either opcode. The names are unconfirmed. The stores below are the specification.

The handler for `0x2a7` is `0x006e9790` and is 68 bytes. It reads one guid and keeps the object only when type mask `0x20` is set (a game object, not a unit). `0x005f8c00` is 16 bytes and passes the game-object state at view +`0x20` into `0x005f8bd0`, which is 41 bytes. That dword is compared with the dword at object +`0x27c`. On a difference the new state is stored there, and the strategy at object +`0x210` is called through virtual slot +`0x28` with the old state and then the new state. 0x2a7 stores a changed GAMEOBJECT_STATE at object +0x27c and passes both states to the strategy. The name is unconfirmed, and that store is the specification.

The handler for `0x330` is `0x006e9820` and is 166 bytes. It reads a guid, an int32, a count, and that many guids, then keeps the first guid only when type mask `0x8` is set (a unit). `0x00605710` is 107 bytes. It writes the first guid of the list into the channel-object field at view +`0x38` only when that guid is nonzero, differs from the field, the int32 is not negative and is not greater than the spell-record count in the dword at `0x00c0d78c`, the row pointer is non-null, and bit `0x4` of the byte at record +`0x1c` is set. It then calls `0x00605780` with the guid list and `0x0060d1c0` with the int32 whether or not that store ran. 0x330 can store the first guid at UNIT_FIELD_CHANNEL_OBJECT. The name is unconfirmed, and that store is the specification. What those two calls do beyond receiving the list and the int32 is not stated here.

## Shadow bases

`field_dynamic_offset` is `0x00466830` and is 425 bytes. Its second argument is treated as a byte offset: the table key is that value minus a threshold, shifted right by 2, and the result is `(offset & 3) + (A + B) * 4`. The block id is the type id in object +`0x14`, the same dword the constructor dispatch reads. The three bases are not interchangeable.

- Base `3` is the return of `0x0047f2b0`. It is added for item (type 1), unit (type 3), game object (type 5, the five-entry table the note calls C5), dynamic object (type 6, the block with no table), and corpse (type 7).
- Base `0x23` is the return of `0x0047e5d0`, which is `3 + 0x20`. It is added only for a container (type 2) whose byte offset is at least `0xc0`. `0x20` is that arm's item-table scan limit. A container offset below `0xc0` falls through to the item arm and therefore uses base `3` when the offset is still at least `0x18`.
- Base `0xaa` is the return of `0x0047db10`, which is `3 + 0xa7`. It is added only for a player (type 4) whose byte offset is at least `0x2f0`. `0xa7` is the unit-table scan limit. A player offset below `0x2f0` falls through to the unit arm and uses base `3` when the offset is at least `0x18`.

An offset below `0x18`, and a type id outside 1 through 7, takes the object table and does not add `3`, `0x23`, or `0xaa`. The player arm scans the note's first player table and, when the extra argument is nonzero, the second player table.

## Character-enum runtime record

`SMSG_CHAR_ENUM` is handled by `0x005b42a0`, which is 740 bytes. Each record is `0x110` bytes at `index * 0x110` into the data pointer. The slot init `0x005b47f0` is 14 bytes and zeroes only +`0x44`, +`0x48`, and +`0x4c`. The parser then writes the wire in this layout. +`0x38`, +`0x3c`, +`0x40`, and the position triple are the fields already named.

| Offset | What the matching wire field is |
|---|---|
| +`0x0` | guid |
| +`0x8` | name, a C string whose read cap is `0x30` |
| +`0x38` | map |
| +`0x3c` | zone |
| +`0x40` | guild |
| +`0x44`, +`0x48`, +`0x4c` | x, y, z |
| +`0x50` | twenty display ids, one dword each |
| +`0xa0` | twenty inventory types, each wire byte stored zero-extended in a dword |
| +`0xf0` | pet display id |
| +`0xf4` | pet level |
| +`0xf8` | pet family |
| +`0xfc` | character flags |
| +`0x100` | race, then class, gender, skin, face, hair style, hair color, facial hair, one byte each |
| +`0x108` | level |
| +`0x109` | first-login byte |

If the level byte is 0, the parser stores 1 at +`0x108` and 1 at +`0x10a`. Otherwise it stores 0 at +`0x10a`. +`0x10a` is not a wire field. The parser and the slot init do not write +`0x10b` through +`0x10f`.

## Objects beyond the world page

The type id lives at object +`0x14`. The constructor dispatch is `0x00466a20` and is 180 bytes. It decrements that id and switches types 1 through 7 onto the item, container, unit, player, game-object, dynamic-object, and corpse constructors (`0x005d81f0`, `0x005d7730`, `0x005fad50`, `0x005dd2e0`, `0x005f6f30`, `0x005d5140`, `0x005d6050`). Type 0 and any type above 7 do not enter the switch. The note pairs those classes with vtables `0x00803640`, `0x0080ada8`, `0x0080ac88`, `0x0080c4f8`, `0x0080af78`, `0x0080c330`, `0x0080aa80`, and `0x0080ab80`, in the same type order from the bare object through the corpse. Those vtable addresses were not re-read here.

The note's base virtuals that [Simulation](simulation.md) does not already number: slot 7 returns the pointer at descriptor +`0x10`, and slot 17 forwards to slot 6. Slot 29, the one-argument per-frame body, is 0x0046a080 on the base, `0x005d9e10` on item and container, and `0x005f5900` on a game object. That is the slot [World](world.md) already separates from the two-argument transport tick.

The manager singleton is the dword at `0x00b41414`. It is also stored at offset +`0x1ad8` from the dword at `0x00c28114`. Its constructor is `0x00464ff0` and its destructor is `0x00467700`. Raw guid lookup is `0x00464870` and `0x00464890`. The typed lookup is `0x00468460` and is 38 bytes: it looks the guid up, then keeps the object only when the type mask in the live fields has the requested bit. The active-player getter is `0x00468550`. The hash-slot layout and the transport tick are already in [World](world.md).

## Auras

These notes do not apply aura effects on the client. The aura slots stay the replicated fields in [Combat](combat.md). Cancelling still sends opcode `0x136`. The handler the note guessed was an aura-state refresh is the game-object state path above, not an aura write.

## Gap results

- A spell missile is stepped in [Actors, fourth pass](re4-actor.md). 0x0061e2a0 multiplies elapsed time by the speed at missile +0x1c and steps toward the vec3 at +0x2c.
- There is no local melee swing period. [Actors, fourth pass](re4-actor.md) records that UnitAttackSpeed scales the server int by 0.001. The trail cadence is not a swing period.
- Client-side pet and NPC avoidance stays unknown. The notes do not state a rule.
- The twenty `PLAYER_FIELD_COMBAT_RATING_1` slots stay unknown. Neither note names one.
- Words +5 through +9 of a visible item stay unknown. Neither note names them.
- `PLAYER_BYTES_2` byte 1, `UNIT_FIELD_BYTES_2` byte 3, and byte 2's pet flags stay unknown. The object note names only byte 0 of `PLAYER_BYTES_2`, as facial hair, which the update-field page already calls facial style.
- Shadow bases are assigned. `0xaa` is the player arm at a byte offset of at least `0x2f0`. `0x23` is the container arm at a byte offset of at least `0xc0`. `3` is the item, unit, game-object, dynamic-object, and corpse arms, and it is also the parent arm a container or a player uses below those thresholds. The object arm does not add any of the three.
- The modifier index in this binary is slot times 29 plus the op, on both the writer and the reader. The note's writer comment is the swapped formula. The clamped apply has no numeric ceiling. The address the note calls a ceiling is initialized to `0.01` and multiplied.
- Energy, focus, and happiness still have no reason byte. CheckPowerAndForm emits 0x1a when attribute bit 0x400 is set, 0x1b when bit 0x01000000 selects it or when the second pool check fails, and 0x19 when neither bit is set. The executable does not contain the words mana, health, or rage on that check. The failure-string switch on [Reason bytes](re5-bytes.md) selects SPELL_FAILED_EQUIPPED_ITEM_CLASS for 0x19, SPELL_FAILED_EQUIPPED_ITEM_CLASS_MAINHAND for 0x1a, and SPELL_FAILED_EQUIPPED_ITEM_CLASS_OFFHAND for 0x1b. That switch is not CheckPowerAndForm.
- The executable has no string name for opcode 0x2a7 or opcode 0x330. The names are unconfirmed. 0x2a7 stores a changed GAMEOBJECT_STATE at object +0x27c and passes both states to the strategy. 0x330 can store the first guid at UNIT_FIELD_CHANNEL_OBJECT. Those stores are the specification.
- Character-enum fields other than map, zone, guild, and position are now placed: guid, name, twenty display ids, twenty inventory types, pet display, pet level, pet family, flags, the eight appearance bytes, level, and the first-login byte, plus the derived byte at +`0x10a`. +`0x10b` through +`0x10f` stay unwritten.
