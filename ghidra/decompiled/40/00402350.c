
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* boot.md: named at this address */

undefined4 Startup_disableOptionalSpeech(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined1 local_140 [260];
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  int local_1c;
  int local_18;
  int local_14 [2];
  undefined *local_c;
  undefined4 local_8;
  
  CmdLine_RegisterDisplaySwitches();
  base_mpq();
  TheOpener();
  Console_Register_help_quit_setmap();
  CVar_InitConfig();
  ConsoleClient_LoadSetFile();
  iVar2 = CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  if (*(int *)(iVar2 + 0x28) != 0) {
    local_c = PTR_s_speech2_MPQ_0082e154;
    puVar11 = &DAT_00882624;
    do {
      iVar2 = FormatDataPrefix_FirstFileIndexOrTwo();
      uVar3 = DAT_008826b8;
      if ((iVar2 != 2) && (-1 < (int)*puVar11)) {
        SFile2_CloseOpened(*(undefined4 *)(DAT_008826bc + *puVar11 * 4));
        uVar3 = *puVar11;
        if (uVar3 < DAT_008826b8 - 1) {
          do {
            *(undefined4 *)(DAT_008826bc + uVar3 * 4) =
                 *(undefined4 *)(DAT_008826bc + 4 + uVar3 * 4);
            uVar3 = uVar3 + 1;
          } while (uVar3 < DAT_008826b8 - 1);
        }
        uVar1 = DAT_008826b8;
        uVar3 = DAT_008826b8 - 1;
        *puVar11 = 0xffffffff;
        if ((uVar1 < uVar3) && (DAT_008826b4 < uVar3)) {
          uVar4 = DAT_008826c0;
          if (DAT_008826c0 == 0) {
            if (uVar3 < 0x40) {
              uVar4 = uVar3;
              for (uVar1 = uVar1 - 2 & uVar3; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
                uVar4 = uVar1;
              }
              if (uVar4 == 0) {
                uVar4 = 1;
              }
            }
            else {
              DAT_008826c0 = 0x40;
              uVar4 = 0x40;
            }
          }
          uVar5 = SArchive_CeilMultiple(uVar3,uVar4);
          VSArchive_SetCapacity(uVar5);
        }
      }
      DAT_008826b8 = uVar3;
      puVar11 = puVar11 + -1;
    } while (0x882527 < (int)puVar11);
  }
  WowIni_Construct();
  iVar6 = WowIni_Load();
  iVar2 = DAT_00c0e080;
  if (iVar6 != 0) {
    WowIni_GetInt(s_Region_0082e4fc,&DAT_00882730,0);
    iVar6 = WowIni_GetString(s_Language_0082e4e4,local_3c,0x10,0);
    iVar2 = DAT_00c0e080;
    if ((iVar6 != 0) &&
       (iVar6 = WowIni_GetString(s_Country_0082e4dc,local_2c,0x10,0), iVar2 = DAT_00c0e080, iVar6 != 0))
    {
      SStr_PrintfVaStack(local_14,5,&DAT_0082e424,local_3c,local_2c);
      DAT_00c2a2a4 = 0;
      piVar10 = local_14;
      uVar3 = 0;
      do {
        if ((char)*piVar10 == '\0') break;
        DAT_00c2a2a4 = DAT_00c2a2a4 * 0x100 + (int)(char)*piVar10;
        piVar10 = (int *)((int)piVar10 + 1);
        uVar3 = uVar3 + 1;
      } while (uVar3 < 4);
      iVar6 = 0;
      do {
        iVar7 = SStr_CmpNI(local_14,(&PTR_DAT_008558a4)[iVar6],0x7fffffff);
        iVar2 = iVar6;
        if (iVar7 == 0) break;
        iVar6 = iVar6 + 1;
        iVar2 = DAT_00c0e080;
      } while (iVar6 < 8);
    }
  }
  DAT_00c0e080 = iVar2;
  WowIni_Destroy();
  if (DAT_0088250c == 0) {
    puVar12 = &local_8;
    uVar5 = Startup_Strings_dbc(puVar12);
    iVar2 = thunk_SFile2_OpenFile(uVar5,puVar12);
    if (iVar2 == 0) {
      uVar5 = Startup_Strings_dbc();
      SErr_FatalViaStack0c(0x85100079,s_Unable_to_open__s_0082e4c8,uVar5);
    }
    SFile_ReadSyncOrEnqueueByKind(local_8,&local_1c,4,0,0,0);
    if (local_1c == 0x43424457) {
      SFile_ReadSyncOrEnqueueByKind(local_8,&DAT_00882500,4,0,0,0);
      if (DAT_00882500 == 0) {
        SFile_CloseAndFreeFile(local_8);
      }
      else {
        SFile_ReadSyncOrEnqueueByKind(local_8,&local_18,4,0,0,0);
        if (local_18 != 0xb) {
          uVar5 = Startup_Strings_dbc(local_18,0xb);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_number_of_columns___0082e490,uVar5);
        }
        DbcFile_ReadU32();
        if (local_14[0] != 0x2c) {
          uVar5 = Startup_Strings_dbc(local_14[0],0x2c);
          SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_row_size__found__i__0082e460,uVar5);
        }
        DbcFile_ReadU32();
        DAT_008824fc = SMem3_AllocThenZeroIfFlag8(local_c + DAT_00882500 * 0x2c,
                                    s_E__build_buildWoW_WoW_Source_DB__0082e210,0x4c,0);
        iVar7 = 0;
        iVar6 = DAT_00882500 * 0x2c + DAT_008824fc;
        iVar2 = 0;
        DAT_00882508 = 0;
        if (0 < DAT_00882500) {
          do {
            if (iVar7 + DAT_008824fc != 0) {
              StartupSpeech_ReturnArg();
            }
            Startup_StringsRec_Read(local_8,iVar6);
            iVar9 = *(int *)(iVar7 + DAT_008824fc);
            if (*(int *)(iVar7 + DAT_008824fc) <= DAT_00882508) {
              iVar9 = DAT_00882508;
            }
            iVar2 = iVar2 + 1;
            iVar7 = iVar7 + 0x2c;
            DAT_00882508 = iVar9;
          } while (iVar2 < DAT_00882500);
        }
        iVar2 = SFile_ReadSyncOrEnqueueByKind(local_8,iVar6,local_c,0,0,0);
        if (iVar2 == 0) {
          uVar5 = Startup_Strings_dbc();
          SErr_FatalViaStack08(s__s__Cannot_read_string_table_0082e440,uVar5);
        }
        SFile_CloseAndFreeFile(local_8);
        DAT_00882504 = (undefined4 *)
                       SMem3_AllocThenZeroIfFlag8(DAT_00882508 * 4 + 4,s_E__build_buildWoW_WoW_Source_DB__0082e210
                                    ,0x61,0);
        puVar12 = DAT_00882504;
        for (uVar3 = DAT_00882508 * 4 + 4U >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar12 = 0;
          puVar12 = puVar12 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined1 *)puVar12 = 0;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
        iVar2 = 0;
        if (0 < DAT_00882500) {
          iVar6 = 0;
          do {
            DAT_00882504[*(int *)(DAT_008824fc + iVar6)] = DAT_008824fc + iVar6;
            iVar2 = iVar2 + 1;
            iVar6 = iVar6 + 0x2c;
          } while (iVar2 < DAT_00882500);
        }
        DAT_0088250c = 1;
      }
    }
    else {
      SFile_CloseAndFreeFile(local_8);
    }
  }
  if ((DAT_00882508 < 1) || (DAT_00882504[1] == 0)) {
    pcVar8 = s_World_of_Warcraft_0082e42c;
  }
  else {
    pcVar8 = *(char **)(DAT_00882504[1] + 8 + DAT_00c0e080 * 4);
  }
  SStr_CopyCapped(local_140,pcVar8,0x7fffffff);
  ConsoleDeviceInitialize(1);
  Startup_AllocEvtTls();
  Startup_InitEvtSched();
  Startup_ClearImmContext();
  uVar5 = thunk_ServerLink_TruncTickOrTsc();
  CRndSeed__SetSeed(uVar5);
  _DAT_00882670 = thunk_EvtContext_Create(Category4_Teardown_Return1,0,0);
  return 1;
}

