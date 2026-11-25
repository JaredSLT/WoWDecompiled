
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ConsoleDeviceInitialize(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  char *pcVar5;
  int iVar6;
  int extraout_ECX;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 local_58 [14];
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  int local_c;
  char local_6;
  char local_5;
  
  thunk_GxLog_OpenOnce();
  DAT_00c4ea7c = CVar_find_or_insert(1,&DAT_0082e748,0,1,0,0);
  VideoHardware_DetectHardware();
  DAT_00c4ec54 = 1;
  iVar3 = thunk_thunk_FindNode3c_c53f24_c53f30();
  if ((iVar3 == 1) || (*(int *)(DAT_00c4ea7c + 0x28) != 0)) {
    local_5 = '\x01';
    ConsoleVar_Set(&DAT_0082e570,1,0,0,1);
  }
  else {
    local_5 = '\0';
  }
  cVar2 = local_5;
  iVar3 = thunk_thunk_FindNode3c_c53f24_c53f30();
  DAT_00c4ec20 = (uint)(iVar3 == 1);
  GxCVars_Register();
  gxRestart_Register();
  thunk_CGxMonitorMode_CollectPrimaryModes();
  ValidateFormatMonitor();
  local_20 = 0;
  local_1c = 0;
  iVar3 = thunk_StorePrimaryDisplayMode();
  if (iVar3 != 0) {
    _DAT_00c4e70c = local_20;
    _DAT_00c4e720 = (uint)(0x10 < local_18);
    _DAT_00c4e710 = local_1c;
    _DAT_00c4e724 = local_14;
  }
  thunk_CGxDevice_FormatLogAndAppend(s_ConsoleDeviceInitialize____hwDet_00864dc4,cVar2,local_6);
  if ((cVar2 == '\0') && (local_6 == '\0')) {
    VideoHardware_StorePresetPtr();
  }
  else {
    ConsoleDevice_FillIndexedDesc();
    iVar3 = DAT_00c4eacc;
    puVar9 = DAT_00c4e6ac;
    puVar11 = &DAT_00c4eb98;
    for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    DAT_00c4eb9c._3_1_ = *(int *)(DAT_00c4e838 + 0x28) != 0;
    DAT_00c4eba1 = *(int *)(iVar3 + 0x28) != 0;
    GxMode_SetCvarsFromRecord();
  }
  local_c = 1;
  iVar3 = SStr_CmpNI(*(undefined4 *)(DAT_00c4ea94 + 0x20),s_OpenGl_00842a5c,0x7fffffff);
  if (iVar3 == 0) {
    local_c = 0;
  }
  iVar3 = thunk_thunk_FindNode3c_c53f24_c53f30();
  if (iVar3 != 0) {
    local_c = 0;
  }
  iVar3 = thunk_thunk_FindNode3c_c53f24_c53f30();
  if (iVar3 != 0) {
    local_c = 1;
  }
  DAT_00c4eb9c._2_1_ = *(int *)(DAT_00c4eab4 + 0x28) != 0;
  iVar3 = thunk_thunk_FindNode3c_c53f24_c53f30();
  DAT_00c4eb9c._0_1_ = '\x01' - (iVar3 != 0);
  bVar12 = *(int *)(DAT_00c4e838 + 0x28) != 0;
  iVar3 = thunk_thunk_FindNode3c_c53f24_c53f30();
  if (iVar3 == 0) {
    iVar3 = thunk_thunk_FindNode3c_c53f24_c53f30();
    if (iVar3 != 0) {
      bVar12 = true;
    }
  }
  else {
    bVar12 = false;
  }
  puVar9 = &DAT_00c4eb98;
  puVar11 = local_58;
  for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  bVar1 = false;
  DAT_00c4e700._3_1_ = bVar12;
  DAT_00c4eb9c._3_1_ = bVar12;
  GxFormat_RaiseFloor();
  ValidateFormatMonitor();
  iVar3 = local_c;
  DAT_00c4ec1c = CGxDevice_Create(local_58);
  do {
    if (DAT_00c4ec1c != 0) {
LAB_0063a4d9:
      puVar9 = local_58;
      puVar11 = &DAT_00c4eb98;
      for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      puVar9 = local_58;
      puVar11 = &DAT_00c4ea08;
      for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      GxMode_SetCvarsFromRecord();
      puVar4 = (uint *)thunk_CGxDevice_ReturnPtr23c();
      if (*puVar4 < 2) {
        CGxDevice_ReleaseGlobalIfSame();
        thunk_CGxDevice_FormatLogAndAppend(s_ConsoleDeviceInitialize____outpu_00864d80);
        iVar7 = DAT_00882504;
        iVar3 = DAT_00c0e080;
        iVar6 = DAT_00882508;
        if ((DAT_00882508 < 1) || (*(int *)(DAT_00882504 + 4) == 0)) {
LAB_0063a5e3:
          pcVar8 = s_World_of_Warcraft_0082e42c;
        }
        else {
          pcVar8 = *(char **)(*(int *)(DAT_00882504 + 4) + 8 + DAT_00c0e080 * 4);
        }
        if ((iVar6 < 4) || (*(int *)(iVar7 + 0x10) == 0)) {
          pcVar5 = s_Your_3D_accelerator_card_is_not_s_00864c00;
        }
        else {
          pcVar5 = *(char **)(*(int *)(iVar7 + 0x10) + 8 + iVar3 * 4);
        }
        OsWindow_MessageBoxFromUtf8(pcVar5,pcVar8);
        thunk_StormLog_FlushCloseIfSlot();
        Crt_ExitCodeFastNoReturn(0);
      }
      iVar3 = thunk_CGxDevice_ReturnPtr23c();
      if (*(int *)(iVar3 + 0xc) == 0) {
        CGxDevice_ReleaseGlobalIfSame();
        thunk_CGxDevice_FormatLogAndAppend(s_ConsoleDeviceInitialize____outpu_00864bc4);
        if ((DAT_00882508 < 1) || (*(int *)(DAT_00882504 + 4) == 0)) {
          pcVar8 = s_World_of_Warcraft_0082e42c;
        }
        else {
          pcVar8 = *(char **)(*(int *)(DAT_00882504 + 4) + 8 + DAT_00c0e080 * 4);
        }
        if ((DAT_00882508 < 4) || (*(int *)(DAT_00882504 + 0x10) == 0)) {
          pcVar5 = s_Your_3D_accelerator_card_is_not_s_00864c00;
        }
        else {
          pcVar5 = *(char **)(*(int *)(DAT_00882504 + 0x10) + 8 + DAT_00c0e080 * 4);
        }
        OsWindow_MessageBoxFromUtf8(pcVar5,pcVar8);
        thunk_StormLog_FlushCloseIfSlot();
        Crt_ExitCodeFastNoReturn(0);
      }
      iVar3 = thunk_CGxDevice_GetDword1fc();
      if ((iVar3 == 0) || (iVar3 == 1)) {
        Gx_ParseIndexValueTokensUnder9();
      }
      SFile_CopyLinkedNameIntoStatic104();
      Gx_ParseIndexValueTokensUnder9();
      uVar10 = 0;
      do {
        if ((&DAT_00c4e9e4)[uVar10] != 0) {
          GxOverride_ApplyToDevice();
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < 9);
      CGxDevice_TailCallVfunc3c();
      OsWindow_SetStoredHwnd();
      GxDevice_SetWindowText();
      CVar_Register_fullAlpha_lodDist();
      if ((local_5 != '\0') || (local_6 != '\0')) {
        ConsoleClient_ReplayCvarBlockE678();
      }
      return;
    }
    cVar2 = GxFormat_StepDown();
    if (cVar2 == '\0') {
      if (bVar1) {
        if (DAT_00c4ec1c == 0) {
          thunk_CGxDevice_FormatLogAndAppend(s_ConsoleDeviceInitialize____no_ou_00864d44);
          iVar6 = DAT_00882508;
          if ((DAT_00882508 < 1) || (*(int *)(DAT_00882504 + 4) == 0)) {
            pcVar8 = s_World_of_Warcraft_0082e42c;
          }
          else {
            pcVar8 = *(char **)(*(int *)(DAT_00882504 + 4) + 8 + DAT_00c0e080 * 4);
          }
          if (iVar3 == 1) {
            if ((DAT_00882508 < 2) || (*(int *)(DAT_00882504 + 8) == 0)) {
              pcVar5 = s_World_of_Warcraft_was_unable_to_s_00864cb8;
            }
            else {
              pcVar5 = *(char **)(*(int *)(DAT_00882504 + 8) + 8 + DAT_00c0e080 * 4);
            }
          }
          else if ((DAT_00882508 < 3) || (*(int *)(DAT_00882504 + 0xc) == 0)) {
            pcVar5 = s_World_of_Warcraft_was_unable_to_s_00864c7c;
          }
          else {
            pcVar5 = *(char **)(*(int *)(DAT_00882504 + 0xc) + 8 + DAT_00c0e080 * 4);
          }
          OsWindow_MessageBoxFromUtf8(pcVar5,pcVar8);
          thunk_StormLog_FlushCloseIfSlot();
          Crt_ExitCodeFastNoReturn(0);
          iVar7 = extraout_ECX;
          goto LAB_0063a5e3;
        }
        goto LAB_0063a4d9;
      }
      puVar9 = &DAT_00c4e6fc;
      puVar11 = local_58;
      for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      bVar1 = true;
      iVar3 = local_c;
    }
    ValidateFormatMonitor();
    DAT_00c4ec1c = CGxDevice_Create(local_58);
  } while( true );
}

