
undefined4 __fastcall Cmp_Stride40_ThenModelFields(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)(param_1 * 0x40 + *(int *)(param_3 + 0x34));
  piVar4 = (int *)(param_2 * 0x40 + *(int *)(param_3 + 0x34));
  if ((*(uint *)(param_3 + 0x148) & 4) != 0) {
    if (*(uint *)(&DAT_00873184 + *piVar3 * 4) < *(uint *)(&DAT_00873184 + *piVar4 * 4)) {
      return 0xffffffff;
    }
    if (*(uint *)(&DAT_00873184 + *piVar4 * 4) < *(uint *)(&DAT_00873184 + *piVar3 * 4)) {
      return 1;
    }
  }
  if ((float)piVar4[5] < (float)piVar3[5]) {
    return 0xffffffff;
  }
  if ((float)piVar3[5] < (float)piVar4[5]) {
    return 1;
  }
  if (piVar4[2] < piVar3[2]) {
    return 0xffffffff;
  }
  if (piVar3[2] < piVar4[2]) {
    return 1;
  }
  if (piVar3[10] < piVar4[10]) {
    return 0xffffffff;
  }
  if (piVar4[10] < piVar3[10]) {
    return 1;
  }
  if ((*(uint *)(param_3 + 0x148) & 2) != 0) {
    if ((uint)piVar3[0xe] < (uint)piVar4[0xe]) {
      return 0xffffffff;
    }
    if ((uint)piVar4[0xe] < (uint)piVar3[0xe]) {
      return 1;
    }
  }
  if ((float)piVar4[6] < (float)piVar3[6]) {
    return 0xffffffff;
  }
  if ((float)piVar3[6] < (float)piVar4[6]) {
    return 1;
  }
  if ((uint)piVar3[1] < (uint)piVar4[1]) {
    return 0xffffffff;
  }
  if ((uint)piVar4[1] < (uint)piVar3[1]) {
    return 1;
  }
  iVar1 = *piVar3;
  if (iVar1 < *piVar4) {
    return 0xffffffff;
  }
  if (*piVar4 < iVar1) {
    return 1;
  }
  if (iVar1 < 3) {
    if (*(ushort *)(piVar3[0xb] + 0xc) < *(ushort *)(piVar4[0xb] + 0xc)) {
      return 0xffffffff;
    }
    if (*(ushort *)(piVar4[0xb] + 0xc) < *(ushort *)(piVar3[0xb] + 0xc)) {
      return 1;
    }
  }
  uVar2 = Cmp_IndexedStride40_ByModelFields(param_3);
  return uVar2;
}

