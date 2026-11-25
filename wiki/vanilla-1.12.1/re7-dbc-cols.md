# DBC column copies

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. Field counts and record sizes are on [DBC field counts](re7-dbc.md). Column names are not in the executable. The row readers below copy file bytes through 0x00648460 and compare no field value. A failed read passes a string address to 0x0063cb50 and returns 0.

## AnimationData

0x005738f0 copies 4 bytes at record plus 0, 4 bytes into a temp, then 4 bytes at plus 8, plus 0xc, plus 0x10, plus 0x14, and plus 0x18. That is the 0x1c-byte record. The dword at plus 0x10 is not tested. On success, record plus 4 becomes the string base plus the temp when that base is nonzero, and 0x00882748 when the base is zero. A failed read passes 0x00857e6c.

## CharBaseInfo

0x005752b0 copies one byte at record plus 0 and one byte at plus 1. A failed read passes 0x00858160. Success returns 1.

## CharStartOutfit

0x00575790 copies a dword at record plus 0, one byte at each of plus 4, plus 5, plus 6, and plus 7, then 0x30 bytes at plus 8, plus 0x38, and plus 0x68. That is 152 bytes. The opened copies compare no field value.

## Spell

0x00583750 returns 0 on a failed read before any pointer rewrite, and the failure passes 0x00859e48. On success, 32 slots become pointers. A nonzero string base stores that base plus a temp at each slot. A zero base stores 0x00882748. The slots are plus 0x1e0 through plus 0x1fc, plus 0x204 through plus 0x220, plus 0x228 through plus 0x244, and plus 0x24c through plus 0x268. This rewrite does not store plus 0x200, plus 0x224, plus 0x248, or plus 0x26c. The other copies are raw. Forty 4-byte copies run from plus 0 through plus 0x9c. Then 8 bytes at plus 0xa0, 0x20 bytes at plus 0xa8 and plus 0xc8, 4 bytes at plus 0xe8, plus 0xec, and plus 0xf0, and 0xc bytes from plus 0xf4 through plus 0x1c0. Then 8 bytes at plus 0x1cc and 4 bytes at plus 0x1d4, plus 0x1d8, and plus 0x1dc. After plus 0x26c the record has 4 bytes at plus 0x270 through plus 0x280, 8 bytes at plus 0x284, 4 bytes at plus 0x28c through plus 0x298, 0xc bytes at plus 0x29c, and 4 bytes at plus 0x2a8, plus 0x2ac, and plus 0x2b0. 

## Index past the record

CharVariations, ItemClass, ItemSubClass, and TerrainType allocate the record count times the record size plus 4, plus the string block. After the row reader returns, the open stores the 0-based row index at the record plus the record size and later builds the id index from that dword. CharVariations and TerrainType use record 0x18 and stride 0x1c. ItemClass uses record 0x30 and stride 0x34. ItemSubClass uses record 0x70 and stride 0x74. The CharVariations store is at the record plus 0x18, and the next row adds 0x1c. Each of the four readers returns with ret 8. A failed copy passes the matching Error reading string to 0x0063cb50 and returns 0. Success returns 1.

## More row copies

A nonzero string base is added to the file dword. A zero base stores 0x00882748. None of these readers compares a copied field.

SpellVisualKit reader 0x00585180 copies 140 raw bytes. The last copy is 0x10 bytes at plus 0x7c. There is no pointer store. The pieces are 4 bytes at each offset from plus 0 through plus 0x20, 0xc bytes at plus 0x24, 4 bytes at plus 0x30, plus 0x34, and plus 0x38, then 0x10 bytes at plus 0x3c, plus 0x4c, plus 0x5c, plus 0x6c, and plus 0x7c.

AreaTrigger copies ten raw dwords, 40 bytes. Talent 0x00585af0 copies 84 raw bytes: 4 bytes at plus 0 through plus 0xc, 0x24 bytes at plus 0x10, 0xc bytes at plus 0x34 and plus 0x40, and 4 bytes at plus 0x4c and plus 0x50. There is no pointer. SkillLineAbility copies 60 raw bytes.  Lock copies 132 raw bytes: 4 bytes at plus 0, then 0x20 bytes at plus 4, plus 0x24, plus 0x44, and plus 0x64.

