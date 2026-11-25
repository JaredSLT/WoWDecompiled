# Combat, loot, and death

Catalog names for the addresses on this page are in [How the game works](guide/00-read-this.md) and in [modules](modules/README.md).

Headers are the world headers in [Protocol](protocol.md). A packed guid is a mask byte plus the bytes whose bits are set. Health going to zero is death. There is no separate "unit died" packet in 1.12.

## Melee

`AttackTarget` sends `CMSG_ATTACKSWING` (`0x0141`) with the target guid. `CMSG_ATTACKSTOP` (`0x0142`) is empty. The server answers `SMSG_ATTACKSTART` (`0x0143`) with two full guids, attacker then victim, and `SMSG_ATTACKSTOP` (`0x0144`) with two packed guids and a uint32 that is usually 0.

`SMSG_ATTACKERSTATEUPDATE` (`0x014A`) is the hit:

1. uint32 hit info
2. packed guid attacker, packed guid target
3. uint32 total damage
4. uint8 count, then that many school records: uint32 school mask, float damage, uint32 damage, uint32 absorbed, uint32 resisted
5. uint32 damage state
6. uint32 unknown
7. uint32 spell id, 0 for a white swing
8. uint32 blocked, always present

Hit info `0` is a normal swing. `0x02` plays the victim animation. `0x04` is the off hand. `0x10` is a miss. `0x20` is an absorb. `0x40` is a partial resist. `0x80` is a crit. `0x4000` is glancing. `0x8000` is crushing. Do not use the later client's crit bit. It is a different number. The damage-state uint32 has no public name list for this build. Do not copy the later dodge and parry enum onto it.

## Spell results

These are the combat log, not the cast bar. The cast bar is `SMSG_SPELL_START` and `SMSG_SPELL_GO` in [Protocol](protocol.md).

| Message | Value | Body |
|---|---:|---|
| `SMSG_SPELLHEALLOG` | `0x0150` | packed victim, packed caster, spell id, uint32 amount, uint8 crit |
| `SMSG_SPELLENERGIZELOG` | `0x0151` | packed victim, packed caster, spell id, uint32 power, uint32 amount |
| `SMSG_PERIODICAURALOG` | `0x024E` | packed target, packed caster, spell id, uint32 count, then that many records |
| `SMSG_SPELLNONMELEEDAMAGELOG` | `0x0250` | packed target, packed attacker, spell id, damage, school byte, absorbed, resisted, uint8 periodic, one unused byte, blocked, hit info, one extend byte |

Power matches `UnitPowerType`: 0 mana, 1 rage, 2 focus, 3 energy, 4 happiness. School is 0 physical, 1 holy, 2 fire, 3 nature, 4 frost, 5 shadow, 6 arcane.

A periodic record starts with a uint32 aura type. Damage types 3 and 89 then have amount, school, absorbed, resisted. Heal types 8 and 20 have an amount. Energize types 21 and 24 have a misc uint32 and an amount. Type 64 has two ints and a float. Any other type writes the packet end into the cursor and returns. It does not keep reading the count. The arms are on [Spell effects](re7-spell.md).

An instakill log is `SMSG_SPELLINSTAKILLLOG` (`0x032F`): victim guid, spell id. Environmental damage is `0x01FC`: guid, type byte (0 exhausted, 1 drowning, 2 fall, 3 lava, 4 slime, 5 fire), damage, absorbed, resisted.

## Auras

1.12 does not send `SMSG_AURA_UPDATE`. Auras are unit update fields, written by `SMSG_UPDATE_OBJECT` or the compressed form below.

| Field | Index | Width |
|---|---:|---|
| `UNIT_FIELD_AURA` | `0x2F` | 48 spell ids, 0 if empty |
| `UNIT_FIELD_AURAFLAGS` | `0x5F` | 6 uint32s |
| `UNIT_FIELD_AURALEVELS` | `0x65` | 12 uint32s |
| `UNIT_FIELD_AURAAPPLICATIONS` | `0x71` | 12 uint32s |
| `UNIT_FIELD_AURASTATE` | `0x7D` | 1 uint32 |

