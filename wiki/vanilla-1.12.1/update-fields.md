# Update fields

Build 5875 stores object state as a flat array of uint32 slots. A create or a values update sends a bit mask and then one uint32 per set bit, low bit first. A 64-bit guid occupies two slots. Floats are the IEEE bits of one slot. Two-short fields are one uint32 holding two int16 values. Byte fields are one uint32 holding four bytes, byte 0 in the least significant byte.

The indices are the patch 1.12.1 list in vmangos `UpdateFields_1_12_1.h` for build 5875. Later clients are not used. `OBJECT_END` is `0x006`. Unit fields start there. Player fields start at `UNIT_END` (`0x0BC`). `PLAYER_END` is `0x502`, which is 1282 slots. The [1.12.1 object-model note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/object-model.md) (CC BY 4.0) uses 1282 only for the active player. Every other player uses 486 slots, and 486 is the count that goes with the `0x798`-byte clear below. The count is chosen by comparing the object's guid with the active-player guid.

A bare object keeps its descriptor inline at +`0x110`. The note states that object's size as `0x110` plus four bytes times the field count. A unit, a player, and a game object do not keep that block inline. They store a view pointer at +`0x110` equal to the live field array plus `0x18`, past the six shared object fields, so a view byte offset `off` is absolute index `6 + off/4`. The unit also stores a pointer at +`0x118` to the movement block at `this+0x9a8`. A player stores a pointer to its own field block at +`0xe68`, and a dynamic-field spill pointer at +`0x1c68` that is non-null only for the active player. The live field array is the pointer at +`0x8`. +`0xc` is a shadow copy for change notification. The shadow is written only when watchers are registered. With none registered the copy is skipped and only the live array changes. The change-record pool is `0x2810` list heads of 12 bytes. A unit's name is not an update field. The async name query caches it at unit +`0xb30`.

On rebuild the descriptor bytes are cleared at a per-type offset, for a size of four bytes times that type's field count. The offset is +`0x110` for `0x18` bytes on a bare object, item +`0x348` for `0xc0`, container +`0x6e0` for `0x1e8`, unit +`0xe68` for `0x2f0`, game object +`0x288` for `0x68`, dynamic object +`0x1a0` for `0x40`, and corpse +`0x2b8` for `0x98`. A player clears +`0x1d70` for `0x1408` bytes when the object is self and for `0x798` bytes otherwise. A type above 7 does nothing. Those offsets match `0x110` plus the field bytes only on the bare object. The gap is the clear offset minus `0x110`. [Format bytes](re7-formats.md) lists the list nodes that fill it and the bytes the rebuild does not clear. The node loops for the unit, the player, and the game object are on Format bytes. Those initializers do not store the clear offset. The shadow's byte offset for a field index is `(field_index & 3) + (A + B) * 4`. [Combat and objects](re-combat.md) assigns the three constants for `B`. 0xaa is the player arm when the byte offset is at least 0x2f0. 0x23 is the container arm when the byte offset is at least 0xc0. 3 is the item, unit, game-object, dynamic-object, and corpse arms, and it is also the parent arm a container or a player uses below those thresholds. The block with no descriptor table uses `A = 10`. An index below `0x2f0` on a player falls through to the unit block, an index below `0xc0` on a container falls through to the item block, and any index below `0x18` falls through to the object block. `A` is a scan of `(field_index - threshold) >> 2` in a static table. The table bodies are not printed.

When a values update is applied, one pass writes each set field into the live array. If the clear-unset flag is set, a clear mask bit is stored as 0. A second pass reads the same bytes, discards the values, and only runs watcher callbacks. Update type 1 is a movement update. Type 0 is values, types 2 and 3 are the two creates, type 4 is out of range, and type 5 is the near-object list.

`OBJECT_FIELD_TYPE` (index `0x002`) is a bit mask:

| Mask | Value | Also set on |
|---|---:|---|
| object | `0x0001` | every object |
| item | `0x0002` | items and containers |
| container | `0x0004` | containers |
| unit | `0x0008` | units and players |
| player | `0x0010` | players |
| game object | `0x0020` | |
| dynamic object | `0x0040` | |
| corpse | `0x0080` | |

A player stores `0x19` (object, unit, and player). A creature stores `0x09`. An item stores `0x03`. A container stores `0x07`.

Size is the number of uint32 slots. A size of 1 is still written. A `GUID` of size 2 is one guid. A `GUID` of size `N` is `N / 2` guids. Padding is one row.

## OBJECT

`OBJECT_END` is `0x006`.

| Index | Name | Size | Type |
|---:|---|---:|---|
| `0x000` | `OBJECT_FIELD_GUID` | 2 | GUID |
| `0x002` | `OBJECT_FIELD_TYPE` | 1 | INT |
| `0x003` | `OBJECT_FIELD_ENTRY` | 1 | INT |
| `0x004` | `OBJECT_FIELD_SCALE_X` | 1 | FLOAT |
| `0x005` | `OBJECT_FIELD_PADDING` | 1 | INT |

## UNIT

`UNIT_END` is `0x0BC`.