AreaTable copies 100 bytes. Eight file dwords at plus 0x2c through plus 0x48 become pointers. The bytes before plus 0x2c and from plus 0x4c through plus 0x63 stay raw.

ChrRaces copies 116 bytes. Pointers are plus 0x18, plus 0x3c, plus 0x44 through plus 0x60, plus 0x68, plus 0x6c, and plus 0x70. The dword at plus 0x64 stays raw.

Map copies 168 bytes. Pointers are plus 4, plus 0x10 through plus 0x2c, plus 0x50 through plus 0x6c, and plus 0x74 through plus 0x90. The dword at plus 0x70 stays raw.

Faction copies 148 bytes. Pointers are plus 0x4c through plus 0x68 and plus 0x70 through plus 0x8c. The dwords at plus 0x6c and plus 0x90 stay raw.

ItemDisplayInfo copies 92 bytes. Pointers are plus 4 through plus 0x14 and plus 0x38 through plus 0x54.

CreatureDisplayInfo copies 48 bytes. Pointers are plus 0x18, plus 0x1c, and plus 0x20.

Emotes copies 28 bytes. The one pointer is plus 4. WorldMapArea copies 32 bytes. The one pointer is plus 0xc.

## Index readers and later files

The four readers called after the index-past-record opens copy the file record and do not write the extra index dword. None of the readers in this section compares a copied field. A zero string base stores 0x00882748.

CharVariations 0x00575960 copies 24 raw bytes. The last copy is 0x10 bytes at plus 8. There is no pointer. Failure passes Error reading CharVariationsRec at 0x00858284 to 0x0063cb50 and returns 0 with ret 8 at 0x005759d1. Success returns 1 with ret 8 at 0x005759d7. The path is DBFilesClient\CharVariations.dbc at 0x00858260.

ItemClass 0x0057ae90 copies 48 bytes. Pointers are plus 0xc through plus 0x28. The dwords at plus 0, plus 4, plus 8, and plus 0x2c stay raw. A nonzero string base adds that base to each of those eight file dwords. A zero base stores 0x00882748 at those eight slots. Failure passes Error reading ItemClassRec at 0x00858e20 to 0x0063cb50 and returns 0 with ret 8 at 0x0057b02f. Success returns 1 with ret 8 at 0x0057b081 and at 0x0057b0a9. The path is DBFilesClient\ItemClass.dbc at 0x00858e04.

ItemSubClass 0x0057c170 copies 112 bytes. A nonzero string base stores that base plus the file dword at plus 0x28 through plus 0x44 and at plus 0x4c through plus 0x68. Plus 0x48 and plus 0x6c stay raw. A zero base stores 0x00882748 at those sixteen slots. Failure passes Error reading ItemSubClassRec at 0x00859018 to 0x0063cb50 and returns 0 with ret 8 at 0x0057c540. Success returns 1 with ret 8 at 0x0057c5ee and at 0x0057c62e. The path is DBFilesClient\ItemSubClass.dbc at 0x00858ff8.

TerrainType 0x00586660 copies 24 bytes. The pointer is plus 4. A nonzero string base stores that base plus the file dword there. A zero base stores 0x00882748. Failure passes Error reading TerrainTypeRec at 0x0085a1b8 to 0x0063cb50 and returns 0 with ret 8 at 0x00586739. Success returns 1 with ret 8 at 0x00586753 and at 0x00586765. The path is DBFilesClient\TerrainType.dbc at 0x0085a198.

ChrClasses 0x005761a0 copies 68 bytes. Pointers start at plus 0x10. The opened stores run through plus 0x20.

SkillLine 0x00580940 copies 88 bytes. Pointers start at plus 0xc. The opened stores run through plus 0x1c.

