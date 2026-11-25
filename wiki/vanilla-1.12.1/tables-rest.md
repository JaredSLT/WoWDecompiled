# Remaining table columns

Same rule as [Tables](tables.md). A locstring is eight offsets and one flags uint32. Build range is the WoWDBDefs block that contains 1.12.1.5875. Weather and GemProperties have no 5875 layout.

`QuestInfo`: id, locstring name. `QuestSort`: id, locstring name.

`Emotes`: id, slash command, animation id, flags, spec proc, spec proc param, sound id. The animation id is an `AnimationData` row. `EmotesText`: id, name, emote id, sixteen text ids.

`SpellFocusObject`: id, locstring name.

`AreaPOI`: id, importance, icon, faction template, three position floats, continent, flags, area id, locstring name, locstring description, world-state id.

`BankBagSlotPrices`: id, cost. `StableSlotPrices`: id, cost.

`ChatChannels`: id, flags, faction group, locstring name, locstring shortcut.

`Cfg_Categories` has no id: an unknown int, region id, locstring name. `Cfg_Configs`: id, realm type, player killing allowed, roleplaying.

`CreatureType`: id, locstring name, flags. `CreatureFamily`: id, min scale, min scale level, max scale, max scale level, two skill lines, pet food mask, locstring name, icon file.

`ItemSet`: id, locstring name, 17 item ids, 8 set spells, 8 thresholds, required skill, required skill rank.

`ItemSubClass` has no id: class, subclass, prerequisite proficiency, postrequisite proficiency, flags, display flags, parry sequence, ready sequence, attack sequence, swing size, locstring display name, locstring verbose name. The three sequences are `AnimationData` ids for that weapon.

`Lock`: id, eight types, eight indexes, eight skills, eight actions. `LockType`: id, three locstrings (name, resource, verb), cursor name.

`Resistances`: id, flags, fizzle sound, locstring name.

`SkillLineAbility`: id, skill line, spell, race mask, class mask, exclude race, exclude class, min skill, superseded by spell, acquire method, trivial high, trivial low, abandonable, two character-point ints.

`SkillTiers`: id, 16 costs, 16 values.

`SoundProviderPreferences`: id, description, flags, then the EAX environment fields (selection, decay, size, diffusion, room, room HF, decay HF ratio, reflections, reflections delay, reverb, reverb delay, rolloff, air absorption, room LF, decay LF ratio, echo time, echo depth, modulation time, modulation depth, HF reference, LF reference). This is the reverb row `AreaTable` and `WMOAreaTable` point at. The client applies it through FMOD's EAX calls when the flag says to.

`SpamMessages`: id, text.

`SpellDispelType`: id, locstring name, mask, internal name. `SpellMechanic`: id, locstring state name.

`TaxiPath`: id, from node, to node, cost. `TaxiPathNode`: id, path id, node index, continent, three position floats, flags, delay.

`WMOAreaTable`: id, WMO id, name set, group id, sound provider, underwater provider, ambience, zone music, intro sound, flags, area id, locstring area name.

`WorldMapOverlay`: id, map area id, four area ids, map point x, map point y, texture name, texture width, texture height, offset x, offset y, hit rect top, left, bottom, right.

`ZoneIntroMusicTable`: id, name, sound id, priority, minimum delay in minutes.

`FootstepTerrainLookup`: id, creature footstep effect, terrain sound, sound id, splash sound. `WeaponImpactSounds`: id, weapon subclass, parry sound type, ten impact sounds, ten crit impact sounds. `WeaponSwingSounds2`: id, swing type, crit flag, sound id.

`GroundEffectTexture`: id, four doodad ids, density, sound. `GroundEffectDoodad`: id, tag, path.

`HelmetGeosetVisData`: id, five hide-geoset ints. `ItemDisplayInfo.HelmetGeosetVisID` indexes this row. Each int is a geoset group to hide. That is the helm rule: look up the visibility id, then hide those five groups.