| Index | Name | Size | Type |
|---:|---|---:|---|
| `0x006` | `UNIT_FIELD_CHARM` | 2 | GUID |
| `0x008` | `UNIT_FIELD_SUMMON` | 2 | GUID |
| `0x00A` | `UNIT_FIELD_CHARMEDBY` | 2 | GUID |
| `0x00C` | `UNIT_FIELD_SUMMONEDBY` | 2 | GUID |
| `0x00E` | `UNIT_FIELD_CREATEDBY` | 2 | GUID |
| `0x010` | `UNIT_FIELD_TARGET` | 2 | GUID |
| `0x012` | `UNIT_FIELD_PERSUADED` | 2 | GUID |
| `0x014` | `UNIT_FIELD_CHANNEL_OBJECT` | 2 | GUID |
| `0x016` | `UNIT_FIELD_HEALTH` | 1 | INT |
| `0x017` | `UNIT_FIELD_POWER1` | 1 | INT |
| `0x018` | `UNIT_FIELD_POWER2` | 1 | INT |
| `0x019` | `UNIT_FIELD_POWER3` | 1 | INT |
| `0x01A` | `UNIT_FIELD_POWER4` | 1 | INT |
| `0x01B` | `UNIT_FIELD_POWER5` | 1 | INT |
| `0x01C` | `UNIT_FIELD_MAXHEALTH` | 1 | INT |
| `0x01D` | `UNIT_FIELD_MAXPOWER1` | 1 | INT |
| `0x01E` | `UNIT_FIELD_MAXPOWER2` | 1 | INT |
| `0x01F` | `UNIT_FIELD_MAXPOWER3` | 1 | INT |
| `0x020` | `UNIT_FIELD_MAXPOWER4` | 1 | INT |
| `0x021` | `UNIT_FIELD_MAXPOWER5` | 1 | INT |
| `0x022` | `UNIT_FIELD_LEVEL` | 1 | INT |
| `0x023` | `UNIT_FIELD_FACTIONTEMPLATE` | 1 | INT |
| `0x024` | `UNIT_FIELD_BYTES_0` | 1 | BYTES |
| `0x025` | `UNIT_VIRTUAL_ITEM_SLOT_DISPLAY` | 3 | INT |
| `0x028` | `UNIT_VIRTUAL_ITEM_INFO` | 6 | BYTES |
| `0x02E` | `UNIT_FIELD_FLAGS` | 1 | INT |
| `0x02F` | `UNIT_FIELD_AURA` | 48 | INT |
| `0x05F` | `UNIT_FIELD_AURAFLAGS` | 6 | BYTES |
| `0x065` | `UNIT_FIELD_AURALEVELS` | 12 | BYTES |
| `0x071` | `UNIT_FIELD_AURAAPPLICATIONS` | 12 | BYTES |
| `0x07D` | `UNIT_FIELD_AURASTATE` | 1 | INT |
| `0x07E` | `UNIT_FIELD_BASEATTACKTIME` | 2 | INT |
| `0x080` | `UNIT_FIELD_RANGEDATTACKTIME` | 1 | INT |
| `0x081` | `UNIT_FIELD_BOUNDINGRADIUS` | 1 | FLOAT |
| `0x082` | `UNIT_FIELD_COMBATREACH` | 1 | FLOAT |
| `0x083` | `UNIT_FIELD_DISPLAYID` | 1 | INT |
| `0x084` | `UNIT_FIELD_NATIVEDISPLAYID` | 1 | INT |
| `0x085` | `UNIT_FIELD_MOUNTDISPLAYID` | 1 | INT |
| `0x086` | `UNIT_FIELD_MINDAMAGE` | 1 | FLOAT |
| `0x087` | `UNIT_FIELD_MAXDAMAGE` | 1 | FLOAT |
| `0x088` | `UNIT_FIELD_MINOFFHANDDAMAGE` | 1 | FLOAT |
| `0x089` | `UNIT_FIELD_MAXOFFHANDDAMAGE` | 1 | FLOAT |
| `0x08A` | `UNIT_FIELD_BYTES_1` | 1 | BYTES |
| `0x08B` | `UNIT_FIELD_PETNUMBER` | 1 | INT |
| `0x08C` | `UNIT_FIELD_PET_NAME_TIMESTAMP` | 1 | INT |
| `0x08D` | `UNIT_FIELD_PETEXPERIENCE` | 1 | INT |
| `0x08E` | `UNIT_FIELD_PETNEXTLEVELEXP` | 1 | INT |
| `0x08F` | `UNIT_DYNAMIC_FLAGS` | 1 | INT |
| `0x090` | `UNIT_CHANNEL_SPELL` | 1 | INT |
| `0x091` | `UNIT_MOD_CAST_SPEED` | 1 | FLOAT |
| `0x092` | `UNIT_CREATED_BY_SPELL` | 1 | INT |
| `0x093` | `UNIT_NPC_FLAGS` | 1 | INT |
| `0x094` | `UNIT_NPC_EMOTESTATE` | 1 | INT |
| `0x095` | `UNIT_TRAINING_POINTS` | 1 | TWO_SHORT |
| `0x096` | `UNIT_FIELD_STAT0` | 1 | INT |
| `0x097` | `UNIT_FIELD_STAT1` | 1 | INT |
| `0x098` | `UNIT_FIELD_STAT2` | 1 | INT |
| `0x099` | `UNIT_FIELD_STAT3` | 1 | INT |
| `0x09A` | `UNIT_FIELD_STAT4` | 1 | INT |
| `0x09B` | `UNIT_FIELD_RESISTANCES` | 7 | INT |
| `0x0A2` | `UNIT_FIELD_BASE_MANA` | 1 | INT |
| `0x0A3` | `UNIT_FIELD_BASE_HEALTH` | 1 | INT |
| `0x0A4` | `UNIT_FIELD_BYTES_2` | 1 | BYTES |
| `0x0A5` | `UNIT_FIELD_ATTACK_POWER` | 1 | INT |
| `0x0A6` | `UNIT_FIELD_ATTACK_POWER_MODS` | 1 | TWO_SHORT |
| `0x0A7` | `UNIT_FIELD_ATTACK_POWER_MULTIPLIER` | 1 | FLOAT |
| `0x0A8` | `UNIT_FIELD_RANGED_ATTACK_POWER` | 1 | INT |
| `0x0A9` | `UNIT_FIELD_RANGED_ATTACK_POWER_MODS` | 1 | TWO_SHORT |
| `0x0AA` | `UNIT_FIELD_RANGED_ATTACK_POWER_MULTIPLIER` | 1 | FLOAT |
| `0x0AB` | `UNIT_FIELD_MINRANGEDDAMAGE` | 1 | FLOAT |
| `0x0AC` | `UNIT_FIELD_MAXRANGEDDAMAGE` | 1 | FLOAT |
| `0x0AD` | `UNIT_FIELD_POWER_COST_MODIFIER` | 7 | INT |
| `0x0B4` | `UNIT_FIELD_POWER_COST_MULTIPLIER` | 7 | FLOAT |
| `0x0BB` | `UNIT_FIELD_PADDING` | 1 | INT |

