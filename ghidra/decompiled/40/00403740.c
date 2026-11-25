
/* archives.md: The opener */

void TheOpener(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined1 local_120 [256];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  uint *local_10;
  uint local_c;
  uint local_8;
  
  uVar6 = 0;
  iVar5 = 0x40;
  puVar7 = &DAT_00882528;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = 0xffffffff;
    puVar7 = puVar7 + 1;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  OsFile_FindUtf8UntilCallback(PatchFiles_AppendDataPath,&local_20,0);
  if (local_1c != 0) {
    StrideQsortCutoff8(4,StrPtr_CmpNegated_Cap7fffffff,0);
  }
  OsFile_FindUtf8UntilCallback(PatchFiles_AppendDataPath,&local_20,0);
  if (DAT_008826b8 < 0x40) {
    VSArchive_Reserve(0x40 - DAT_008826b8,1);
  }
  DAT_008826b8 = 0x40;
  for (uVar8 = local_1c; uVar8 != 0; uVar8 = uVar8 - 1) {
    iVar3 = SFile2_OpenMpqOrFile(*(undefined4 *)(local_18 + -4 + uVar8 * 4),iVar5,0,DAT_008826bc + uVar6 * 4
                        );
    if (iVar3 != 0) {
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 1;
    }
  }
  local_8 = 0;
  local_10 = &DAT_00882528;
  local_c = uVar6;
  do {
    cVar1 = OpenContentArchive_or_Failed_to_open(uVar6);
    if (cVar1 != '\0') {
      if (local_8 == 0) {
        *local_10 = uVar6;
        local_10 = local_10 + 1;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 1;
    }
    local_8 = local_8 + 1;
  } while (local_8 == 0);
  local_8 = 0;
  if (local_c != 0) {
    do {
      uVar2 = *(undefined4 *)(DAT_008826bc + local_8 * 4);
      local_10 = (uint *)PTR_s_speech2_0082e158;
      iVar3 = FormatDataPrefix_FirstFileIndexOrTwo();
      if ((iVar3 != 2) &&
         (iVar3 = SFile2_OpenInArchive(uVar2,local_10,iVar5,0,DAT_008826bc + uVar6 * 4), iVar3 != 0)) {
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < local_c);
  }
  local_c = 0x3f;
  uVar8 = 0;
  DAT_00882740 = uVar6;
  DAT_00882744 = uVar6;
  do {
    cVar1 = OpenContentArchive_or_Failed_to_open(uVar6);
    if (cVar1 == '\0') {
      uVar10 = 0x100;
      puVar9 = local_120;
      uVar2 = SErr_GetCachedError(puVar9,0x100);
      SErr_FormatMessageWalk(uVar2,puVar9,uVar10);
      SErr_FatalViaStack08(s_Failed_to_open_archive__s___s_0082ed90,
                   *(undefined4 *)((int)&PTR_s_model_MPQ_0082e12c + uVar8),local_120);
      *(undefined4 *)(DAT_008826bc + uVar6 * 4) = 0;
    }
    uVar6 = uVar6 + 1;
    local_c = local_c + -1;
    uVar8 = uVar8 + 4;
  } while (uVar8 < 0x28);
  if ((DAT_008826b8 < uVar6) && (DAT_008826b4 < uVar6)) {
    uVar8 = DAT_008826c0;
    if (DAT_008826c0 == 0) {
      uVar8 = TheOpener_Pow2OrCap64(uVar6);
    }
    uVar4 = uVar6;
    if (uVar6 % uVar8 != 0) {
      uVar4 = (uVar8 - uVar6 % uVar8) + uVar6;
    }
    VSArchive_SetCapacity(uVar4);
  }
  uVar8 = 0;
  DAT_008826b8 = uVar6;
  if (local_1c != 0) {
    do {
      iVar5 = *(int *)(local_18 + uVar8 * 4);
      if (iVar5 != 0) {
        SMem3_FreeLockedAlways1(iVar5,s_E__build_buildWoW_WoW_Source_Wow_0082ed58,0x2a,0);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_1c);
  }
  if (local_18 != 0) {
    SMem3_FreeLockedAlways1(local_18,s__PAD_0082ed50,0xfffffffe,0);
  }
  return;
}

