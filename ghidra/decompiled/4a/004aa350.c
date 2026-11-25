
int BattlefieldInfo_CompareNameRows(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  
  puStack_18 = (undefined4 *)*param_2;
  puVar4 = (undefined4 *)*param_1;
  uStack_28 = 0;
  uStack_24 = 0;
  puStack_20 = puVar4;
  iStack_14 = NameCache_GetOrQuery(*puVar4,puVar4[1],&uStack_28,0,0,0);
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_1c = NameCache_GetOrQuery(*puStack_18,puStack_18[1],&uStack_30,0,0,0);
  if ((iStack_14 == 0) || (iStack_1c == 0)) {
    return 0;
  }
  if (DAT_008457d0 != -1) {
    iVar1 = *(int *)(iStack_14 + 0x138);
    if ((iVar1 < 0) || (DAT_00c0dee4 < iVar1)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00c0dee0 + iVar1 * 4);
    }
    iVar3 = *(int *)(iVar3 + 8);
    if ((iVar3 < 0) || (DAT_00c0dd40 < iVar3)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00c0dd3c + iVar3 * 4);
    }
    if ((*(byte *)(iVar3 + 0xc) & 4) == 0) {
      if ((iVar1 < 0) || (DAT_00c0dee4 < iVar1)) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(DAT_00c0dee0 + iVar1 * 4);
      }
      iVar1 = *(int *)(iVar1 + 8);
      if ((iVar1 < 0) || (DAT_00c0dd40 < iVar1)) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(DAT_00c0dd3c + iVar1 * 4);
      }
      iVar1 = (-(uint)((*(uint *)(iVar1 + 0xc) & 2) != 0) & 2) - 1;
    }
    else {
      iVar1 = 0;
    }
    iVar3 = *(int *)(iStack_1c + 0x138);
    if ((iVar3 < 0) || (DAT_00c0dee4 < iVar3)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(DAT_00c0dee0 + iVar3 * 4);
    }
    iVar2 = *(int *)(iVar2 + 8);
    if ((iVar2 < 0) || (DAT_00c0dd40 < iVar2)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(DAT_00c0dd3c + iVar2 * 4);
    }
    if ((*(byte *)(iVar2 + 0xc) & 4) == 0) {
      if ((iVar3 < 0) || (DAT_00c0dee4 < iVar3)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(DAT_00c0dee0 + iVar3 * 4);
      }
      iVar3 = *(int *)(iVar3 + 8);
      if ((iVar3 < 0) || (DAT_00c0dd40 < iVar3)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(DAT_00c0dd3c + iVar3 * 4);
      }
      iVar3 = (-(uint)((*(uint *)(iVar3 + 0xc) & 2) != 0) & 2) - 1;
    }
    else {
      iVar3 = 0;
    }
    puVar4 = puStack_20;
    if (iVar1 != iVar3) {
      return (uint)(iVar1 != DAT_008457d0) * 2 + -1;
    }
  }
  if (puStack_18[2] != puVar4[2]) {
    return (-(uint)((uint)puStack_18[2] < (uint)puVar4[2]) & 0xfffffffe) + 1;
  }
  if (puStack_18[4] == puVar4[4]) {
    if (puStack_18[5] == puVar4[5]) {
      iVar1 = SStr_CmpNI(iStack_14,iStack_1c,0x7fffffff);
      return iVar1;
    }
    return (-(uint)((uint)puStack_18[5] < (uint)puVar4[5]) & 0xfffffffe) + 1;
  }
  return (-(uint)((uint)puStack_18[4] < (uint)puVar4[4]) & 2) - 1;
}