`UnitBuff` and `UnitDebuff` read these slots. The 1.12 definition does not say how the flag bytes pack inside those ints. `SMSG_UPDATE_AURA_DURATION` (`0x0137`) is a uint8 slot and a uint32 duration in milliseconds. That is the only dedicated aura packet.

## Loot

`CMSG_LOOT` (`0x015D`) is the guid of the corpse or chest. `SMSG_LOOT_RESPONSE` (`0x0160`) is that guid, a uint8 method, and if the method is 0 an error byte, then copper, a uint8 count, and that many slots. A 1.12 slot is uint8 index, uint32 item id, uint8 type. It does not include count, display id, or random properties. Those arrive from the item query.

Method `0` is an error, `1` a corpse, `2` pickpocket, `3` fishing, `4` disenchant, `20` and `21` are also fishing, `22` is an insignia and should be sent as a corpse. Error `0` means you did not kill it, `4` too far, `5` bad facing, `6` locked, `8` not standing, `9` stunned. Slot type `0` can be taken, `1` is being rolled, `2` is master loot, `3` is locked, `4` belongs to someone else.

`CMSG_AUTOSTORE_LOOT_ITEM` (`0x0108`) is the slot byte. `SMSG_LOOT_REMOVED` (`0x0162`) is that slot. `CMSG_LOOT_RELEASE` (`0x015F`) is the guid. `SMSG_LOOT_MONEY_NOTIFY` (`0x0163`) is the copper taken. `LOOT_OPENED` opens the frame.

## Death

Set health at index `0x16` to 0. The client plays the death animation from that. `CMSG_REPOP_REQUEST` (`0x015A`) is empty and releases the spirit. `MSG_CORPSE_QUERY` (`0x0216`) is empty from the client. The server answers a uint8 (`0` not found, `1` found) and, if found, the map, three floats, and the corpse map. `CMSG_RECLAIM_CORPSE` (`0x01D2`) is the corpse guid. `SMSG_CORPSE_RECLAIM_DELAY` (`0x0269`) is a uint32 of seconds.

`SMSG_RESURRECT_REQUEST` (`0x015B`) is a guid, a sized name, and a uint8 that is 1 when the caster is a player. `CMSG_RESURRECT_RESPONSE` (`0x015C`) is the guid and a uint8 status. Accepting should be followed by a health update and a position update.

## Compressed updates

`SMSG_COMPRESSED_UPDATE_OBJECT` is `0x01F6`. After the header: a uint32 uncompressed size, then a zlib stream. The zlib header on a 1.12 capture starts `78 01`. Inflate it and parse the result as an `SMSG_UPDATE_OBJECT` body with no second opcode: object count, the transport byte, then the objects. Large spawns use this instead of `0x00A9`.

## What the client checks before it sends a cast

`TryCast` rejects a spell locally before `CMSG_CAST_SPELL` when the spell is passive, the caster is in combat and the spell is not usable in combat, reagents or totems are missing, power or form fails, line of sight fails, or a cast is already running. Power is a check, not a spend. The client does not subtract mana. The server update field is what changes the number. Range math exists. The only range gate tied to the send path in the 1.12 notes is a ground-target fallback that fails unless max range is above 100. A unit-target range check is not described as blocking the packet. Facing is not described as a pre-send check. Server failures still arrive as `SMSG_CAST_RESULT` and `SMSG_SPELL_FAILURE`.

`Spell.dbc` speed is a float. On `SMSG_SPELL_GO`, a non-zero speed spawns a travel visual per hit. Zero is an instant impact. The notes do not say the missile is interpolated.