`UNIT_FIELD_BYTES_0` (`0x024`), from `UnitDefines.h`: byte 0 race, byte 1 class, byte 2 gender (`0` male, `1` female), byte 3 power (`0` mana, `1` rage, `2` focus, `3` energy, `4` happiness).

`UNIT_FIELD_BYTES_1` (`0x08A`): byte 0 stand state (`7` is dead), byte 1 pet loyalty, byte 2 shapeshift form, byte 3 visibility flags.

`UNIT_FIELD_BYTES_2` (`0x0A4`): byte 0 sheath (`0` unarmed, `1` melee, `2` ranged), byte 1 misc flags, byte 2 pet flags, byte 3 not defined (the comment says shapeshift form moved here in TBC).

## PLAYER

`PLAYER_END` is `0x502`.

| Index | Name | Size | Type |
|---:|---|---:|---|
| `0x0BC` | `PLAYER_DUEL_ARBITER` | 2 | GUID |
| `0x0BE` | `PLAYER_FLAGS` | 1 | INT |
| `0x0BF` | `PLAYER_GUILDID` | 1 | INT |
| `0x0C0` | `PLAYER_GUILDRANK` | 1 | INT |
| `0x0C1` | `PLAYER_BYTES` | 1 | BYTES |
| `0x0C2` | `PLAYER_BYTES_2` | 1 | BYTES |
| `0x0C3` | `PLAYER_BYTES_3` | 1 | BYTES |
| `0x0C4` | `PLAYER_DUEL_TEAM` | 1 | INT |
| `0x0C5` | `PLAYER_GUILD_TIMESTAMP` | 1 | INT |
| `0x0C6` | `PLAYER_QUEST_LOG_1_1` | 1 | INT |
| `0x0C7` | `PLAYER_QUEST_LOG_1_2` | 2 | INT |
| `0x0C9` | `PLAYER_QUEST_LOG_2_1` | 1 | INT |
| `0x0CA` | `PLAYER_QUEST_LOG_2_2` | 2 | INT |
| `0x0CC` | `PLAYER_QUEST_LOG_3_1` | 1 | INT |
| `0x0CD` | `PLAYER_QUEST_LOG_3_2` | 2 | INT |
| `0x0CF` | `PLAYER_QUEST_LOG_4_1` | 1 | INT |
| `0x0D0` | `PLAYER_QUEST_LOG_4_2` | 2 | INT |
| `0x0D2` | `PLAYER_QUEST_LOG_5_1` | 1 | INT |
| `0x0D3` | `PLAYER_QUEST_LOG_5_2` | 2 | INT |
| `0x0D5` | `PLAYER_QUEST_LOG_6_1` | 1 | INT |
| `0x0D6` | `PLAYER_QUEST_LOG_6_2` | 2 | INT |
| `0x0D8` | `PLAYER_QUEST_LOG_7_1` | 1 | INT |
| `0x0D9` | `PLAYER_QUEST_LOG_7_2` | 2 | INT |
| `0x0DB` | `PLAYER_QUEST_LOG_8_1` | 1 | INT |
| `0x0DC` | `PLAYER_QUEST_LOG_8_2` | 2 | INT |
| `0x0DE` | `PLAYER_QUEST_LOG_9_1` | 1 | INT |
| `0x0DF` | `PLAYER_QUEST_LOG_9_2` | 2 | INT |
| `0x0E1` | `PLAYER_QUEST_LOG_10_1` | 1 | INT |
| `0x0E2` | `PLAYER_QUEST_LOG_10_2` | 2 | INT |
| `0x0E4` | `PLAYER_QUEST_LOG_11_1` | 1 | INT |
| `0x0E5` | `PLAYER_QUEST_LOG_11_2` | 2 | INT |
| `0x0E7` | `PLAYER_QUEST_LOG_12_1` | 1 | INT |
| `0x0E8` | `PLAYER_QUEST_LOG_12_2` | 2 | INT |
| `0x0EA` | `PLAYER_QUEST_LOG_13_1` | 1 | INT |
| `0x0EB` | `PLAYER_QUEST_LOG_13_2` | 2 | INT |
| `0x0ED` | `PLAYER_QUEST_LOG_14_1` | 1 | INT |
| `0x0EE` | `PLAYER_QUEST_LOG_14_2` | 2 | INT |
| `0x0F0` | `PLAYER_QUEST_LOG_15_1` | 1 | INT |
| `0x0F1` | `PLAYER_QUEST_LOG_15_2` | 2 | INT |
| `0x0F3` | `PLAYER_QUEST_LOG_16_1` | 1 | INT |
| `0x0F4` | `PLAYER_QUEST_LOG_16_2` | 2 | INT |
| `0x0F6` | `PLAYER_QUEST_LOG_17_1` | 1 | INT |
| `0x0F7` | `PLAYER_QUEST_LOG_17_2` | 2 | INT |
| `0x0F9` | `PLAYER_QUEST_LOG_18_1` | 1 | INT |
| `0x0FA` | `PLAYER_QUEST_LOG_18_2` | 2 | INT |
| `0x0FC` | `PLAYER_QUEST_LOG_19_1` | 1 | INT |
| `0x0FD` | `PLAYER_QUEST_LOG_19_2` | 2 | INT |
| `0x0FF` | `PLAYER_QUEST_LOG_20_1` | 1 | INT |
| `0x100` | `PLAYER_QUEST_LOG_20_2` | 2 | INT |
| `0x102` | `PLAYER_VISIBLE_ITEM_1_CREATOR` | 2 | GUID |
| `0x104` | `PLAYER_VISIBLE_ITEM_1_0` | 8 | INT |
| `0x10C` | `PLAYER_VISIBLE_ITEM_1_PROPERTIES` | 1 | TWO_SHORT |
| `0x10D` | `PLAYER_VISIBLE_ITEM_1_PAD` | 1 | INT |
| `0x10E` | `PLAYER_VISIBLE_ITEM_2_CREATOR` | 2 | GUID |
| `0x110` | `PLAYER_VISIBLE_ITEM_2_0` | 8 | INT |
| `0x118` | `PLAYER_VISIBLE_ITEM_2_PROPERTIES` | 1 | TWO_SHORT |
| `0x119` | `PLAYER_VISIBLE_ITEM_2_PAD` | 1 | INT |
| `0x11A` | `PLAYER_VISIBLE_ITEM_3_CREATOR` | 2 | GUID |
| `0x11C` | `PLAYER_VISIBLE_ITEM_3_0` | 8 | INT |
| `0x124` | `PLAYER_VISIBLE_ITEM_3_PROPERTIES` | 1 | TWO_SHORT |
| `0x125` | `PLAYER_VISIBLE_ITEM_3_PAD` | 1 | INT |
| `0x126` | `PLAYER_VISIBLE_ITEM_4_CREATOR` | 2 | GUID |
| `0x128` | `PLAYER_VISIBLE_ITEM_4_0` | 8 | INT |
| `0x130` | `PLAYER_VISIBLE_ITEM_4_PROPERTIES` | 1 | TWO_SHORT |
| `0x131` | `PLAYER_VISIBLE_ITEM_4_PAD` | 1 | INT |
| `0x132` | `PLAYER_VISIBLE_ITEM_5_CREATOR` | 2 | GUID |
| `0x134` | `PLAYER_VISIBLE_ITEM_5_0` | 8 | INT |
| `0x13C` | `PLAYER_VISIBLE_ITEM_5_PROPERTIES` | 1 | TWO_SHORT |
| `0x13D` | `PLAYER_VISIBLE_ITEM_5_PAD` | 1 | INT |
| `0x13E` | `PLAYER_VISIBLE_ITEM_6_CREATOR` | 2 | GUID |
| `0x140` | `PLAYER_VISIBLE_ITEM_6_0` | 8 | INT |
| `0x148` | `PLAYER_VISIBLE_ITEM_6_PROPERTIES` | 1 | TWO_SHORT |
| `0x149` | `PLAYER_VISIBLE_ITEM_6_PAD` | 1 | INT |
| `0x14A` | `PLAYER_VISIBLE_ITEM_7_CREATOR` | 2 | GUID |
| `0x14C` | `PLAYER_VISIBLE_ITEM_7_0` | 8 | INT |
| `0x154` | `PLAYER_VISIBLE_ITEM_7_PROPERTIES` | 1 | TWO_SHORT |
| `0x155` | `PLAYER_VISIBLE_ITEM_7_PAD` | 1 | INT |
| `0x156` | `PLAYER_VISIBLE_ITEM_8_CREATOR` | 2 | GUID |
| `0x158` | `PLAYER_VISIBLE_ITEM_8_0` | 8 | INT |
| `0x160` | `PLAYER_VISIBLE_ITEM_8_PROPERTIES` | 1 | TWO_SHORT |
| `0x161` | `PLAYER_VISIBLE_ITEM_8_PAD` | 1 | INT |
| `0x162` | `PLAYER_VISIBLE_ITEM_9_CREATOR` | 2 | GUID |
| `0x164` | `PLAYER_VISIBLE_ITEM_9_0` | 8 | INT |
| `0x16C` | `PLAYER_VISIBLE_ITEM_9_PROPERTIES` | 1 | TWO_SHORT |
| `0x16D` | `PLAYER_VISIBLE_ITEM_9_PAD` | 1 | INT |
| `0x16E` | `PLAYER_VISIBLE_ITEM_10_CREATOR` | 2 | GUID |
| `0x170` | `PLAYER_VISIBLE_ITEM_10_0` | 8 | INT |
| `0x178` | `PLAYER_VISIBLE_ITEM_10_PROPERTIES` | 1 | TWO_SHORT |
| `0x179` | `PLAYER_VISIBLE_ITEM_10_PAD` | 1 | INT |
| `0x17A` | `PLAYER_VISIBLE_ITEM_11_CREATOR` | 2 | GUID |
| `0x17C` | `PLAYER_VISIBLE_ITEM_11_0` | 8 | INT |
| `0x184` | `PLAYER_VISIBLE_ITEM_11_PROPERTIES` | 1 | TWO_SHORT |
| `0x185` | `PLAYER_VISIBLE_ITEM_11_PAD` | 1 | INT |
| `0x186` | `PLAYER_VISIBLE_ITEM_12_CREATOR` | 2 | GUID |
| `0x188` | `PLAYER_VISIBLE_ITEM_12_0` | 8 | INT |
| `0x190` | `PLAYER_VISIBLE_ITEM_12_PROPERTIES` | 1 | TWO_SHORT |
| `0x191` | `PLAYER_VISIBLE_ITEM_12_PAD` | 1 | INT |
| `0x192` | `PLAYER_VISIBLE_ITEM_13_CREATOR` | 2 | GUID |
| `0x194` | `PLAYER_VISIBLE_ITEM_13_0` | 8 | INT |
| `0x19C` | `PLAYER_VISIBLE_ITEM_13_PROPERTIES` | 1 | TWO_SHORT |
| `0x19D` | `PLAYER_VISIBLE_ITEM_13_PAD` | 1 | INT |
| `0x19E` | `PLAYER_VISIBLE_ITEM_14_CREATOR` | 2 | GUID |
| `0x1A0` | `PLAYER_VISIBLE_ITEM_14_0` | 8 | INT |
| `0x1A8` | `PLAYER_VISIBLE_ITEM_14_PROPERTIES` | 1 | TWO_SHORT |
| `0x1A9` | `PLAYER_VISIBLE_ITEM_14_PAD` | 1 | INT |
| `0x1AA` | `PLAYER_VISIBLE_ITEM_15_CREATOR` | 2 | GUID |
| `0x1AC` | `PLAYER_VISIBLE_ITEM_15_0` | 8 | INT |
| `0x1B4` | `PLAYER_VISIBLE_ITEM_15_PROPERTIES` | 1 | TWO_SHORT |
| `0x1B5` | `PLAYER_VISIBLE_ITEM_15_PAD` | 1 | INT |
| `0x1B6` | `PLAYER_VISIBLE_ITEM_16_CREATOR` | 2 | GUID |
| `0x1B8` | `PLAYER_VISIBLE_ITEM_16_0` | 8 | INT |
| `0x1C0` | `PLAYER_VISIBLE_ITEM_16_PROPERTIES` | 1 | TWO_SHORT |
| `0x1C1` | `PLAYER_VISIBLE_ITEM_16_PAD` | 1 | INT |
| `0x1C2` | `PLAYER_VISIBLE_ITEM_17_CREATOR` | 2 | GUID |
| `0x1C4` | `PLAYER_VISIBLE_ITEM_17_0` | 8 | INT |
| `0x1CC` | `PLAYER_VISIBLE_ITEM_17_PROPERTIES` | 1 | TWO_SHORT |
| `0x1CD` | `PLAYER_VISIBLE_ITEM_17_PAD` | 1 | INT |
| `0x1CE` | `PLAYER_VISIBLE_ITEM_18_CREATOR` | 2 | GUID |
| `0x1D0` | `PLAYER_VISIBLE_ITEM_18_0` | 8 | INT |
| `0x1D8` | `PLAYER_VISIBLE_ITEM_18_PROPERTIES` | 1 | TWO_SHORT |
| `0x1D9` | `PLAYER_VISIBLE_ITEM_18_PAD` | 1 | INT |
| `0x1DA` | `PLAYER_VISIBLE_ITEM_19_CREATOR` | 2 | GUID |
| `0x1DC` | `PLAYER_VISIBLE_ITEM_19_0` | 8 | INT |
| `0x1E4` | `PLAYER_VISIBLE_ITEM_19_PROPERTIES` | 1 | TWO_SHORT |
| `0x1E5` | `PLAYER_VISIBLE_ITEM_19_PAD` | 1 | INT |
| `0x1E6` | `PLAYER_FIELD_INV_SLOT_HEAD` | 46 | GUID |
| `0x214` | `PLAYER_FIELD_PACK_SLOT_1` | 32 | GUID |
| `0x234` | `PLAYER_FIELD_BANK_SLOT_1` | 48 | GUID |
| `0x264` | `PLAYER_FIELD_BANKBAG_SLOT_1` | 12 | GUID |
| `0x270` | `PLAYER_FIELD_VENDORBUYBACK_SLOT_1` | 24 | GUID |
| `0x288` | `PLAYER_FIELD_KEYRING_SLOT_1` | 64 | GUID |
| `0x2C8` | `PLAYER_FARSIGHT` | 2 | GUID |
| `0x2CA` | `PLAYER_FIELD_COMBO_TARGET` | 2 | GUID |
| `0x2CC` | `PLAYER_XP` | 1 | INT |
| `0x2CD` | `PLAYER_NEXT_LEVEL_XP` | 1 | INT |
| `0x2CE` | `PLAYER_SKILL_INFO_1_1` | 384 | TWO_SHORT |
| `0x44E` | `PLAYER_CHARACTER_POINTS1` | 1 | INT |
| `0x44F` | `PLAYER_CHARACTER_POINTS2` | 1 | INT |
| `0x450` | `PLAYER_TRACK_CREATURES` | 1 | INT |
| `0x451` | `PLAYER_TRACK_RESOURCES` | 1 | INT |
| `0x452` | `PLAYER_BLOCK_PERCENTAGE` | 1 | FLOAT |
| `0x453` | `PLAYER_DODGE_PERCENTAGE` | 1 | FLOAT |
| `0x454` | `PLAYER_PARRY_PERCENTAGE` | 1 | FLOAT |
| `0x455` | `PLAYER_CRIT_PERCENTAGE` | 1 | FLOAT |
| `0x456` | `PLAYER_RANGED_CRIT_PERCENTAGE` | 1 | FLOAT |
| `0x457` | `PLAYER_EXPLORED_ZONES_1` | 64 | BYTES |
| `0x497` | `PLAYER_REST_STATE_EXPERIENCE` | 1 | INT |
| `0x498` | `PLAYER_FIELD_COINAGE` | 1 | INT |
| `0x499` | `PLAYER_FIELD_POSSTAT0` | 1 | INT |
| `0x49A` | `PLAYER_FIELD_POSSTAT1` | 1 | INT |
| `0x49B` | `PLAYER_FIELD_POSSTAT2` | 1 | INT |
| `0x49C` | `PLAYER_FIELD_POSSTAT3` | 1 | INT |
| `0x49D` | `PLAYER_FIELD_POSSTAT4` | 1 | INT |
| `0x49E` | `PLAYER_FIELD_NEGSTAT0` | 1 | INT |
| `0x49F` | `PLAYER_FIELD_NEGSTAT1` | 1 | INT |
| `0x4A0` | `PLAYER_FIELD_NEGSTAT2` | 1 | INT |
| `0x4A1` | `PLAYER_FIELD_NEGSTAT3` | 1 | INT |
| `0x4A2` | `PLAYER_FIELD_NEGSTAT4` | 1 | INT |
| `0x4A3` | `PLAYER_FIELD_RESISTANCEBUFFMODSPOSITIVE` | 7 | INT |
| `0x4AA` | `PLAYER_FIELD_RESISTANCEBUFFMODSNEGATIVE` | 7 | INT |
| `0x4B1` | `PLAYER_FIELD_MOD_DAMAGE_DONE_POS` | 7 | INT |
| `0x4B8` | `PLAYER_FIELD_MOD_DAMAGE_DONE_NEG` | 7 | INT |
| `0x4BF` | `PLAYER_FIELD_MOD_DAMAGE_DONE_PCT` | 7 | INT |
| `0x4C6` | `PLAYER_FIELD_BYTES` | 1 | BYTES |
| `0x4C7` | `PLAYER_AMMO_ID` | 1 | INT |
| `0x4C8` | `PLAYER_SELF_RES_SPELL` | 1 | INT |
| `0x4C9` | `PLAYER_FIELD_PVP_MEDALS` | 1 | INT |
| `0x4CA` | `PLAYER_FIELD_BUYBACK_PRICE_1` | 12 | INT |
| `0x4D6` | `PLAYER_FIELD_BUYBACK_TIMESTAMP_1` | 12 | INT |
| `0x4E2` | `PLAYER_FIELD_SESSION_KILLS` | 1 | TWO_SHORT |
| `0x4E3` | `PLAYER_FIELD_YESTERDAY_KILLS` | 1 | TWO_SHORT |
| `0x4E4` | `PLAYER_FIELD_LAST_WEEK_KILLS` | 1 | TWO_SHORT |
| `0x4E5` | `PLAYER_FIELD_THIS_WEEK_KILLS` | 1 | TWO_SHORT |
| `0x4E6` | `PLAYER_FIELD_THIS_WEEK_CONTRIBUTION` | 1 | INT |
| `0x4E7` | `PLAYER_FIELD_LIFETIME_HONORBALE_KILLS` | 1 | INT |
| `0x4E8` | `PLAYER_FIELD_LIFETIME_DISHONORBALE_KILLS` | 1 | INT |
| `0x4E9` | `PLAYER_FIELD_YESTERDAY_CONTRIBUTION` | 1 | INT |
| `0x4EA` | `PLAYER_FIELD_LAST_WEEK_CONTRIBUTION` | 1 | INT |
| `0x4EB` | `PLAYER_FIELD_LAST_WEEK_RANK` | 1 | INT |
| `0x4EC` | `PLAYER_FIELD_BYTES2` | 1 | BYTES |
| `0x4ED` | `PLAYER_FIELD_WATCHED_FACTION_INDEX` | 1 | INT |
| `0x4EE` | `PLAYER_FIELD_COMBAT_RATING_1` | 20 | INT |

