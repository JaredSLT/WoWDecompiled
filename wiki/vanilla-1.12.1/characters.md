# Characters

A character on the select screen and a player in the world use the same chain. The update field or the character-list bytes name a display id. `CreatureDisplayInfo.dbc` names a model and, for a player, an extra record. `CreatureModelData.dbc` names the `.mdx`. `CreatureDisplayInfoExtra.dbc` names the race, sex, skin, face, hair, and ten item displays. Section textures and hair geosets come from `CharSections.dbc` and `CharHairGeosets.dbc`.

The headers below were read from this install. The column order is the WoWDBDefs layout whose build range contains 1.12.1.5875. A `locstring` is eight string offsets then one uint32 flags: enUS, koKR, frFR, deDE, zhCN, zhTW, esES, esMX, flags. Field counts match that expansion.

| File | Rows | Fields | Record bytes |
|---|---:|---:|---:|
| `ChrRaces.dbc` | 9 | 29 | 116 |
| `ChrClasses.dbc` | 9 | 17 | 68 |
| `CharSections.dbc` | 3671 | 10 | 40 |
| `CharHairGeosets.dbc` | 148 | 6 | 24 |
| `CreatureDisplayInfo.dbc` | 10534 | 12 | 48 |
| `CreatureModelData.dbc` | 430 | 16 | 64 |
| `CreatureDisplayInfoExtra.dbc` | 6939 | 19 | 76 |
| `AreaTable.dbc` | 1081 | 25 | 100 |
| `SoundEntries.dbc` | 4623 | 29 | 116 |
| `Spell.dbc` | 22357 | 173 | 692 |

## From a display id to a mesh

`CreatureDisplayInfo` columns, in order: id, model id, sound id, extra display id, scale, alpha, three texture names, size class, blood id, npc sound id. No portrait column in this build.

`CreatureModelData` columns, in order: id, flags, model path, size class, scale, blood id, footprint texture, footprint length, footprint width, footprint particle scale, foley material, footstep shake, death thud shake, sound id, collision width, collision height. The path is an `.mdx` inside the archives. Multiply the model's scale by the display's scale.

If the extra display id is 0, the creature is that model plus the three texture names. If it is not 0, the extra record takes over the appearance:

| Column | Use |
|---|---|
| display race, display sex | which section and hair rows apply |
| skin, face, hair style, hair color, facial hair | indices into those rows |
| ten npc item displays | equipment on an NPC |
| bake name | the pre-baked texture, when present |

This build has ten item slots here, not eleven, and no flags word. That wider layout starts in 2.0.

## Sections and hair

`CharSections` rows match race, sex, base section, variation, and color. `TextureName` is three strings, not a localized string. Flags is one int. On human rows in this install the base-section value is the body layer:

| Value | Texture it names |
|---:|---|
| 0 | skin (`HumanMaleSkin`, `HumanFemaleSkin`) |
| 1 | lower face |
| 2 | facial hair |
| 3 | hair (`Hair00_00`) |
| 4 | underwear (`NakedPelvisSkin`) |

The three texture names are the BLP files composited onto that layer. `ItemDisplayInfo` geoset groups and helmet visibility ids are what hide or show those layers. `HelmetGeosetVisData` is the table that pairs a helmet geoset with a visibility id. Its columns are not expanded here.

The 5875 character component, in the [character-model note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/character-model.md) (CC BY 4.0), disables geosets 0 through `0x6A4`, enables geoset 0, then enables sixteen group bases: `1`, `0x65`, `0xC9`, `0x12D`, `0x191`, `0x1F5`, `0x259`, `0x2BE`, `0x321`, `0x385`, `0x3E9`, `0x44D`, `0x4B1`, `0x515`, `0x579`, `0x5DD`. Group 0, group 1, and group 2 are the three geoset ints on the item-display row. The body branches that follow are:

- Scalp present: disable `0x191` through `0x1F3`, enable `0x191` plus group 0. No scalp, and a chest section is present: enable `0x321` plus group 0.
- Body section, and only when that component's skin bytes are clear: enable `0x321` plus group 0.
- Robe bit on the chest or the legs, section 2: disable `0x1F5` through `0x257`, `0x386` through `0x3E7`, `0x44C` through `0x4AF`, and `0x514` through `0x577`, and enable `0x515` plus group 2. Without that bit, boots enable `0x385` and `0x1F5` plus group 0, legs enable `0x385` plus group 1, and a bare leg enables `0x385`.
- Gloves, skipped when a robe is present: enable `0x4B1` plus group 0.
- Helm skirt: enable `0x4B1`, and also `0x4B2` when there is no robe.
- Second body section: enable `0x3E9` plus group 1. Legs section 0 enables `0x44E` plus group 0, and that enable is skipped when a robe or gloves are present.
- Cloak: disable `0x5DC` through `0x63F`, enable `0x5DD` plus group 0.

The note names those gates scalp, chest, body, legs, boot, glove, and cloak. It does not give the paper-doll slot index for each gate. The pointers those gates read sit on the component at +`0x4b0` (body, section 0, and only when bytes +`0x26c` through +`0x284` are all zero), +`0x4b0` again for section 1, +`0x4b4` (chest, and the robe test on section 2), +`0x4bc` (legs, section 0 and section 1, and the other robe test on section 2), +`0x4c0` (boots), +`0x4c8` (scalp), +`0x4cc` (gloves), and +`0x4d0` (cloak). Helm skirt is the flag at +`0xc`, not one of those pointers.

`CharHairGeosets` rows match race, sex, and variation. `GeosetID` is the geoset to show on the model. The same note returns `max(1, geosetId)` for that hair geoset. `Showscalp` says whether the scalp geoset stays visible. Variation type and color are not columns in this build.

The section grid index is `sectionType + 5 * (sex + 2 * race)`. A row whose flags bit 0 is clear is a base row. The composite target is 256 by 256 RGB565, pitch `0x200` bytes. Groups 0, 1, 2, 8, and 9 occupy the left 128 columns. Groups 3, 4, 5, 6, and 7 occupy the right 128. A base skin copies its rectangle in place. An overlay is taken from the source origin into that rectangle. Alpha depth 0 replaces the pixels. Depth 1 is a one-bit key. Depth 2 and above blend four levels. The source weights are 0, `0x5555`, `0xAAAA`, and `0x10000`. The blend is `(source * sourceWeight + destination * destinationWeight) >> 16`. The destination weights the blend uses are `0xAAAA` for coverage 1 and `0x5555` for coverage 2. Coverage 0 leaves the destination pixel. Coverage 3 replaces it with the source. [Format bytes](re7-formats.md). Palette red rounds as `(R + 4) >> 3` and green as `(G + 2) >> 2`, then Floyd–Steinberg spreads the error by 7, 5, 3, and 1. An 8-bit alpha contributes `alpha >> 6`. A 4-bit alpha contributes the nibble shifted right by 2. A 1-bit alpha contributes the bit shifted left by 1. Those two-bit values pack with the masks `0x03`, `0x0C`, `0x30`, and `0xC0`. Alpha depth 0 uses device format 5 and the replace blit. Depths 1, 4, and 8 use device format 9. That format number is not the blit depth. The blue channel of the palette-to-RGB565 pack is not printed. Facial hair reads the three source ints at component +`0x18`, +`0x1c`, and +`0x20`, adds `0x64`, `0x12C`, and `0xC8` in that order, and stores those sums at +`0x148`, +`0x150`, and +`0x14c` in that order. The second sum is the one written to +`0x150`.

The component object is `0x4e4` bytes. Appearance lands at race +`0x18`, sex +`0x1c`, hair color +`0x20`, skin color +`0x24`, face type +`0x2c`, facial hair +`0x30`, and hair style +`0x34`. +`0x28` is a gap. The render handle is +`0x38`. +`0x08` is a full rebuild, +`0x0a` is geoset-dirty, +`0x10` is a 10-bit dirty mask where `-1` means every bit, and +`0x3c` is the paper-doll or bake-target flag. If that bake target is set, or nothing is dirty, the driver runs only the geoset selector and returns. The force argument skips a throttle whose counter is compared with `0x100`. The base-skin blit still requires skin-grid cell 0 to be non-null. A race or sex change runs every composite handler with no dirty-bit test. Eight equipment layer choosers set dirty bits `0x1` through `0x80`. Installing attachments also ORs `0x18` into the same mask.