The [1.12.1 spells note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/spells.md) (CC BY 4.0) computes the cast bar from the spell record, not from `CastingTimeIndex`. Level is an integer divide by 5, truncating. The base is the float at record +`0x80`, plus `(level -` the int at +`0x70`) times the float at +`0x84`. When the int at +`0x270` is not zero, add `(caster skill of the id at +0x7c * that int) / 100`, and that divide truncates. Add the per-school flat, multiply by one plus the per-school factor, and round to an integer. The halfway case of that round is not stated. A result at or below zero becomes zero. Spell-mod type `0xe` is applied after that. Duration reads `SpellDuration` through the index at +`0x48`: base at row +4, plus the same level delta times row +8, and not below row +12. Spell-mod type `0xa` follows. When attribute bits `0x30` at record +`0x18` are clear, duration is positive, and the unit duration multiplier differs from 1 by more than `2.384e-7`, duration becomes that integer round of duration times the multiplier.

Range writes a minimum and a maximum. Attribute bits `0x404` at +`0x18` set the maximum to `100` and return. A melee `SpellRange` row (flags bit 0 at row +12) sets the minimum to 0 and the maximum to `floor_to(caster reach + target reach + 1.3333, 5.0)`. The note names `floor_to` and does not define it. Any other row uses the min and max floats at row +4 and row +8, and adds the two combat reaches to both when the target is a unit. If both units have flag `0x200d` and the target is hostile, the maximum grows by `2.6667`. An inspect path scales the maximum by the other record's float at +`0x118` times `0.01`. The range test is squared distance against the squared bounds, with no extra constant. Radius for the cursor is `SpellRadius` base plus caster level times the per-level float, using the larger of the two indexes at +`0x160` and +`0x164`, or `0` when the index is absent. Integer spell mods are `(value + flat) * percent / 100`. Float spell mods are `(flat + value) * percent * 0.01`. Percent starts at 100. Item on-use cooldown is `30000` ms. A spell recovery of zero milliseconds falls back to the int at +`0x4c` with mod type `0xb`. The global cooldown uses the ints at +`0x274` and +`0x278` with mod type `0x15`, unless attribute bit 25 is set. The note walks spell, category, and global windows and does not say whether the remaining time is the max or the sum. A different radius path rounds the minimum and the maximum to integers by half away from zero: `trunc(2 * val ± 0.5) >> 1`, adding `0.5` when `val ≥ 0` and subtracting `0.5` otherwise. That path is not the cursor radius, which stays a float. Spell-visual scale follows the quality setting: quality 0 multiplies by `0.33`, quality 1 multiplies by `0.66`, and any higher quality keeps the scale. An attach height is `modelHeight * scale * 0.75`, added to the base Z. The intensity envelope over four keyframes is 0 before the start, `(now − start) / (mid1 − start)` while rising, `1` between the two middle times, `1 − (now − mid2) / (end − mid2)` while falling, and 0 at and after the end. The timeline stores now, now plus `duration * fraction`, now plus the duration, and now plus the duration plus 100 ms. `fraction` is an argument. The note does not print it as a constant. On spell go, both cooldown lists are swept when at least 120000 ms have passed since the previous sweep, and the next sweep is then armed 120000 ms ahead. The same note stores `0.58333 = −21 * (−1/36)`, `−148.75 = 0.58333 * −255`, `0.5 = 18 * (1/36)`, `128 = 0.5 * 256`, `0.24 = 1 / 4.16667`, `0.05 = 0.5 / 10`, `6.28319 = 2π`, `0.159155 = 1/(2π)`, a positive-infinity sentinel, and the plain squares of `0.5`, `1.5`, `3`, `5`, `5.5556` (`30.864`), `10`, `11.1111` (`123.457`), `20`, `30`, `40`, `50`, `100`, and `120`. The note does not name the test that reads each square. The particle emit path prints a Z lift of `16.6667`, an extra `1/6`, a hit scale of `0.95`, and a correction of `−100/3`, and says the path is not a closed formula. Those four numbers are not a missile step.

