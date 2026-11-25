
undefined4 __fastcall luaH_next(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = luaV_next(param_3);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar1 = iVar1 + 1;
  if (iVar1 < iVar4) {
    piVar3 = (int *)(iVar1 * 0x10 + *(int *)(param_2 + 0xc));
    do {
      if (*piVar3 != 0) {
        *param_3 = 3;
        param_3[1] = DAT_00ceeac0;
        *(double *)(param_3 + 2) = (double)(iVar1 + 1);
        puVar2 = (undefined4 *)(iVar1 * 0x10 + *(int *)(param_2 + 0xc));
        param_3[4] = *puVar2;
        param_3[5] = puVar2[1];
        param_3[6] = puVar2[2];
        param_3[7] = puVar2[3];
        if (puVar2[1] != 0) {
          if (DAT_00ceeac4 == 0) {
            return 1;
          }
          DAT_00ceeac0 = puVar2[1];
          return 1;
        }
        goto LAB_006fa3fd;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar1 < iVar4);
  }
  iVar1 = iVar1 - iVar4;
  iVar4 = 1 << (*(byte *)(param_2 + 7) & 0x1f);
  if (iVar4 <= iVar1) {
    return 0;
  }
  piVar3 = (int *)(*(int *)(param_2 + 0x10) + 0x10 + iVar1 * 0x28);
  while (*piVar3 == 0) {
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 10;
    if (iVar4 <= iVar1) {
      return 0;
    }
  }
  puVar2 = (undefined4 *)(*(int *)(param_2 + 0x10) + iVar1 * 0x28);
  *param_3 = *puVar2;
  param_3[1] = puVar2[1];
  param_3[2] = puVar2[2];
  param_3[3] = puVar2[3];
  if (puVar2[1] == 0) {
    param_3[1] = DAT_00ceeac0;
  }
  else if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = puVar2[1];
  }
  puVar2 = (undefined4 *)(*(int *)(param_2 + 0x10) + 0x10 + iVar1 * 0x28);
  param_3[4] = *puVar2;
  param_3[5] = puVar2[1];
  param_3[6] = puVar2[2];
  param_3[7] = puVar2[3];
  if (puVar2[1] == 0) {
LAB_006fa3fd:
    param_3[5] = DAT_00ceeac0;
  }
  else if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = puVar2[1];
    return 1;
  }
  return 1;
}

