
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Unit_C_ApplyNativeDisplayCollision(int *param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float local_8;
  
  if ((param_1[0x316] & 0x100U) == 0) {
    iVar5 = *(int *)(param_1[0x44] + 0x1f8);
    if (iVar5 < 0) {
      return 1;
    }
    if (DAT_00c0de94 < iVar5) {
      return 1;
    }
    iVar5 = *(int *)(DAT_00c0de90 + iVar5 * 4);
    if (iVar5 == 0) {
      return 1;
    }
    iVar6 = *(int *)(iVar5 + 4);
    if (iVar6 < 0) {
      return 1;
    }
    if (DAT_00c0de6c < iVar6) {
      return 1;
    }
    iVar6 = *(int *)(DAT_00c0de68 + iVar6 * 4);
    if (iVar6 == 0) {
      return 1;
    }
  }
  else {
    iVar5 = param_1[0x2cd];
    iVar6 = param_1[0x2cf];
    if (iVar5 == 0) {
      return 1;
    }
    if (iVar6 == 0) {
      return 1;
    }
  }
  fVar7 = (float10)(**(code **)(*param_1 + 0x1c))();
  local_8 = (float)fVar7;
  if (fVar7 < (float10)*(float *)(iVar5 + 0x10)) {
    local_8 = *(float *)(iVar5 + 0x10);
  }
  if ((ABS(*(float *)(iVar6 + 0x38)) < _DAT_008026bc) ||
     (ABS(*(float *)(iVar6 + 0x3c)) < _DAT_008026bc)) {
    HText_FormatOrError57(2,2,s_NOCOLLISIONBOX__s_00860fe8,*(undefined4 *)(iVar6 + 8));
    return 1;
  }
  if (ABS(local_8) < _DAT_008026bc) {
    uVar1 = *(undefined4 *)(param_1[2] + 0xc);
    uVar3 = Object_C_GetNameOrUnknown(0);
    HText_FormatOrError57(2,2,s_ZEROSCALEUNIT__d__s_00860ffc,uVar1,uVar3);
    return 1;
  }
  if (((param_2 == 0) && (cVar2 = Unit_C_IsActivePlayer(), cVar2 != '\0')) &&
     (iVar4 = Movement_ProbeCreatureBox(*(undefined4 *)(iVar6 + 0x38),*(undefined4 *)(iVar6 + 0x3c),local_8),
     iVar4 != 0)) {
    return 0;
  }
  Movement_StoreCreatureExtents(*(undefined4 *)(iVar6 + 0x38),*(undefined4 *)(iVar6 + 0x3c),local_8,
               *(undefined4 *)(iVar5 + 0x10));
  return 1;
}