A visible item is twelve uint32s: creator guid (2), then eight ints, then properties (one two-short), then pad. Of those eight, the 1.12 visible-slot write stores the item entry, the permanent enchant, and the temporary enchant. The other five ints in that block are not written. The properties word and the pad are described under Visible item, below.

Equipment, backpack, bank, bank bags, buyback, and keyring rows are guid arrays. Divide the size by 2 for the guid count.

`PLAYER_SKILL_INFO_1_1` is 384 two-short slots. The header does not split them. `PLAYER_FIELD_COMBAT_RATING_1` is 20 ints. The header does not name them.

## ITEM

`ITEM_END` is `0x030`.

| Index | Name | Size | Type |
|---:|---|---:|---|
| `0x006` | `ITEM_FIELD_OWNER` | 2 | GUID |
| `0x008` | `ITEM_FIELD_CONTAINED` | 2 | GUID |
| `0x00A` | `ITEM_FIELD_CREATOR` | 2 | GUID |
| `0x00C` | `ITEM_FIELD_GIFTCREATOR` | 2 | GUID |
| `0x00E` | `ITEM_FIELD_STACK_COUNT` | 1 | INT |
| `0x00F` | `ITEM_FIELD_DURATION` | 1 | INT |
| `0x010` | `ITEM_FIELD_SPELL_CHARGES` | 5 | INT |
| `0x015` | `ITEM_FIELD_FLAGS` | 1 | INT |
| `0x016` | `ITEM_FIELD_ENCHANTMENT` | 21 | INT |
| `0x02B` | `ITEM_FIELD_PROPERTY_SEED` | 1 | INT |
| `0x02C` | `ITEM_FIELD_RANDOM_PROPERTIES_ID` | 1 | INT |
| `0x02D` | `ITEM_FIELD_ITEM_TEXT_ID` | 1 | INT |
| `0x02E` | `ITEM_FIELD_DURABILITY` | 1 | INT |
| `0x02F` | `ITEM_FIELD_MAXDURABILITY` | 1 | INT |