FactionTemplate 0x00579720 copies 56 raw bytes. The copies include 0x10 bytes at plus 0x18 and 0x10 bytes at plus 0x28. There is no pointer.

SpellRadius 0x00583190 copies 16 raw bytes, including 4 bytes at plus 8 and plus 0xc. SpellCastTimes 0x00581ef0 copies four raw 4-byte fields at plus 0, plus 4, plus 8, and plus 0xc. SpellDuration 0x005825f0 copies the same four raw fields. Neither stores a pointer. A failed read passes Error reading SpellCastTimesRec at 0x00859aec, or Error reading SpellDurationRec at 0x00859c0c, to 0x0063cb50. Success returns 1. The paths are DBFilesClient\SpellCastTimes.dbc at 0x00859ac8 and DBFilesClient\SpellDuration.dbc at 0x00859bec.

SpellCategory 0x00582030 copies raw 4 bytes at plus 0 and plus 4. There is no pointer. Failure text is Error reading SpellCategoryRec at 0x00859b30. The path is DBFilesClient\SpellCategory.dbc at 0x00859b10.

SpellEffectCameraShakes 0x00582730 copies raw 4 bytes at plus 0 and raw 0xc bytes at plus 4. There is no pointer. Failure text is Error reading SpellEffectCameraShakesRec at 0x00859c5c. The path is DBFilesClient\SpellEffectCameraShakes.dbc at 0x00859c30.

SpellChainEffects 0x00582130 copies raw 4 bytes at plus 0 through plus 0x18. The pointer is plus 0x1c. A nonzero base stores that base plus the file dword. A zero base stores 0x00882748. Failure text is Error reading SpellChainEffectsRec at 0x00859b78. The path is DBFilesClient\SpellChainEffects.dbc at 0x00859b54.

SpellIcon 0x00582ab0 copies raw 4 bytes at plus 0. The pointer is plus 4. A nonzero base stores that base plus the file dword. A zero base stores 0x00882748. Failure text is Error reading SpellIconRec at 0x00859cf4. The path is DBFilesClient\SpellIcon.dbc at 0x00859cd8.

SpellDispelType 0x00582320 copies 48 bytes. Raw 4-byte fields are plus 0, plus 0x24, and plus 0x28. Pointers are plus 4 through plus 0x20 and plus 0x2c. A zero base stores 0x00882748 in each pointer. Failure text is Error reading SpellDispelTypeRec at 0x00859bc4. The path is DBFilesClient\SpellDispelType.dbc at 0x00859ba0.

SpellFocusObject 0x00582830 copies 40 bytes. Raw 4-byte fields are plus 0 and plus 0x24. Pointers are plus 4 through plus 0x20. A zero base stores 0x00882748 in each pointer. Failure text is Error reading SpellFocusObjectRec at 0x00859cb0. The path is DBFilesClient\SpellFocusObject.dbc at 0x00859c8c.

SpellItemEnchantment 0x00582bd0 copies 96 bytes. Raw 4 bytes are at plus 0. Raw 0xc bytes are at plus 4, plus 0x10, plus 0x1c, and plus 0x28. Pointers are plus 0x34 through plus 0x50. Raw 4 bytes then finish the record at plus 0x54, plus 0x58, and plus 0x5c. A zero base stores 0x00882748 in each pointer. Failure text is Error reading SpellItemEnchantmentRec at 0x00859d3c. The path is DBFilesClient\SpellItemEnchantment.dbc at 0x00859d14.

SpellMechanic 0x00582f10 copies 40 bytes. Raw 4-byte fields are plus 0 and plus 0x24. Pointers are plus 4 through plus 0x20. A zero base stores 0x00882748 in each pointer. Failure text is Error reading SpellMechanicRec at 0x00859d88. The path is DBFilesClient\SpellMechanic.dbc at 0x00859d68.