`PaperDollItemFrame` has no id: button name, slot icon, slot number.

`ItemDisplayInfo` for builds 1.0.0.3980–1.12.3.6141 has three geoset-group ints, then flags, a spell visual, a group sound, and two helmet visibility ids. The chest and robe hide ranges are in [Characters](characters.md). The helm rule stays the five ints in `HelmetGeosetVisData`.

## Field lists matched to this install

Each line is the WoWDBDefs block whose build range contains 1.12.1.5875 and whose expanded column count equals this install's WDBC field count. A locstring is nine uint32s. An array is that many uint32s. A bare string is one offset. Columns are uint32 unless the line says float or string. Definitions live in [WoWDBDefs](https://github.com/wowdev/WoWDBDefs/tree/master/definitions).

Builds 1.0.0.3980–1.12.3.6141 unless a line says otherwise.

`AttackAnimKits` (5): id, item subclass, anim type, anim frequency, which hand. `AttackAnimTypes` is exactly build 1.12.1.5875 (2): anim id, anim name string.

`AuctionHouse` (13): id, faction, deposit rate, consignment rate, locstring name.

`CameraShakes` (8): id, shake type, direction, amplitude, frequency, duration, phase, coefficient.

`ChatProfanity` (2): id, text string. `CinematicCamera` (7): id, model string, sound id, three origin floats, origin facing. `CinematicSequences` (10): id, sound id, eight camera ids.

`DeathThudLookups` (5): id, size class, terrain-type sound, sound entry, sound entry water. `DurabilityCosts` (30): id, 21 weapon subclass costs, 8 armor subclass costs. `DurabilityQuality` (2): id, data float.

`EmotesTextData` (10): id, locstring text. `EmotesTextSound` (1.2.2.4196–1.12.3.6141, 5): id, emotes-text id, race, sex, sound id. `EnvironmentalDamage` (3): id, enum id, visual kit id.

`Exhaustion` (15): id, xp, factor float, outdoor hours, inn hours, locstring name, threshold float. `FactionGroup` (12): id, mask, internal name string, locstring name. `FootprintTextures` (2): id, filename string.

`GMSurveyCurrentSurvey` (1.11.0.5344–1.12.3.6141, 2, no separate id): language id, survey id. `GMSurveyQuestions` (1.11.2.5464–1.12.3.6141, 10): id, locstring question. `GMSurveySurveys` (1.11.0.5344–1.12.3.6141, 11): id, ten question ids. `GMTicketCategory` (10): id, locstring category.

`GameObjectArtKit` (1.12.0.5595–1.12.3.6141, 8): id, three texture-variation strings, four attach-model strings. `GameObjectDisplayInfo` (12): id, model name string, ten sound ids. `GameTips` (1.8.0.4714–1.12.3.6141, 10): id, locstring text.

`ItemBagFamily` (1.9.0.4937–1.12.3.6141, 10): id, locstring name. `ItemClass` (12): class id, subclass map id, flags, locstring class name. `ItemGroupSounds` (5): id, four sounds. `ItemPetFood` (10): id, locstring name. `ItemRandomProperties` (16): id, name string, five enchantments, locstring name. `ItemSubClassMask` (11): class id, mask, locstring name. `ItemVisualEffects` (2): id, model string. `ItemVisuals` (6): id, five slots.

`LanguageWords` (3): id, language id, word string. `Languages` (10): id, locstring name. `LFGDungeons` (1.9.0.4937–1.12.3.6141, 14; the file on this install is `LfgDungeons.dbc`): id, locstring name, min level, max level, type id, faction.

`LightFloatBand` and `LightIntBand` (1.9.0.4937–1.12.3.6141, 34 each): id, count, 16 times, 16 data values. Float-band data is float. Int-band data is int. `LightSkybox` (same builds, 2): id, name string. No 1.12 note says which band row the login clock selects.