The pending cast block is 256 bytes and is cleared as `0x40` dwords at the start of a cast and on cast result. +`0x0` is the caster guid, +`0x8` the target guid, and +`0x10` the spell id. The uint16 at +`0x14` holds `0x2` unit-bound, `0x10` item-bound, `0x20` source or string, and `0x40` destination. The unit-bound test masks that word with `0x8202`. The byte at +`0x15` holds `0x8` game object, `0x20` string, `0x80` corpse, `0x2` dead, and `0x10` trade item. +`0x18` is the bound unit or game-object guid. +`0x20` is an item guid, or trade slot index 6 with the high dword 0. +`0x30` and +`0x3c` are source and destination xyz. +`0x70` is an `0x80`-byte name. +`0x28`, +`0x2c`, and +`0x48` through +`0x6c` are only cleared, and +`0x4c` is cleared to −1. The spell-manager word that is still the required target mask sits at manager +`0x60`. Targeting means that word is nonzero. Casting means the in-flight spell id at +`0x28` is nonzero. +`0x30` is the ground-target flag, +`0x48` a saved spell id, +`0x50` the in-flight target guid, and +`0xc0` the saved target guid. A nested cast swaps the in-flight pair with the saved pair. +`0x74` is the reticle orientation, cached from the target's facing. It is not pushback. +`0x78` is an auto-repeat auxiliary. The modifier class category at +`0x4c` is copied from the `ChrClasses` row at +`0x3c`. The history hash starts with element size `0xc` and mask −1, then the mask is set to 3.

A spell-history node is 48 bytes. Links are +`0x0` and +`0x4`, spell id +`0x8`, item id +`0xc`, recovery start +`0x10` from the async millisecond clock, recovery time +`0x14`, category +`0x18` from spell record +`0x8`, category start +`0x1c`, category time +`0x20` from record +`0x50`, an on-hold byte at +`0x24` taken from attribute bit 25 (one boolean, not a flag word), global-cooldown category +`0x28` from record +`0x274`, and global-cooldown time +`0x2c` from record +`0x278`. Two 24-byte lists exist, self and pet, and the pet list is used when the caster guid equals the pet guid. An insert is skipped when duration, category duration, global-cooldown duration, and flags are all zero. Remaining time is integer millisecond subtraction, with no floating point. The elapsed sweep skips nodes whose on-hold byte is nonzero. A separate item-cooldown hash node exists, and its layout is not stated. Flat and percent modifiers are each `int32` arrays of 64 by 29. Opcode `0x266` writes one flat entry and opcode `0x267` writes one percent entry. The reader indexes the table as slot times 29 plus the op. The writer comment indexes it as the op times 29 plus the slot. The note does not reconcile those two formulas. A spell receives modifiers only when the family id at record +`0x280` equals the class category, and only from slots whose bit is set in the family flags at record +`0x284`. A clamped float apply exists. The note prints an address for its ceiling, not a numeric value. The class and race gate inverts a mask when that invert flag is set. A nonzero class mask must contain bit `classIndex − 1`, and a nonzero race mask must contain bit `raceIndex − 1`. A zero mask does not constrain that side. Skill index nodes store a key, a flag byte, a record pointer, and a run length of consecutive equal keys. The skill-line node splits the flag byte into a class byte, a race byte, and a following word.