SpellShapeshiftForm 0x00584ce0 copies 56 bytes. Raw 4-byte fields are plus 0, plus 4, and plus 0x28 through plus 0x34. Pointers are plus 8 through plus 0x24. A zero base stores 0x00882748 in each pointer. Failure text is Error reading SpellShapeshiftFormRec at 0x00859e8c. The path is DBFilesClient\SpellShapeshiftForm.dbc at 0x00859e64.

SpellVisualEffectName 0x00584fe0 copies 20 bytes. Raw 4-byte fields are plus 0, plus 0xc, and plus 0x10. Pointers are plus 4 and plus 8. A zero base stores 0x00882748 in each pointer. Failure text is Error reading SpellVisualEffectNameRec at 0x00859ee0. The path is DBFilesClient\SpellVisualEffectName.dbc at 0x00859eb8.

SpellVisual 0x00585490 copies 64 raw bytes as sixteen 4-byte fields. There is no pointer. Failure text is Error reading SpellVisualRec at 0x00859f74. The path is DBFilesClient\SpellVisual.dbc at 0x00859f54.

StableSlotPrices 0x00585760 copies 8 raw bytes as two 4-byte fields. There is no pointer. Failure text is Error reading StableSlotPricesRec at 0x00859fbc. The path is DBFilesClient\StableSlotPrices.dbc at 0x00859f98.

Stationery 0x00585860 copies 16 bytes. Raw 4-byte fields are plus 0, plus 4, and plus 0xc. The pointer is plus 8. A zero base stores 0x00882748. Failure text is Error reading StationeryRec at 0x0085a004. The path is DBFilesClient\Stationery.dbc at 0x00859fe4.

StringLookups 0x005859d0 copies 8 bytes. The raw 4-byte field is plus 0. The pointer is plus 4. A zero base stores 0x00882748. Failure text is Error reading StringLookupsRec at 0x0085a044. The path is DBFilesClient\StringLookups.dbc at 0x0085a024.

TalentTab 0x00585ce0 copies 60 bytes. Raw 4-byte fields are plus 0 and plus 0x24 through plus 0x34. Pointers are plus 4 through plus 0x20, and plus 0x38. A zero base stores 0x00882748 in each pointer. Failure text is Error reading TalentTabRec at 0x0085a0bc. The path is DBFilesClient\TalentTab.dbc at 0x0085a0a0.

TaxiPathNode 0x00586330 copies 36 raw bytes as nine 4-byte fields. There is no pointer. Failure text is Error reading TaxiPathNodeRec at 0x0085a138. The path is DBFilesClient\TaxiPathNode.dbc at 0x0085a118.

TaxiPath 0x00586520 copies 16 raw bytes as four 4-byte fields. There is no pointer. Failure text is Error reading TaxiPathRec at 0x0085a178. The path is DBFilesClient\TaxiPath.dbc at 0x0085a15c.

TerrainTypeSounds 0x00586810 copies 4 raw bytes at plus 0. There is no pointer. Failure text is Error reading TerrainTypeSoundsRec at 0x0085a200. The path is DBFilesClient\TerrainTypeSounds.dbc at 0x0085a1dc.

TransportAnimation 0x005868f0 copies 28 raw bytes as seven 4-byte fields. There is no pointer. Failure text is Error reading TransportAnimationRec at 0x0085a250. The path is DBFilesClient\TransportAnimation.dbc at 0x0085a228.

UISoundLookups 0x00586aa0 copies 12 bytes. The pointer at plus 8 is the file dword plus the base, or the empty string at 0x00882748. Failure text is Error reading UISoundLookupsRec at 0x0085a29c. The path is DBFilesClient\UISoundLookups.dbc at 0x0085a278. Getter 0x00586a70.

UnitBloodLevels 0x00586bf0 copies 16 raw bytes. There is no pointer. Failure text is Error reading UnitBloodLevelsRec at 0x0085a2e4. The path is DBFilesClient\UnitBloodLevels.dbc at 0x0085a2c0. Getter 0x00586bc0.