`MailTemplate` (1.10.0.5195–1.12.3.6141, 10): id, locstring body. `Material` (3): material id, flags, foley sound. `NameGen` (4): id, name string, race, sex. `NamesProfanity` (2) and `NamesReserved` (2): id, name string. `NPCSounds` (5): id, four sound ids.

`Package` (12): id, icon string, cost, locstring name. `PageTextMaterial` (2): id, name string. `PetLoyalty` is exactly 1.12.1.5875 (10): id, locstring name. `PetPersonality` (19): id, locstring name, three happiness thresholds, three happiness-damage floats, three damage-modifier floats.

`ServerMessages` (10): id, locstring text. `SheatheSoundLookups` is exactly 1.12.1.5875 (7): id, class, subclass, material, check material, sheathe sound, unsheathe sound. `SkillCostsData` (5): id, skill-costs id, three costs. `SkillLineCategory` (11): id, locstring name, sort index. `SkillRaceClassInfo` (8): id, skill, race mask, class mask, flags, min level, skill tier, skill cost index.

`SoundSamplePreferences` (17): id, then the definition's own names `Field_0_6_0_3592_001`, `Field_0_6_0_3592_002`, `EAX2SampleRoom`, `Field_0_6_0_3592_004`, `Field_0_6_0_3592_005`, `Field_0_6_0_3592_006`, `Field_0_6_0_3592_007`, `EAX2SampleOcclusionLFRatio`, `EAX2SampleOcclusionRoomRatio`, `Field_0_6_0_3592_010`, `EAX1EffectLevel`, `Field_0_6_0_3592_012`, `Field_0_6_0_3592_013`, `EAX3SampleExclusion`, `Field_0_6_0_3592_015`, `Field_0_6_0_3592_016`. The definition types the two occlusion ratios, `EAX1EffectLevel`, and `EAX3SampleExclusion` as float, and `EAX2SampleRoom` as int. The `Field_*` names are placeholders in that definition. The reader copies every one of them and clamps it. [Format bytes](re7-formats.md) lists the clamp. The executable does not rename the placeholders.

`SoundWaterType` (4): id, sound type, sound subtype, sound id. `SpellChainEffects` (8): id, average segment length float, width float, noise scale float, texcoord scale float, segment duration, segment delay, texture string. `SpellEffectCameraShakes` (4): id, three camera shakes.

`SpellItemEnchantment` (1.0.0.3980–1.12.2.6005, 24): id, three effects, three point minimums, three point maximums, three effect args, locstring name, item visual, flags. `SpellShapeshiftForm` (same build end, 14): id, bonus action bar, locstring name, flags, creature type, attack icon.

`Stationery` (4): id, item id, texture string, flags. `StringLookups` (2): id, string. `TerrainType` (6): terrain id, description string, footstep spray run, footstep spray walk, sound id, flags. `TerrainTypeSounds` (1): id only. `TransportAnimation` (7): id, transport id, time index, three position floats, sequence id.

`UISoundLookups` is exactly 1.12.1.5875 (3): id, sound id, sound name string. `UnitBlood` (10): id, two front spurts, two back spurts, five ground bloods. `UnitBloodLevels` (4): id, three violence levels. `VocalUISounds` (7): id, vocal enum, race, two normal sounds, two pissed sounds.

`VideoHardware` (1.3.0.4284–1.12.3.6141, 22): id, vendor id, device id, farclip index, terrain LOD index, terrain shadow LOD, detail-doodad density index, detail-doodad alpha, animating-doodad index, trilinear, light count, specularity, water LOD index, particle density index, unit draw distance index, small cull index, resolution index, base mip, OpenGL overrides string, D3D overrides string, fix lag, multisample.

`WorldSafeLocs` (14): id, continent, three location floats, locstring area name. `WorldStateUI` (1.12.0.5595–1.12.3.6141, 39): id, map, area, icon, locstring string, locstring tooltip, faction, state variable, type, dynamic icon, locstring dynamic tooltip, extended UI, three extended-UI state variables.