`ITEM_FIELD_ENCHANTMENT` is 21 ints. The header does not split them.

`ITEM_FIELD_SPELL_CHARGES` is 5 ints. The header does not name each charge.

## CONTAINER

`CONTAINER_END` is `0x07A`.

| Index | Name | Size | Type |
|---:|---|---:|---|
| `0x030` | `CONTAINER_FIELD_NUM_SLOTS` | 1 | INT |
| `0x031` | `CONTAINER_ALIGN_PAD` | 1 | BYTES |
| `0x032` | `CONTAINER_FIELD_SLOT_1` | 72 | GUID |

`CONTAINER_FIELD_SLOT_1` is 72 uint32s, type guid, so 36 contained-item guids.

## GAMEOBJECT

`GAMEOBJECT_END` is `0x01A`.

| Index | Name | Size | Type |
|---:|---|---:|---|
| `0x006` | `OBJECT_FIELD_CREATED_BY` | 2 | GUID |
| `0x008` | `GAMEOBJECT_DISPLAYID` | 1 | INT |
| `0x009` | `GAMEOBJECT_FLAGS` | 1 | INT |
| `0x00A` | `GAMEOBJECT_ROTATION` | 4 | FLOAT |
| `0x00E` | `GAMEOBJECT_STATE` | 1 | INT |
| `0x00F` | `GAMEOBJECT_POS_X` | 1 | FLOAT |
| `0x010` | `GAMEOBJECT_POS_Y` | 1 | FLOAT |
| `0x011` | `GAMEOBJECT_POS_Z` | 1 | FLOAT |
| `0x012` | `GAMEOBJECT_FACING` | 1 | FLOAT |
| `0x013` | `GAMEOBJECT_DYN_FLAGS` | 1 | INT |
| `0x014` | `GAMEOBJECT_FACTION` | 1 | INT |
| `0x015` | `GAMEOBJECT_TYPE_ID` | 1 | INT |
| `0x016` | `GAMEOBJECT_LEVEL` | 1 | INT |
| `0x017` | `GAMEOBJECT_ARTKIT` | 1 | INT |
| `0x018` | `GAMEOBJECT_ANIMPROGRESS` | 1 | INT |
| `0x019` | `GAMEOBJECT_PADDING` | 1 | INT |