The target mask is seeded from spell record +`0x34`, then a 62-case switch on the implicit target at +`0x148` sets or clears bits. The same switch is repeated for +`0x14c` and +`0x150` by the can-target test. With the constraint equal to that enum minus 1: 1 clears bit 10, 5 clears bit 15, 6 and 53 set bit 7, 16 requests a ground target, 21 and 45 set bit 8, 23 sets bit 11, 25 and 63 set bit 1, 26 sets bit 14, 35 sets bit 3, 57 and 61 set bit 2, and every other case does nothing. The bits the note names are `0x0002` unit (unit flag at the view +`0xa0`, bit 8), `0x0004` raid friend, `0x0008` party friend, `0x0010` item, `0x0020` source, `0x0040` destination, `0x0080` enemy, `0x0100` assist, `0x0200` dead, `0x0400` explicit selection, `0x0800` game object, `0x2000` string, `0x4000` locked object, and `0x8000` ally corpse. Whole-word tests are `0x878e` any unit, `0x850e` friendly unit, `0x40c` friendly, `0x500`, `0x480`, `0x8600`, `0x4800` game object, `0x60` location, and `0x4010` item. A zero mask sends at once. Ground targeting scans effect types `0x32`, `0x68`, `0x69`, `0x6a`, `0x6b`, `0x4c`, and `0x51`. Passive is attribute bit `0x40` at record +`0x18`. Usable in combat is bit `0x800000` there. Two totem-category slots start at +`0xa0` and eight reagent slots at +`0xa8`. A totem shortage is reason `0x5c` and a reagent shortage is reason `0x78`. Power type is +`0xe8` and cost is +`0xec`. Out of power is reason `0x1a`, `0x19`, or `0x1b` for mana, health, or rage. Those are the local check. The cast-result packet's reason `0x19`, below, is the reason that adds item-class fields. The notes do not say the two `0x19` values are one code. Power-failure reasons for energy, focus, and happiness are not numbered. The form check walks the shapeshift table with stride `0x74` and fails with reason `0x2f`. A mounted special effect fails with reason `0x82`. The cast-time per-school flat is the int at the view plus `school * 4 + 0x29c`, and the per-school factor is the float at the view plus `school * 4 + 0x2b8`. The duration multiplier is the float at the view +`0x22c`. The level that is divided by 5 is the result of an object virtual called with the spell id. What that virtual returns before the divide, and how the school index is chosen, are not stated.

On cast-result byte 2 the handler reads a reason and two auxiliary ints. If that reason is not `0x3c` and attribute bit `0x2000000` is set, the cooldown applied ahead of the reply is cleared. An auto-repeat spell is re-armed from record +`0x98`. On spell go, miss reason `0xb` carries one extra byte after the reason. Auto-repeat is attribute bit `0x20` at record +`0x20`, or bit `0x2` at record +`0x18`. Cancelling an aura sends opcode `0x136`. The literal name `none` passed to cast-by-name cancels the current cast. UI event names from this module are on [FrameScript events](re7-events.md). Id 0x151 is SPELLCAST_START, 0x152 is SPELLCAST_STOP, 0x153 is SPELLCAST_FAILED, 0x154 is SPELLCAST_INTERRUPTED, 0x155 is SPELLCAST_DELAYED, 0x156 is SPELLCAST_CHANNEL_START, 0x157 is SPELLCAST_CHANNEL_UPDATE, 0x1b3 is START_AUTOREPEAT_SPELL, 0x1b4 is STOP_AUTOREPEAT_SPELL, and 0x210 is AREA_SPIRIT_HEALER_OUT_OF_RANGE. Id 0x26d is not a slot in that name table. The five script bindings are `SpellIsTargeting`, `SpellCanTargetUnit`, `SpellTargetUnit` (failure reason `0x59`), `SpellStopTargeting`, and `SpellStopCasting`. Server opcodes this module handles, beyond the cast, cooldown, channel, delay, and fail opcodes already named, are `0x0b0` item cooldown, `0x138` pet cast failed, `0x173` pet tame failure, `0x1de` clear cooldown on the same handler as the cooldown event, `0x1e1` cooldown cheat, `0x1f3` play spell visual, `0x266` flat modifier, `0x267` percent modifier, `0x2a7` a unit cast or aura-state refresh whose message name the note does not confirm, `0x2b4` feign-death resisted, and `0x330` a chain-target update whose message name the note does not confirm. Opcode `0x136` is the client cancel, not a server handler. The pet-cast-fail table has fifteen entries and the note prints none.

A spell-visual object is `0x144` bytes. The name buffer is at +`0x8` with copy length `0x104`, the scene node at +`0x10c`, world position at +`0x110`, a caller kit id at +`0x11c`, a phase accumulator at +`0x120`, the scale or rate at +`0x124`, a beam list at +`0x138`, and a particle list at +`0x140`. Particle nodes are `0x20` bytes. Each update does `phase += dt * rate`, and while `phase >= 1` it emits one element and subtracts 1. The model box uses corners at plus and minus the radius and a half-scale of `0.5`. A uniform draw named as the range `[1, 2)` is built as `(rand & 0x7fffff) | 0x3f800000`. A chain segment's lifetime is the integer effect duration times `0.001` seconds. The global fade clock is `(now − last) * 0.001`.

