
/* databases.md: named at this address */

void WowClientDB_LoadCatalog(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar5 = 0;
  if (DAT_00c0e078 == 0) {
    puVar7 = &local_8;
    uVar1 = AnimationData_dbc(puVar7);
    iVar2 = thunk_SFile2_OpenFile(uVar1,puVar7);
    if (iVar2 == 0) {
      uVar1 = AnimationData_dbc();
      SErr_FatalViaStack0c(0x85100079,s_Unable_to_open__s_0082e4c8,uVar1);
    }
    DbcFile_ReadU32();
    if (local_10 == 0x43424457) {
      WowClientDB_ReadCount();
      if (DAT_00c0e06c == 0) {
        SFile_CloseAndFreeFile(local_8);
      }
      else {
        DbcFile_ReadU32();
        if (local_14 != 7) {
          uVar1 = AnimationData_dbc(local_14,7);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_number_of_columns___0082e490,uVar1);
        }
        DbcFile_ReadU32();
        if (local_18 != 0x1c) {
          uVar1 = AnimationData_dbc(local_18,0x1c);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_row_size__found__i__0082e460,uVar1);
        }
        DbcFile_ReadU32();
        DAT_00c0e068 = SMem3_AllocThenZeroIfFlag8(DAT_00c0e06c * 0x1c + local_c,s_______DB_WowClientDB_h_0085580c,
                                    0x4c,0);
        iVar2 = DAT_00c0e06c * 0x1c + DAT_00c0e068;
        DAT_00c0e074 = 0;
        if (0 < DAT_00c0e06c) {
          iVar6 = 0;
          do {
            if (iVar6 + DAT_00c0e068 != 0) {
              AnimationData_ReturnRow();
            }
            AnimationData_dbc_copy(local_8,iVar2);
            iVar3 = *(int *)(iVar6 + DAT_00c0e068);
            if (*(int *)(iVar6 + DAT_00c0e068) <= DAT_00c0e074) {
              iVar3 = DAT_00c0e074;
            }
            iVar5 = iVar5 + 1;
            iVar6 = iVar6 + 0x1c;
            DAT_00c0e074 = iVar3;
          } while (iVar5 < DAT_00c0e06c);
        }
        iVar5 = SFile_ReadSyncOrEnqueueByKind(local_8,iVar2,local_c,0,0,0);
        if (iVar5 == 0) {
          uVar1 = AnimationData_dbc();
          SErr_FatalViaStack08(s__s__Cannot_read_string_table_0082e440,uVar1);
        }
        SFile_CloseAndFreeFile(local_8);
        DAT_00c0e070 = (undefined4 *)
                       SMem3_AllocThenZeroIfFlag8(DAT_00c0e074 * 4 + 4,s_______DB_WowClientDB_h_0085580c,0x61,0);
        puVar7 = DAT_00c0e070;
        for (uVar4 = DAT_00c0e074 * 4 + 4U >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        iVar5 = 0;
        if (0 < DAT_00c0e06c) {
          iVar2 = 0;
          do {
            DAT_00c0e070[*(int *)(DAT_00c0e068 + iVar2)] = DAT_00c0e068 + iVar2;
            iVar5 = iVar5 + 1;
            iVar2 = iVar2 + 0x1c;
          } while (iVar5 < DAT_00c0e06c);
        }
        DAT_00c0e078 = 1;
      }
    }
    else {
      SFile_CloseAndFreeFile(local_8);
    }
  }
  if (DAT_00c0e064 == 0) {
    puVar7 = &local_8;
    uVar1 = AreaPOI_dbc(puVar7);
    iVar5 = thunk_SFile2_OpenFile(uVar1,puVar7);
    if (iVar5 == 0) {
      uVar1 = AreaPOI_dbc();
      SErr_FatalViaStack0c(0x85100079,s_Unable_to_open__s_0082e4c8,uVar1);
    }
    DbcFile_ReadU32();
    if (local_18 == 0x43424457) {
      WowClientDB_ReadCount();
      if (DAT_00c0e058 == 0) {
        SFile_CloseAndFreeFile(local_8);
      }
      else {
        DbcFile_ReadU32();
        if (local_14 != 0x1d) {
          uVar1 = AreaPOI_dbc(local_14,0x1d);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_number_of_columns___0082e490,uVar1);
        }
        DbcFile_ReadU32();
        if (local_10 != 0x74) {
          uVar1 = AreaPOI_dbc(local_10,0x74);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_row_size__found__i__0082e460,uVar1);
        }
        DbcFile_ReadU32();
        DAT_00c0e054 = SMem3_AllocThenZeroIfFlag8(DAT_00c0e058 * 0x74 + local_c,s_______DB_WowClientDB_h_0085580c,
                                    0x4c,0);
        iVar5 = DAT_00c0e058 * 0x74 + DAT_00c0e054;
        DAT_00c0e060 = 0;
        if (0 < DAT_00c0e058) {
          iVar6 = 0;
          iVar2 = 0;
          do {
            if (iVar6 + DAT_00c0e054 != 0) {
              AreaPOI_ReturnRow();
            }
            AreaPOI_dbc_copy(local_8,iVar5);
            iVar3 = *(int *)(iVar6 + DAT_00c0e054);
            if (*(int *)(iVar6 + DAT_00c0e054) <= DAT_00c0e060) {
              iVar3 = DAT_00c0e060;
            }
            iVar2 = iVar2 + 1;
            iVar6 = iVar6 + 0x74;
            DAT_00c0e060 = iVar3;
          } while (iVar2 < DAT_00c0e058);
        }
        iVar5 = SFile_ReadSyncOrEnqueueByKind(local_8,iVar5,local_c,0,0,0);
        if (iVar5 == 0) {
          uVar1 = AreaPOI_dbc();
          SErr_FatalViaStack08(s__s__Cannot_read_string_table_0082e440,uVar1);
        }
        SFile_CloseAndFreeFile(local_8);
        DAT_00c0e05c = (undefined4 *)
                       SMem3_AllocThenZeroIfFlag8(DAT_00c0e060 * 4 + 4,s_______DB_WowClientDB_h_0085580c,0x61,0);
        puVar7 = DAT_00c0e05c;
        for (uVar4 = DAT_00c0e060 * 4 + 4U >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        iVar5 = 0;
        if (0 < DAT_00c0e058) {
          iVar2 = 0;
          do {
            DAT_00c0e05c[*(int *)(DAT_00c0e054 + iVar2)] = DAT_00c0e054 + iVar2;
            iVar5 = iVar5 + 1;
            iVar2 = iVar2 + 0x74;
          } while (iVar5 < DAT_00c0e058);
        }
        DAT_00c0e064 = 1;
      }
    }
    else {
      SFile_CloseAndFreeFile(local_8);
    }
  }
  if (DAT_00c0e050 == 0) {
    puVar7 = &local_8;
    uVar1 = AreaTable_dbc(puVar7);
    iVar5 = thunk_SFile2_OpenFile(uVar1,puVar7);
    if (iVar5 == 0) {
      uVar1 = AreaTable_dbc();
      SErr_FatalViaStack0c(0x85100079,s_Unable_to_open__s_0082e4c8,uVar1);
    }
    DbcFile_ReadU32();
    if (local_18 == 0x43424457) {
      WowClientDB_ReadCount();
      if (DAT_00c0e044 == 0) {
        SFile_CloseAndFreeFile(local_8);
      }
      else {
        DbcFile_ReadU32();
        if (local_14 != 0x19) {
          uVar1 = AreaTable_dbc(local_14,0x19);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_number_of_columns___0082e490,uVar1);
        }
        DbcFile_ReadU32();
        if (local_10 != 100) {
          uVar1 = AreaTable_dbc(local_10,100);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_row_size__found__i__0082e460,uVar1);
        }
        DbcFile_ReadU32();
        iVar5 = 0;
        DAT_00c0e040 = SMem3_AllocThenZeroIfFlag8(DAT_00c0e044 * 100 + local_c,s_______DB_WowClientDB_h_0085580c,
                                    0x4c,0);
        iVar2 = DAT_00c0e044 * 100 + DAT_00c0e040;
        DAT_00c0e04c = 0;
        if (0 < DAT_00c0e044) {
          iVar6 = 0;
          do {
            if (iVar6 + DAT_00c0e040 != 0) {
              AreaTable_ReturnRow();
            }
            AreaTable_dbc_copy(local_8,iVar2);
            iVar3 = *(int *)(iVar6 + DAT_00c0e040);
            if (*(int *)(iVar6 + DAT_00c0e040) <= DAT_00c0e04c) {
              iVar3 = DAT_00c0e04c;
            }
            iVar5 = iVar5 + 1;
            iVar6 = iVar6 + 100;
            DAT_00c0e04c = iVar3;
          } while (iVar5 < DAT_00c0e044);
        }
        iVar5 = SFile_ReadSyncOrEnqueueByKind(local_8,iVar2,local_c,0,0,0);
        if (iVar5 == 0) {
          uVar1 = AreaTable_dbc();
          SErr_FatalViaStack08(s__s__Cannot_read_string_table_0082e440,uVar1);
        }
        SFile_CloseAndFreeFile(local_8);
        DAT_00c0e048 = (undefined4 *)
                       SMem3_AllocThenZeroIfFlag8(DAT_00c0e04c * 4 + 4,s_______DB_WowClientDB_h_0085580c,0x61,0);
        puVar7 = DAT_00c0e048;
        for (uVar4 = DAT_00c0e04c * 4 + 4U >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        iVar5 = 0;
        if (0 < DAT_00c0e044) {
          iVar2 = 0;
          do {
            DAT_00c0e048[*(int *)(DAT_00c0e040 + iVar2)] = DAT_00c0e040 + iVar2;
            iVar5 = iVar5 + 1;
            iVar2 = iVar2 + 100;
          } while (iVar5 < DAT_00c0e044);
        }
        DAT_00c0e050 = 1;
      }
    }
    else {
      SFile_CloseAndFreeFile(local_8);
    }
  }
  if (DAT_00c0e03c == 0) {
    puVar7 = &local_8;
    uVar1 = AreaTrigger_dbc(puVar7);
    iVar5 = thunk_SFile2_OpenFile(uVar1,puVar7);
    if (iVar5 == 0) {
      uVar1 = AreaTrigger_dbc();
      SErr_FatalViaStack0c(0x85100079,s_Unable_to_open__s_0082e4c8,uVar1);
    }
    DbcFile_ReadU32();
    if (local_18 == 0x43424457) {
      WowClientDB_ReadCount();
      if (DAT_00c0e030 == 0) {
        SFile_CloseAndFreeFile(local_8);
      }
      else {
        DbcFile_ReadU32();
        if (local_14 != 10) {
          uVar1 = AreaTrigger_dbc(local_14,10);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_number_of_columns___0082e490,uVar1);
        }
        DbcFile_ReadU32();
        if (local_10 != 0x28) {
          uVar1 = AreaTrigger_dbc(local_10,0x28);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_row_size__found__i__0082e460,uVar1);
        }
        DbcFile_ReadU32();
        iVar2 = 0;
        DAT_00c0e02c = SMem3_AllocThenZeroIfFlag8(local_c + DAT_00c0e030 * 0x28,s_______DB_WowClientDB_h_0085580c,
                                    0x4c,0);
        iVar5 = DAT_00c0e02c + DAT_00c0e030 * 0x28;
        DAT_00c0e038 = 0;
        if (0 < DAT_00c0e030) {
          iVar6 = 0;
          do {
            if (iVar6 + DAT_00c0e02c != 0) {
              AreaTrigger_ReturnRow();
            }
            AreaTrigger_dbc_copy(local_8,iVar5);
            iVar3 = *(int *)(iVar6 + DAT_00c0e02c);
            if (*(int *)(iVar6 + DAT_00c0e02c) <= DAT_00c0e038) {
              iVar3 = DAT_00c0e038;
            }
            iVar2 = iVar2 + 1;
            iVar6 = iVar6 + 0x28;
            DAT_00c0e038 = iVar3;
          } while (iVar2 < DAT_00c0e030);
        }
        iVar5 = SFile_ReadSyncOrEnqueueByKind(local_8,iVar5,local_c,0,0,0);
        if (iVar5 == 0) {
          uVar1 = AreaTrigger_dbc();
          SErr_FatalViaStack08(s__s__Cannot_read_string_table_0082e440,uVar1);
        }
        SFile_CloseAndFreeFile(local_8);
        DAT_00c0e034 = (undefined4 *)
                       SMem3_AllocThenZeroIfFlag8(DAT_00c0e038 * 4 + 4,s_______DB_WowClientDB_h_0085580c,0x61,0);
        puVar7 = DAT_00c0e034;
        for (uVar4 = DAT_00c0e038 * 4 + 4U >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        iVar5 = 0;
        if (0 < DAT_00c0e030) {
          iVar2 = 0;
          do {
            DAT_00c0e034[*(int *)(DAT_00c0e02c + iVar2)] = DAT_00c0e02c + iVar2;
            iVar5 = iVar5 + 1;
            iVar2 = iVar2 + 0x28;
          } while (iVar5 < DAT_00c0e030);
        }
        DAT_00c0e03c = 1;
      }
    }
    else {
      SFile_CloseAndFreeFile(local_8);
    }
  }
  if (DAT_00c0e028 == 0) {
    puVar7 = &local_8;
    uVar1 = AttackAnimKits_dbc(puVar7);
    iVar5 = thunk_SFile2_OpenFile(uVar1,puVar7);
    if (iVar5 == 0) {
      uVar1 = AttackAnimKits_dbc();
      SErr_FatalViaStack0c(0x85100079,s_Unable_to_open__s_0082e4c8,uVar1);
    }
    DbcFile_ReadU32();
    if (local_18 == 0x43424457) {
      WowClientDB_ReadCount();
      if (DAT_00c0e01c == 0) {
        SFile_CloseAndFreeFile(local_8);
      }
      else {
        DbcFile_ReadU32();
        if (local_14 != 5) {
          uVar1 = AttackAnimKits_dbc(local_14,5);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_number_of_columns___0082e490,uVar1);
        }
        DbcFile_ReadU32();
        if (local_10 != 0x14) {
          uVar1 = AttackAnimKits_dbc(local_10,0x14);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_row_size__found__i__0082e460,uVar1);
        }
        DbcFile_ReadU32();
        iVar2 = 0;
        DAT_00c0e018 = SMem3_AllocThenZeroIfFlag8(local_c + DAT_00c0e01c * 0x14,s_______DB_WowClientDB_h_0085580c,
                                    0x4c,0);
        iVar5 = DAT_00c0e018 + DAT_00c0e01c * 0x14;
        DAT_00c0e024 = 0;
        if (0 < DAT_00c0e01c) {
          iVar6 = 0;
          do {
            if (iVar6 + DAT_00c0e018 != 0) {
              AttackAnimKits_ReturnRow();
            }
            AttackAnimKits_dbc_copy(local_8,iVar5);
            iVar3 = *(int *)(iVar6 + DAT_00c0e018);
            if (*(int *)(iVar6 + DAT_00c0e018) <= DAT_00c0e024) {
              iVar3 = DAT_00c0e024;
            }
            iVar2 = iVar2 + 1;
            iVar6 = iVar6 + 0x14;
            DAT_00c0e024 = iVar3;
          } while (iVar2 < DAT_00c0e01c);
        }
        iVar5 = SFile_ReadSyncOrEnqueueByKind(local_8,iVar5,local_c,0,0,0);
        if (iVar5 == 0) {
          uVar1 = AttackAnimKits_dbc();
          SErr_FatalViaStack08(s__s__Cannot_read_string_table_0082e440,uVar1);
        }
        SFile_CloseAndFreeFile(local_8);
        DAT_00c0e020 = (undefined4 *)
                       SMem3_AllocThenZeroIfFlag8(DAT_00c0e024 * 4 + 4,s_______DB_WowClientDB_h_0085580c,0x61,0);
        puVar7 = DAT_00c0e020;
        for (uVar4 = DAT_00c0e024 * 4 + 4U >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        iVar5 = 0;
        if (0 < DAT_00c0e01c) {
          iVar2 = 0;
          do {
            DAT_00c0e020[*(int *)(DAT_00c0e018 + iVar2)] = DAT_00c0e018 + iVar2;
            iVar5 = iVar5 + 1;
            iVar2 = iVar2 + 0x14;
          } while (iVar5 < DAT_00c0e01c);
        }
        DAT_00c0e028 = 1;
      }
    }
    else {
      SFile_CloseAndFreeFile(local_8);
    }
  }
  AttackAnimTypes_Load();
  AuctionHouse_Load();
  BankBagSlotPrices_Load();
  CameraShakes_Load();
  Cfg_Categories_Load();
  Cfg_Configs_Load();
  CharBaseInfo_Load();
  CharHairGeosets_Load();
  CharSections_dbc_Load();
  CharStartOutfit_Load();
  CharVariations_Load();
  CharacterFacialHairStyles_Load();
  ChatChannels_Load();
  ChatProfanity_dbc_Load();
  ChrClasses_Load();
  ChrRaces_Load();
  CinematicCamera_Load();
  CinematicSequences_Load();
  CreatureDisplayInfo_Load();
  CreatureDisplayInfoExtra_Load();
  CreatureFamily_Load();
  CreatureModelData_Load();
  CreatureSoundData_Load();
  CreatureSpellData_Load();
  CreatureType_Load();
  DeathThudLookups_Load();
  DurabilityCosts_Load();
  DurabilityQuality_Load();
  Emotes_Load();
  EmotesText_Load();
  EmotesTextData_Load();
  EmotesTextSound_Load();
  EnvironmentalDamage_Load();
  Exhaustion_Load();
  Faction_Load();
  FactionGroup_Load();
  FactionTemplate_Load();
  FootprintTextures_Load();
  FootstepTerrainLookup_Load();
  GameObjectArtKit_Load();
  GameObjectDisplayInfo_Load();
  GameTips_Load();
  GMSurveyCurrentSurvey_Load();
  GMSurveyQuestions_Load();
  GMSurveySurveys_Load();
  GMTicketCategory_Load();
  GroundEffectDoodad_Load();
  GroundEffectTexture_Load();
  HelmetGeosetVisData_Load();
  ItemBagFamily_Load();
  ItemClass_Load();
  ItemDisplayInfo_Load();
  ItemGroupSounds_Load();
  ItemPetFood_Load();
  ItemRandomProperties_Load();
  ItemSet_Load();
  ItemSubClass_Load();
  ItemSubClassMask_Load();
  ItemVisualEffects_Load();
  ItemVisuals_Load();
  LanguageWords_Load();
  Languages_Load();
  LfgDungeons_Load();
  Light_Load();
  LightFloatBand_Load();
  LightIntBand_Load();
  LightParams_Load();
  LightSkybox_Load();
  LiquidType_Load();
  LoadingScreens_Load();
  LoadingScreenTaxiSplines_Load();
  Lock_dbc_Load();
  LockType_dbc_Load();
  MailTemplate_dbc_Load();
  Map_dbc_Load();
  Material_dbc_Load();
  NameGen_dbc_Load();
  NPCSounds_dbc_Load();
  NamesProfanity_dbc_Load();
  NamesReserved_dbc_Load();
  Package_dbc_Load();
  PageTextMaterial_dbc_Load();
  PaperDollItemFrame_dbc_Load();
  PetLoyalty_dbc_Load();
  PetPersonality_dbc_Load();
  QuestInfo_dbc_Load();
  QuestSort_dbc_Load();
  Resistances_dbc_Load();
  ServerMessages_dbc_Load();
  SheatheSoundLookups_dbc_Load();
  SkillCostsData_dbc_Load();
  SkillLineAbility_dbc_Load();
  SkillLineCategory_dbc_Load();
  SkillLine_dbc_Load();
  SkillRaceClassInfo_dbc_Load();
  SkillTiers_dbc_Load();
  SoundAmbience_dbc_Load();
  SoundEntries_dbc_Load();
  SoundProviderPreferences_dbc_Load();
  SoundSamplePreferences_dbc_Load();
  SoundWaterType_dbc_Load();
  SpamMessages_dbc_Load();
  SpellCastTimes_dbc_Load();
  SpellCategory_dbc_Load();
  SpellChainEffects_dbc_Load();
  Spell_dbc_Load();
  SpellDispelType_dbc_Load();
  SpellDuration_dbc_Load();
  SpellEffectCameraShakes_dbc_Load();
  SpellFocusObject_dbc_Load();
  SpellIcon_dbc_Load();
  SpellItemEnchantment_dbc_Load();
  SpellMechanic_dbc_Load();
  SpellRadius_dbc_Load();
  SpellRange_dbc_Load();
  SpellShapeshiftForm_dbc_Load();
  SpellVisual_dbc_Load();
  SpellVisualEffectName_dbc_Load();
  SpellVisualKit_dbc_Load();
  StableSlotPrices_dbc_Load();
  Stationery_dbc_Load();
  StringLookups_dbc_Load();
  Talent_dbc_Load();
  TalentTab_dbc_Load();
  TaxiNodes_dbc_Load();
  TaxiPath_dbc_Load();
  TaxiPathNode_dbc_Load();
  TerrainType_dbc_Load();
  TerrainTypeSounds_dbc_Load();
  TransportAnimation_dbc_Load();
  UISoundLookups_dbc_Load();
  UnitBlood_dbc_Load();
  UnitBloodLevels_dbc_Load();
  VocalUISounds_dbc_Load();
  WMOAreaTable_Load();
  WeaponImpactSounds_dbc_Load();
  WeaponSwingSounds2_dbc_Load();
  WorldMapArea_dbc_Load();
  WorldMapContinent_dbc_Load();
  WorldMapOverlay_dbc_Load();
  WorldSafeLocs_dbc_Load();
  WorldStateUI_dbc_Load();
  ZoneIntroMusicTable_Load();
  ZoneMusic_Load();
  return;
}

