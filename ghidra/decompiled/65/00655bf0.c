
bool __fastcall SFile_OpenMpq(int *param_1,uint param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  char cVar2;
  undefined1 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined1 local_1c [4];
  undefined1 *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_14 = param_2;
  Crt_chkstk_Probe();
  local_18 = &stack0xffffffd8;
  local_8 = 0;
  local_10 = 0;
  do {
    puVar3 = local_18;
    uVar8 = param_1[0xa0];
    if (local_10 + local_8 <= uVar8) {
      local_c = 0;
      local_8 = uVar8;
      (**(code **)(*(int *)param_1[0x50] + 4))(local_18,uVar8,0,0x1000,&local_c);
      if ((local_c < 0x20) || (uVar8 = param_1[0xa0], (uint)param_1[0xa1] <= uVar8 + 0x20)) {
LAB_00655cd4:
        SFile_ReleaseArchive();
        SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
        SErr_SetCachedError(0x8510006c);
        return false;
      }
      local_10 = local_c;
    }
    piVar5 = (int *)(puVar3 + (uVar8 - local_8));
    piVar7 = param_1 + 0x53;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar7 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar7 = piVar7 + 1;
    }
    if ((((param_1[0x53] == 0x1a51504d) && (0x1f < (uint)param_1[0x54])) &&
        ((uint)param_1[0x59] < 0x10001)) && ((uint)param_1[0x5a] < 0x10001)) {
      iVar6 = 0x200 << (*(byte *)((int)param_1 + 0x15a) & 0x1f);
      param_1[0x9f] = iVar6;
      iVar6 = SMem3_AllocThenZeroIfFlag8(iVar6,s_E__build_buildWoW_Storm_Source_S_00866650,0x1585,0);
      param_1[0xa3] = iVar6;
      iVar6 = SMem3_AllocThenZeroIfFlag8(param_1[0x59] << 4,s_E__build_buildWoW_Storm_Source_S_00866650,0x158f,0);
      param_1[0xa5] = iVar6;
      iVar6 = SFile_ReadFullWithRetry(param_1[0x50],iVar6,param_1[0x59] << 4,local_1c,param_1 + 0xf);
      if (iVar6 == 0) goto LAB_00655d85;
      pcVar10 = s__hash_table__00866844;
      uVar8 = 0x7fed7fed;
      local_10 = 0xeeeeeeee;
      break;
    }
    if ((local_14 & 8) != 0) goto LAB_00655cd4;
    param_1[0xa0] = (-(uint)((local_14 & 0x10) != 0) & 0xe00) + 0x200 + uVar8;
  } while( true );
  while( true ) {
    pcVar10 = pcVar10 + 1;
    uVar4 = Crt_LockSlotLazyInit_3((int)cVar2);
    uVar4 = uVar4 & 0xff;
    if (uVar4 == 0x2f) {
      uVar4 = 0x5c;
    }
    uVar8 = *(uint *)(DAT_00c53fbc + 0xc00 + uVar4 * 4) ^ local_10 + uVar8;
    local_10 = local_10 * 0x21 + uVar4 + 3 + uVar8;
    if (pcVar10 == (char *)0x0) break;
    cVar2 = *pcVar10;
    if (cVar2 == '\0') break;
  }
  SFile_DecryptDwordSpan(uVar8);
  uVar8 = 0;
  if (param_1[0x59] != 0) {
    iVar6 = 0;
    do {
      *(undefined1 *)(param_1[0xa5] + 0xb + iVar6) = 0;
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 0x10;
    } while (uVar8 < (uint)param_1[0x59]);
  }
  iVar6 = SMem3_AllocThenZeroIfFlag8(param_1[0x5a] * 0x2c,s_E__build_buildWoW_Storm_Source_S_00866650,0x15b3,0);
  param_1[0xa4] = iVar6;
  iVar6 = SFile_ReadFullWithRetry(param_1[0x50],iVar6,param_1[0x5a] << 4,local_1c,param_1 + 0xf);
  if (iVar6 == 0) {
LAB_00655d85:
    SFile_ReleaseArchive();
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
    return false;
  }
  uVar8 = 0x7fed7fed;
  local_10 = -0x11111112;
  pcVar10 = s__block_table__00866834;
  do {
    cVar2 = *pcVar10;
    if (cVar2 == '\0') break;
    pcVar10 = pcVar10 + 1;
    uVar4 = Crt_LockSlotLazyInit_3((int)cVar2);
    uVar4 = uVar4 & 0xff;
    if (uVar4 == 0x2f) {
      uVar4 = 0x5c;
    }
    uVar8 = *(uint *)(DAT_00c53fbc + 0xc00 + uVar4 * 4) ^ local_10 + uVar8;
    local_10 = local_10 * 0x21 + uVar4 + 3 + uVar8;
  } while (pcVar10 != (char *)0x0);
  SFile_DecryptDwordSpan(uVar8);
  Stride2c_Copy16AndZeroTail();
  if ((param_1[0xa0] != 0) && (uVar8 = 0, param_1[0x5a] != 0)) {
    iVar6 = 0;
    do {
      iVar9 = *(int *)(param_1[0xa4] + iVar6);
      if (iVar9 != 0) {
        *(int *)(param_1[0xa4] + iVar6) = param_1[0xa0] + iVar9;
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 0x2c;
    } while (uVar8 < (uint)param_1[0x5a]);
  }
  iVar6 = SMem3_AllocThenZeroIfFlag8(param_1[0x5a] << 2,s_E__build_buildWoW_Storm_Source_S_00866650,0x15d1,0);
  uVar8 = 0;
  if (param_1[0x59] != 0) {
    iVar9 = 0;
    do {
      uVar4 = *(uint *)(param_1[0xa5] + 0xc + iVar9);
      if ((uVar4 != 0xfffffffe) && (uVar4 != 0xffffffff)) {
        if ((uint)param_1[0x5a] <= uVar4) {
          SMem3_FreeLockedAlways1(iVar6,s_E__build_buildWoW_Storm_Source_S_00866650,0x15d8,0);
          SFile_CloseArchive(param_1);
          SErr_SetCachedError(0x85100083);
          return false;
        }
        *(uint *)(iVar6 + uVar4 * 4) = uVar8;
      }
      uVar8 = uVar8 + 1;
      iVar9 = iVar9 + 0x10;
    } while (uVar8 < (uint)param_1[0x59]);
  }
  uVar8 = 0;
  if (param_1[0x5a] != 0) {
    iVar9 = 0;
    do {
      if ((*(uint *)(param_1[0xa4] + 0xc + iVar9) & 0x2000000) != 0) {
        pbVar1 = (byte *)(*(int *)(iVar6 + uVar8 * 4) * 0x10 + 0xb + param_1[0xa5]);
        *pbVar1 = *pbVar1 | 1;
      }
      uVar8 = uVar8 + 1;
      iVar9 = iVar9 + 0x2c;
    } while (uVar8 < (uint)param_1[0x5a]);
  }
  SMem3_FreeLockedAlways1(iVar6,s_E__build_buildWoW_Storm_Source_S_00866650,0x15ea,0);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
  if ((((uint)DAT_00c53fe0 & 1) == 0) && (DAT_00c53fe0 != (int *)0x0)) {
    piVar5 = DAT_00c53fe0;
    do {
      if (piVar5[0x52] <= param_1[0x52]) goto LAB_0065603a;
      piVar5 = (int *)piVar5[1];
    } while ((((uint)piVar5 & 1) == 0) && (piVar5 != (int *)0x0));
  }
  piVar5 = (int *)0x0;
LAB_0065603a:
  iVar6 = *param_1;
  if (iVar6 != 0) {
    uVar8 = param_1[1];
    if (((uVar8 & 1) == 0) && (uVar8 != 0)) {
      piVar7 = (int *)((int)param_1 + (uVar8 - *(int *)(iVar6 + 4)));
    }
    else {
      piVar7 = (int *)(uVar8 & 0xfffffffe);
    }
    *piVar7 = iVar6;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  if (piVar5 == (int *)0x0) {
    piVar5 = &DAT_00c53fdc;
  }
  iVar6 = *piVar5;
  *param_1 = iVar6;
  param_1[1] = *(int *)(iVar6 + 4);
  *(int **)(iVar6 + 4) = param_1;
  *piVar5 = (int)param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
  if (param_1[0xa7] == 0) {
    if (((local_14 & 1) != 0) && (param_3 == 0)) {
      SFile_CloseArchive(param_1);
      SErr_SetCachedError(0xf);
      return false;
    }
  }
  else {
    SFile_StartServiceThread();
  }
  *param_4 = param_1;
  iVar6 = SFile_LoadAttributes(param_1[0x5a]);
  return iVar6 != 0;
}