## DYNAMICOBJECT

`DYNAMICOBJECT_END` is `0x010`.

| Index | Name | Size | Type |
|---:|---|---:|---|
| `0x006` | `DYNAMICOBJECT_CASTER` | 2 | GUID |
| `0x008` | `DYNAMICOBJECT_BYTES` | 1 | BYTES |
| `0x009` | `DYNAMICOBJECT_SPELLID` | 1 | INT |
| `0x00A` | `DYNAMICOBJECT_RADIUS` | 1 | FLOAT |
| `0x00B` | `DYNAMICOBJECT_POS_X` | 1 | FLOAT |
| `0x00C` | `DYNAMICOBJECT_POS_Y` | 1 | FLOAT |
| `0x00D` | `DYNAMICOBJECT_POS_Z` | 1 | FLOAT |
| `0x00E` | `DYNAMICOBJECT_FACING` | 1 | FLOAT |
| `0x00F` | `DYNAMICOBJECT_PAD` | 1 | BYTES |

## CORPSE

`CORPSE_END` is `0x026`.

| Index | Name | Size | Type |
|---:|---|---:|---|
| `0x006` | `CORPSE_FIELD_OWNER` | 2 | GUID |
| `0x008` | `CORPSE_FIELD_FACING` | 1 | FLOAT |
| `0x009` | `CORPSE_FIELD_POS_X` | 1 | FLOAT |
| `0x00A` | `CORPSE_FIELD_POS_Y` | 1 | FLOAT |
| `0x00B` | `CORPSE_FIELD_POS_Z` | 1 | FLOAT |
| `0x00C` | `CORPSE_FIELD_DISPLAY_ID` | 1 | INT |
| `0x00D` | `CORPSE_FIELD_ITEM` | 19 | INT |
| `0x020` | `CORPSE_FIELD_BYTES_1` | 1 | BYTES |
| `0x021` | `CORPSE_FIELD_BYTES_2` | 1 | BYTES |
| `0x022` | `CORPSE_FIELD_GUILD` | 1 | INT |
| `0x023` | `CORPSE_FIELD_FLAGS` | 1 | INT |
| `0x024` | `CORPSE_FIELD_DYNAMIC_FLAGS` | 1 | INT |
| `0x025` | `CORPSE_FIELD_PAD` | 1 | INT |

