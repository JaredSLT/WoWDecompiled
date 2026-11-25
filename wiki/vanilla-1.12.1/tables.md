# More tables

Column order is the WoWDBDefs layout whose build range contains 1.12.1.5875. A locstring is eight string offsets and one uint32 flags: enUS, koKR, frFR, deDE, zhCN, zhTW, esES, esMX, flags. A plain string is one offset. Where this install was measured, the field count is in the heading.

Character, map, area, sound, and spell columns stay in [Characters](characters.md) and [Formats](formats.md).

## Spell visuals

`SpellVisualKit.dbc` is 1,772 rows, 35 fields, 140-byte records. Columns: id, kit type, anim id, head effect, chest effect, base effect, left hand, right hand, breath, three special effects, world effect, sound id, shake id, four character procs, then four floats each of param 0, 1, 2, and 3. Weapon-specific effects are not columns yet.

`SpellVisualEffectName.dbc` is 775 rows and 5 fields: id, name, filename, attach point, area-effect size.

`SpellIcon.dbc` is 1,033 rows and 2 fields: id, texture filename.

Play a kit by reading those effect ids and the effect filename. The anim id is an `AnimationData` row.

## Items on a body

`ItemDisplayInfo.dbc` is 29,604 rows, 23 fields, 92-byte records. Columns: id, two model names, two model textures, inventory icon, three geoset groups, flags, spell visual id, group sound index, two helmet geoset visibility ids, eight texture names, item visual. A chest or helm uses the geoset groups to show or hide body geosets. The icon string is the paper-doll texture. There is one icon, not two.

## Animation names

`AnimationData.dbc` columns: id, name, weapon flags, body flags, the int at file +0x10, flags, fallback id. The row reader copies that int and does not test it. The four id-index consumers opened on [Format bytes](re7-formats.md) do not read it. The executable does not name it. The fallback is the id to play when the model has no sequence with that id. Stand, walk, and run in [Simulation](simulation.md) are ids 0, 4, and 5. Every other id this executable compares or stores is on [Animation ids](re7-anim.md). This table is the name for an id that page does not branch on.

## Spell timing

`SpellCastTimes.dbc`: id, base milliseconds, per level, minimum.

`SpellDuration.dbc`: id, duration, duration per level, max duration. All milliseconds.

`SpellRange.dbc`: id, min float, max float, flags, then two locstrings (display name and short name). One min and one max. The later enemy-versus-friendly pair is not this build.

`SpellRadius.dbc`: id, radius, radius per level, radius max.

`SpellCategory.dbc`: id, flags. No name column.

`Spell.dbc` already points at these by `CastingTimeIndex`, `DurationIndex`, `RangeIndex`, and `EffectRadiusIndex`.

## Character creation rows

`CharBaseInfo.dbc` has no id. Two bytes: race id, class id. A pair present in the file is a legal combination on the create screen.

`CharStartOutfit.dbc`: id, race byte, class byte, sex byte, outfit id byte, then 12 item ids, 12 display item ids, 12 inventory types.

`CharVariations.dbc` has no id: race, sex, four texture-hold layers.

`CharacterFacialHairStyles.dbc` does not store the id in the record: race, sex, variation, six geoset ids.

## World lighting and map UI

`Light.dbc`: id, continent, three floats of position, falloff start, falloff end, five light-param ids.

`LightParams.dbc` is nine columns. The reader loads them and does not name them. Column +`0` is the band-group id. +`4` is an integer later converted to a float. +`8` is a `LightSkybox` id, and the skybox name comes from that file. +`0xc` is copied, and no reader of that copy was found. +`0x10` through +`0x20` are five floats, lerped as floats and not tested as a flag mask. A public list names highlight sky, glow, water alphas, ocean alphas, and flags on those columns. The reader does not. [View](re-view.md) records the same loads.

`LiquidType.dbc`: id, name, flags, spell id. The ADT liquid kind picks a row. The spell is the one applied while you stand in it.

`LoadingScreens.dbc` was measured earlier as 40 rows, 3 fields, 12-byte records: id, name, filename. That matches the column list.

`WorldMapArea.dbc`: id, map id, area id, area name, then floats loc left, right, top, bottom. `GetPlayerMapPosition` is the world position normalized across that rectangle for the current map. Y in the UI is top to bottom of that box. The wiki does not yet give the exact normalization, only these edges.

`WorldMapContinent.dbc`: id, map id, left, right, top, bottom as ints, two offset floats, scale, taxi min pair, taxi max pair.

`AreaTrigger.dbc`: id, continent, three position floats, radius, box length, width, height, yaw. A point inside the radius or the box fires the trigger.

## Faction, skill, talent, taxi

`Faction.dbc`: id, reputation index, four race masks, four class masks, four bases, four flags, parent faction id, then two locstrings (name, description).

`FactionTemplate.dbc`: id, faction, flags, faction group, friend group, enemy group, four enemies, four friends. Unit faction template at update index `0x23` is this id.

`SkillLine.dbc`: id, category, skill cost id, locstring name, locstring description, spell icon id.

`Talent.dbc`: id, tab, tier, column, nine spell ranks, three prerequisite talents, three prerequisite ranks, flags, required spell. `TalentTab.dbc`: id, locstring name, icon, race mask, class mask, order, background file.

`TaxiNodes.dbc`: id, continent, three position floats, locstring name, two mount creature ids (alliance, horde).

## Sound

`ZoneMusic.dbc`: id, set name, two silence minimums, two silence maximums, two sound ids. `SoundAmbience.dbc`: id, two ambience sound ids. `AreaTable` points at these. Silence is the gap between tracks, in milliseconds.

## Creatures that cast

`CreatureSpellData.dbc`: id, four spell ids, four availability ints. The creature query's spell-data id is this row.