The 256-by-256 target sits at +`0x184`. The skin-section grid at +`0x188` is 5 rows by 8 columns. The equipment grid at +`0x228` is 10 by 16. The note prints both index forms `(slot << 4) + sub` and `(layer << 4) + slot` and does not say whether those names are the same axes. A parallel display-info pointer grid is at +`0x248`. Display-info pointers for equipped slots start at +`0x4a8`, indexed by body slot. Customization categories are 0 skin color (+`0x24`), 1 face type (+`0x2c`), 2 hair style (+`0x34`), 3 hair color (+`0x20`), and 4 facial hair (+`0x30`). Head overlay cells are face at +`0x1a8` and +`0x1ac` (face type, skin color), facial hair at +`0x1c8` and +`0x1cc` (facial hair, hair color), and hair at +`0x1ec` and +`0x1f0` (hair style, hair color). The skin apply also writes face-overlay cells at +`0x208` and +`0x20c`.

The section cache is a three-pass group of rows that must already be sorted by race, sex, section type, variation, and color. Variation must be dense inside each group, or the build returns 0. Each aggregated record is 12 bytes: color count, base count, then the id array. The lookup text also says the grid record stride is 32 bytes and does not reconcile that with the 12-byte record. The stored id is the row's id column, later used as an id index. A skin-grid cell holds a texture wrapper. The image is wrapper +`0x18`. The mip-pointer array is image +`0x120`. Width and height are image +`0x144` and +`0x148`. Format is image +`0x11c`. Image +`0x14c` is read and discarded. On the wrapper, width is +`0x1c`, mip count is +`0x28`, and format is +`0x30`. The destination argument is a mip-pointer array. The 2-bit coverage plane is appended after the RGB565 plane, at byte offset `height * source pitch`. A fill that skips the mip-count computation leaves that count at 0, and the replace blit then copies nothing. Section textures are created as graphics format 9. The fill call passes texture kind 5 when the region is 0 and kind 9 otherwise.

`CharacterFacialHairStyles` file rows are `0x24` bytes and 9 columns, with no id in the record. Memory stride is `0x28` because a row ordinal is synthesized at +`0x24`. The three ints at +`0x0c`, +`0x10`, and +`0x14` are copied and have no reader in the functions opened. `CharHairGeosets` is the 24-byte row above, and the field at +`0x14` is copied and has no reader in the functions opened. [Format bytes](re7-formats.md). Building a component copies a packed index block of 91 dwords (`0x5b`) to +`0x18`, zeroes the handle grids, and reapplies skin, hair, and facial hair. Cloning copies the same index block, add-refs the grids at +`0x188`, +`0x228`, and +`0x248`, and sets the dirty mask to `-1`. The model-manager cache record is `0xc8` bytes plus a variable tail. The model id is +`0x34`, the name key is +`0x38`, and the reference count is +`0xbc`. The bucket is the key masked with the table mask. The record is destroyed when the count reaches zero. An equipment texture filename is patched with a sex-indexed letter written at `strlen − 5`. Sex 0 writes M and sex 1 writes F. [Format bytes](re7-formats.md). The composition path is integer, index, and pointer arithmetic. It does not use floating point.

Base colours occupy slots `[0, baseCount)`. An overlay row, flags bit 0 set, is stored at `baseCount + colorIndex`. The grid is `(2 * maxRace + 2) * 5` entries by 8 columns. `maxRace` is the loaded maximum. The note does not print that maximum as a literal. Section types are 0 skin, 1 face, 2 facial hair, 3 hair, and 4 underwear. A skin-detail or face overlay fills only when the skin-colour index is strictly below the base-row count of section 0. The 3D body skin binds to model texture unit 8 and does not write a composite cell. Underwear binds to model texture unit 6 and likewise writes no cell. Head sub-layer 0 dirties composite group 9. Sub-layers 1 and 2 dirty group 8.

Equipment uses a body-slot by layer table of region codes. Unused is `-1`. Slots 0 and 1 are `-1` on every layer. Layers 8 and 9 are −1 for every body slot. [Format bytes](re7-formats.md). Layers 0 through 7, for body slots 2 through 9:

| Body slot | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 |
|---:|---:|---:|---:|---:|---:|---:|---:|---:|
| 2 | 0 | 0 | -1 | 0 | 0 | -1 | -1 | -1 |
| 3 | 1 | 1 | -1 | 1 | 1 | 1 | 1 | -1 |
| 4 | -1 | -1 | -1 | -1 | -1 | 2 | -1 | -1 |
| 5 | -1 | -1 | -1 | -1 | -1 | 0 | 0 | -1 |
| 6 | -1 | -1 | -1 | -1 | -1 | -1 | 2 | 0 |
| 7 | -1 | 2 | -1 | -1 | -1 | -1 | -1 | -1 |
| 8 | -1 | 3 | 0 | -1 | -1 | -1 | -1 | -1 |
| 9 | -1 | -1 | -1 | 4 | 4 | -1 | -1 | -1 |

These body slots are not paper-doll indexes. Held items are body slots 15, 16, and 17. The note names four attach-point results for them: 27, 31, 33 minus 1 when a low byte is nonzero, or 28. It does not say which slot selects which result.

`ChrRaces` gives the glue screen its defaults: male and female display ids, the client file prefix, the client file string used in the `%s%s_%s%s.mdx` pattern, and the localized name. There are nine races. `ChrClasses` has nine rows. Its localized name, filename, power type (`DisplayPower`), and flags are the class list on the create screen.

Character create sends the race, class, gender, skin, face, hair style, hair color, and facial hair as the bytes in [Protocol](protocol.md). The server stores them. The client of another player does not receive those bytes on the character list only. In the world they come back as player bytes at update index `0xC1` and as the display id at `0x83`.

## Area and sound

`AreaTable` columns through the name: id, continent (a `Map.dbc` id), parent area, area bit, flags, sound provider, underwater provider, ambience, zone music, intro sound, exploration level, then `AreaName_lang`. After the name: faction group mask and four liquid-type ids. The zone text on the screen is the enUS name for the area id in the character list or the object update.

`SoundEntries` is the file list a sound id points at. Columns: id, type, name, ten file names, ten frequencies, directory, volume, flags, min distance, cutoff, EAX. `ChrRaces.ExplorationSoundID` and `CreatureModelData.SoundID` are foreign keys into this table or into `CreatureSoundData.dbc`, as the column type says. Play `DirectoryBase` plus `File[n]`.

## Spells

`Spell.dbc` is 22,357 rows and 173 fields. The 1.12 layout has 86 logical columns. Four of them are localized (`Name_lang`, `NameSubtext_lang`, `Description_lang`, `AuraDescription_lang`). The effect arrays are three wide: effect, dice, points, aura, targets, radius, and the rest of that family. Reagents are eight ints plus eight counts. Totems are two. Visual ids are two. That expansion is 173 uint32-sized fields, which matches this file.

A cast does not re-derive damage on the client. `CMSG_CAST_SPELL` sends the spell id and the target block. The server answers `SMSG_SPELL_START` and `SMSG_SPELL_GO`. The client looks up `SpellVisualID` in `SpellVisual.dbc` and plays that row on the caster. The icon is `SpellIconID` into `SpellIcon.dbc`. Cooldown and cost are `RecoveryTime`, `ManaCost`, and `CastingTimeIndex`. Those columns light a button. The server still decides the hit.

`SpellVisual.dbc` on this install is 2,165 rows, 16 fields, 64-byte records, and the string block is 1 byte (a single NUL, no strings). The 1.12 columns, in order, are id, precast kit, cast kit, impact kit, state kit, channel kit, has-missile, missile model, missile path type, missile attachment, missile sound, has-area-effect, area model, area kit, anim-event sound, flags. Each kit id is a row of `SpellVisualKit.dbc` (1,772 rows, 35 fields, 140-byte records). `SpellVisualEffectName.dbc` is 775 rows and 5 fields and holds the effect path. `SpellIcon.dbc` is 1,033 rows and 2 fields: id and path. Play the precast kit during the wind-up, the cast kit when the cast starts, and the impact kit on `SMSG_SPELL_GO`.