## Packing the field list does not define

The 5875 header names each slot and its width. It does not define aura nibbles, the quest-log words, flag bits, or appearance bytes. The notes below are only what the 1.12 sources in that same tree state (`SpellAuraDefines.h`, `SpellAuras.cpp`, `Player.h`, `UnitDefines.h`, `SharedDefines.h`). Anything those files do not name is not defined.

### Aura flags, levels, and applications

`MAX_AURAS` is 48. The comment says the aura block is 12 times 4 bytes, one byte per aura. Slot 0 is the least significant bits of the first uint32.

`UNIT_FIELD_AURAFLAGS` (`0x05F`, 6 uint32s) stores 4 bits per aura and 8 auras per uint32. The word is `slot >> 3`. The shift is `(slot & 7) << 2`. Slot 0 is bits 0–3. Slot 1 is bits 4–7 of that same byte. The nibble is `AuraFlags`: cancelable `0x01`, effect 2 `0x02`, effect 1 `0x04`, effect 0 `0x08`, mask `0x0F`.

`UNIT_FIELD_AURALEVELS` (`0x065`, 12 uint32s) stores one byte per aura, four auras per uint32. The word is `slot / 4`. The shift is `(slot % 4) * 8`. Slot 0 is the least significant byte.

`UNIT_FIELD_AURAAPPLICATIONS` (`0x071`, 12 uint32s) uses that same byte layout. The stored byte is the stack count minus one. The comment says the field expects count minus one so the client shows the right amount, and the write saturates so the byte does not overflow.