UnitBlood 0x00586cf0 copies 40 bytes. Pointers at plus 0x14, plus 0x18, plus 0x1c, plus 0x20, and plus 0x24 add the file dword to the base, or store 0x00882748. The other 20 bytes are raw. Failure text is Error reading UnitBloodRec at 0x0085a328. The path is DBFilesClient\UnitBlood.dbc at 0x0085a30c. Getter 0x00586cc0.

VocalUISounds 0x00586f10 copies 28 raw bytes. There is no pointer. Failure text is Error reading VocalUISoundsRec at 0x0085a368. The path is DBFilesClient\VocalUISounds.dbc at 0x0085a348. Getter 0x00586ee0.

WMOAreaTable 0x00587080 copies 80 bytes. Pointers at plus 0x2c, plus 0x30, plus 0x34, plus 0x38, plus 0x3c, plus 0x40, plus 0x44, and plus 0x48 add the file dword to the base, or store 0x00882748. The other 48 bytes are raw. Failure text is Error reading WMOAreaTableRec at 0x0085a3ac. The path is DBFilesClient\WMOAreaTable.dbc at 0x0085a38c. Getter 0x00587050.

WeaponImpactSounds 0x00587450 copies 92 raw bytes. There is no pointer. Failure text is Error reading WeaponImpactSoundsRec at 0x0085a3f8. The path is DBFilesClient\WeaponImpactSounds.dbc at 0x0085a3d0. Getter 0x00587420.

WeaponSwingSounds2 0x005875c0 copies 16 raw bytes. There is no pointer. Failure text is Error reading WeaponSwingSounds2Rec at 0x0085a448. The path is DBFilesClient\WeaponSwingSounds2.dbc at 0x0085a420. Getter 0x00587590.

WorldMapArea 0x00587700 copies 32 bytes. The pointer at plus 0xc is the file dword plus the base, or the empty string at 0x00882748. The other 28 bytes are raw. Failure text is Error reading WorldMapAreaRec at 0x0085a490. The path is DBFilesClient\WorldMapArea.dbc at 0x0085a470. Getter 0x005876d0.

WorldMapContinent 0x005878f0 copies 52 raw bytes. There is no pointer. Failure text is Error reading WorldMapContinentRec at 0x0085a4d8. The path is DBFilesClient\WorldMapContinent.dbc at 0x0085a4b4. Getter 0x005878c0.

WorldMapOverlay 0x00587b60 copies 68 bytes. The pointer at plus 0x20 is the file dword plus the base, or the empty string at 0x00882748. The other 64 bytes are raw. Failure text is Error reading WorldMapOverlayRec at 0x0085a524. The path is DBFilesClient\WorldMapOverlay.dbc at 0x0085a500. Getter 0x00587b30.

WorldSafeLocs 0x00587e10 copies 56 bytes. Pointers at plus 0x14, plus 0x18, plus 0x1c, plus 0x20, plus 0x24, plus 0x28, plus 0x2c, and plus 0x30 add the file dword to the base, or store 0x00882748. The other 24 bytes are raw. Failure text is Error reading WorldSafeLocsRec at 0x0085a56c. The path is DBFilesClient\WorldSafeLocs.dbc at 0x0085a54c. Getter 0x00587de0.

WorldStateUI 0x00588110 copies 156 bytes. Pointers at plus 0xc, plus 0x10, plus 0x14, plus 0x18, plus 0x1c, plus 0x20, plus 0x24, plus 0x28, plus 0x2c, plus 0x34, plus 0x38, plus 0x3c, plus 0x40, plus 0x44, plus 0x48, plus 0x4c, plus 0x50, plus 0x64, plus 0x68, plus 0x6c, plus 0x70, plus 0x74, plus 0x78, plus 0x7c, plus 0x80, plus 0x84, and plus 0x8c add the file dword to the base, or store 0x00882748. The other 48 bytes are raw. Failure text is Error reading WorldStateUIRec at 0x0085a5b0. The path is DBFilesClient\WorldStateUI.dbc at 0x0085a590. Getter 0x005880e0.