There is no melee swing-timer period in those notes. A swing trail uses `n = floor(elapsed * (1/300) * segmentCount)` and `step = segmentCount / max(n, 1)`. Auto-repeat (wand or shoot) stores the spell id and listens for cancel opcode `0x029C`. It does not state a repeat period.

## Swing rejects, cooldown, and cast result

These server packets have an empty body: not in range `0x0145`, bad facing `0x0146`, not standing `0x0147`, dead target `0x0148`, cannot attack `0x0149`, cancel combat `0x014E`.

`SMSG_COOLDOWN_EVENT` (`0x0135`) is a spell id and a guid. `SMSG_SPELL_COOLDOWN` (`0x0134`) is a guid, then pairs of spell id and cooldown milliseconds until the packet ends. There is no flags byte in 1.12.

A failed cast the UI shows is `SMSG_CAST_RESULT` (`0x0130`): spell id, then a result byte. Result `2` reads a reason byte, then up to two uint32s while unread bytes remain. A shorter failure has no reason. Any other result does not read a reason. This reader does not branch on reason `0x5E`, `0x5D`, or `0x19`. `SMSG_SPELL_FAILURE` (`0x0133`) is guid, spell id, and a result byte. `SMSG_SPELL_FAILED_OTHER` (`0x02A6`) is caster guid and spell id.

Channel start `0x0139` is spell id and duration. Channel update `0x013A` is the remaining time. Neither carries a caster guid in 1.12. `SMSG_SPELL_DELAYED` (`0x01E2`) is a guid and a delay.

`SMSG_SPELLLOGEXECUTE` (`0x024C`) is a packed caster guid, a spell id, and an effect count, then that many logs. Each log is an effect id, a count, and the tail [Spell effects](re7-spell.md) reads for that id. Effects 10, 30, and 67 have no tail. Effect 8 is a guid, two uint32 values, and a float. A count of zero is not an empty tail for every id.

The cast-flag tests, the bits with no test, and the target-flag tails are on [Flag bits](re7-flags.md). The client writer does not emit a cast-flag word. There is no 1.12 opcode whose name is a craft window or a trade-skill list. A craft is `CMSG_CAST_SPELL` (`0x012E`). On `SMSG_SPELL_START` (`0x0131`) and `SMSG_SPELL_GO` (`0x0132`), cast flag `0x00000040` is the bit the 1.12 file comments as the mask used to call `CGTradeSkillInfo::DoRecast`. The spell attribute `0x00000020` is marked as not a network field. The trainer list that sells profession spells is in [Services](services.md). Player-to-player trade is a different window, also there. There is no 1.12 lockpick opcode. Opening a locked object is the cast, `CMSG_OPEN_ITEM`, or `CMSG_GAMEOBJ_USE`, already above.

## Names for things that are not players

`CMSG_CREATURE_QUERY` (`0x0060`) is the entry and the guid. `SMSG_CREATURE_QUERY_RESPONSE` (`0x0061`) echoes the entry. If the entry is unknown, the high bit is set and the packet ends. Otherwise: four C-string names, a subname, type flags, creature type, family, rank, the uint32 stored at cache record +0x24, spell-data id, display id, a civilian byte, and a racial-leader byte. [Field readers](re7-fields.md) uses that dword as a PetPersonality.dbc row id. The executable does not name it. [Packet fields](re7-packets.md) records the decoder. One display id, not four.

`CMSG_GAMEOBJECT_QUERY` (`0x005E`) is entry and guid. `SMSG_GAMEOBJECT_QUERY_RESPONSE` (`0x005F`) echoes the entry with the same unknown-bit rule. If found: info type, display id, five C-string names, and six uint32s of raw data. The display id is the model. The first name is what the tooltip shows.