### Quest log

There are 20 slots. `PLAYER_QUEST_LOG_n_1` is one uint32. `PLAYER_QUEST_LOG_n_2` is the next two, so each slot is three uint32s. Slot `n` (1 through 20) starts at `0x0C6 + (n - 1) * 3`. `Player.h` names the three words:

| Word | Stores |
|---:|---|
| 0 | quest id |
| 1 | four 6-bit counters, then an 8-bit state. The comment is "counters 6bits+6bits+6bits+6bits + state 8bits". Counter `c` is bits `c * 6`, mask `0x3F`. The state is written at byte offset 3. `QUEST_STATE_NONE` is `0x0000`, `QUEST_STATE_COMPLETE` is `0x0001`, `QUEST_STATE_FAIL` is `0x0002`. |
| 2 | timer |

### Dead, lootable, tapped, in combat, sheathed

| Meaning | `UNIT_FIELD_FLAGS` `0x02E` | `UNIT_DYNAMIC_FLAGS` `0x08F` |
|---|---|---|
| dead | not defined | `UNIT_DYNFLAG_DEAD` `0x0020` |
| lootable | not defined | `UNIT_DYNFLAG_LOOTABLE` `0x0001` |
| tapped | not defined | `UNIT_DYNFLAG_TAPPED` `0x0004` (comment `Lua_UnitIsTapped`). `UNIT_DYNFLAG_TAPPED_BY_PLAYER` is `0x0008`. |
| in combat | `UNIT_FLAG_IN_COMBAT` `0x00080000` (comment: unit is engaged in combat) | not defined |
| sheathed | `UNIT_FLAG_SHEATHE` `0x40000000`. The comment says never seen in sniffs. | not defined |

`UNIT_FLAG_LOOTING` is `0x00000400`. The comment says it displays the loot animation. It is not named lootable.

### Visible item, enchant, and skill

One visible slot is 12 uint32s. Creator is the first two. The next word is the item entry. The next is the permanent enchant. The next is the temporary enchant. Words at +5 through +9 are not written. The properties word is two int16s. The low half is the random-property id. The pad word is the suffix factor.

`ITEM_FIELD_ENCHANTMENT` is seven slots of three uint32s: enchant id, duration, charges. Slot 0 is permanent, 1 is temporary, 3 through 6 are random-suffix enchants. Slot index 2 is the inspected-count constant, not a named slot, and the field is still 21 ints.

`ITEM_FIELD_SPELL_CHARGES` is five int32s, one per item spell. A negative count means the item is destroyed when the charges run out.

One skill is three uint32s, and each uint32 holds two int16s. There are 128 groups in the 384-value field. The client fills 0 through 126.

| Word | Low int16 | High int16 |
|---:|---|---|
| 0 | skill id | step |
| 1 | current | max |
| 2 | temporary bonus | permanent bonus |

`PLAYER_FIELD_COMBAT_RATING_1` is 20 ints at `0x4EE`, and `PLAYER_END` is `0x502`. The 1.12.1.5875 header names the array and does not name the twenty slots. The 1.11.2 header ends at the watched-faction index, so these twenty ints are new in this build and still unnamed. A 24-wide combat-rating array is a later header.

`PLAYER_BYTES_2` byte 1 is `UNK1`. The 1.12 player code writes `0xEE` there when it creates a character and when it loads one, and it does not save that byte. `UNIT_FIELD_BYTES_2` byte 0 is sheath (`0` unarmed, `1` melee, `2` ranged). Byte 1 holds PvP `0x01` and FFA `0x04`. Byte 2 is named pet flags and has no 1.12 bit list. Byte 3 is `UNKNOWN` on this build. The header comment says the shapeshift form occupies that byte in TBC. Pet rename and pet abandon are documented as moving onto byte 2 in TBC, so this build does not list those bits here.

Sheath state that the 1.12 code writes is not that flag. It is byte 0 of `UNIT_FIELD_BYTES_2`: `0` unarmed, `1` melee, `2` ranged. Stand-state dead is value `7` in byte 0 of `UNIT_FIELD_BYTES_1`. Neither is a flag bit.

### `PLAYER_BYTES` and `PLAYER_BYTES_2`

The header does not define these bytes. `Player.h` does. Byte offset 0 is the least significant byte.

| Field | Byte 0 | Byte 1 | Byte 2 | Byte 3 |
|---|---|---|---|---|
| `PLAYER_BYTES` `0x0C1` | skin | face | hair style | hair color |
| `PLAYER_BYTES_2` `0x0C2` | facial style | not defined (`UNK1`) | bank bag slots | rest state |

`PLAYER_FIELD_BYTES` at `0x4C6` and `PLAYER_FIELD_BYTES2` at `0x4EC` are different fields.

## Which bits to set for the first player

The mask is a count byte, then that many uint32s. Bit `i` of the whole mask (bit `i % 32` of word `i / 32`) means values slot `i` follows. For a player who can stand in the world, set at least:

- 0 and 1, the guid
- 2, type `0x19`
- 4, scale `1.0`
- `0x016` and `0x01C`, health and max health
- `0x022` level, `0x023` faction
- `0x024` race, class, gender, power
- `0x083` and `0x084`, display id and native display id

The create packet that carries this mask is in [Protocol](protocol.md). Update type `3` is `CREATE_OBJECT2`. Type `0` is a later values update. Type `4` is the list of guids that left range. Display id resolution is [Characters](characters.md).