ZoneIntroMusicTable 0x005888b0 copies 20 bytes. The pointer at plus 4 is the file dword plus the base, or the empty string at 0x00882748. The other 16 bytes are raw. Failure text is Error reading ZoneIntroMusicTableRec at 0x0085a5fc. The path is DBFilesClient\ZoneIntroMusicTable.dbc at 0x0085a5d4. Getter 0x00588880.

ZoneMusic 0x00588a40 copies 32 bytes. The pointer at plus 4 is the file dword plus the base, or the empty string at 0x00882748. The other 28 bytes are raw. Failure text is Error reading ZoneMusicRec at 0x0085a644. The path is DBFilesClient\ZoneMusic.dbc at 0x0085a628. Getter 0x00588a10.

LightFloatBand 0x00588db0 copies 136 raw bytes. There is no pointer. Failure text is Error reading LightFloatBandRec at 0x0085a688. The path is DBFilesClient\LightFloatBand.dbc at 0x0085a664. Getter 0x00588d80.

LightIntBand 0x00588ef0 copies 136 raw bytes. There is no pointer. Failure text is Error reading LightIntBandRec at 0x0085a6cc. The path is DBFilesClient\LightIntBand.dbc at 0x0085a6ac. Getter 0x00588ec0.

LightParams 0x00589030 copies 36 raw bytes. There is no pointer. Failure text is Error reading LightParamsRec at 0x0085a710. The path is DBFilesClient\LightParams.dbc at 0x0085a6f0. Getter 0x00589000.

Light 0x00589220 copies 48 raw bytes. There is no pointer. Failure text is Error reading LightRec at 0x0085a74c. The path is DBFilesClient\Light.dbc at 0x0085a734. Getter 0x005891f0.

LightSkybox 0x005893f0 copies 8 bytes. The pointer at plus 4 is the file dword plus the base, or the empty string at 0x00882748. The other 4 bytes are raw. Failure text is Error reading LightSkyboxRec at 0x0085a788. The path is DBFilesClient\LightSkybox.dbc at 0x0085a768. Getter 0x005893c0.

VideoHardware 0x00689aa0 copies 88 bytes. Pointers at plus 0x48 and plus 0x4c add the file dword to the base, or store 0x00882748. The other 80 bytes are raw. Failure text is Error reading VideoHardwareRec at 0x00869fd8. The path is DBFilesClient\VideoHardware.dbc at 0x00869fb8. Getter 0x00689a70.

SpellRange 0x005832d0 copies 88 bytes.  Pointers start at plus 0x10. The opened stores run through plus 0x20.

TaxiNodes 0x00586010 copies 64 bytes. Pointers start at plus 0x14. The opened stores run through plus 0x20. A raw 4-byte copy is at plus 0x34 and a raw 8-byte copy is at plus 0x38.

## Left unread

The image does not contain the path Creature.dbc or the text Error reading CreatureRec. Pointer runs past the stores named for ChrClasses, SkillLine, SpellRange, and TaxiNodes were not re-read. VideoHardware.dbc at 0x00869fb8 is the last DBFilesClient path in the image, and Error reading VideoHardwareRec at 0x00869fd8 is the last of those failure strings. 0x00588bf0 does not call 0x00648460. It reads no stack argument. It zeros 0x10 dwords and walks the count at 0x00c0db94 and the records at 0x00c0db90 with stride 0x74. A record whose first dword is signed at least 0 updates the local slot at that index when the slot is signed at or below the dword at the record plus 4, storing that dword plus 1. It then compares those 0x10 slots with the array at 0x00c0ea54, stride 0xc. A zero slot calls 0x00588d40 and stores three zeros. A nonzero slot calls 0x00554a30 with that count. A second walk stores the record pointer through the pointer kept beside that slot, indexed by the dword at the record plus 4, when the first dword is signed at least 0. The return is at 0x00588cf0. 0x00588d40 and 0x00554a30 were not entered. Calls of 0x00648460 that are not these row readers were not measured.  
