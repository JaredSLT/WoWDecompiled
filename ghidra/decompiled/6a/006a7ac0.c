
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CMapLight_LinkRecFalloffOrCopy7c(int param_1,int param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 *local_10;
  float local_c;
  float local_8;
  
  if (*(float *)(param_2 + 0xf0) == DAT_007ffd74) {
    puVar2 = (undefined4 *)M2Light_AllocResetZero70To80();
    piVar4 = (int *)RelB_NodeOrHeader(puVar2);
    if (*piVar4 != 0) {
      RelB_UnlinkNode();
    }
    iVar3 = *(int *)(param_1 + 0x80);
    *piVar4 = iVar3;
    piVar4[1] = *(int *)(iVar3 + 4);
    *(undefined4 **)(iVar3 + 4) = puVar2;
    *(int **)(param_1 + 0x80) = piVar4;
    puVar6 = (undefined4 *)(param_2 + 0x7c);
    for (iVar3 = 0x1b; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    return;
  }
  local_28 = *(float *)(param_2 + 0x88);
  local_24 = *(float *)(param_2 + 0x8c);
  local_20 = *(float *)(param_2 + 0x90);
  C3Vector_StoreXYZ(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
               *(float *)(param_1 + 0x2c) + _DAT_00810a70);
  C3Vector_StoreXYZ(local_34 - local_28,local_30 - local_24,local_2c - local_20);
  local_8 = SQRT(local_1c * local_1c + local_18 * local_18 + local_14 * local_14);
  if (*(float *)(param_2 + 0xe8) <= local_8) {
    if (*(float *)(param_2 + 0xec) <= local_8) {
      return;
    }
    local_c = _DAT_007ff9d8 - (local_8 - *(float *)(param_2 + 0xe8)) * *(float *)(param_2 + 0xf0);
  }
  else {
    local_c = 1.0;
  }
  puVar2 = (undefined4 *)M2Light_AllocResetZero70To80();
  if (puVar2 == (undefined4 *)0x0) {
    piVar4 = (int *)(param_1 + 0x80);
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 0x7c) + (int)puVar2);
  }
  local_10 = puVar2;
  if (*piVar4 != 0) {
    RelB_UnlinkNode();
  }
  iVar3 = *(int *)(param_1 + 0x80);
  fVar1 = _DAT_007ff9d8 / local_8;
  *piVar4 = iVar3;
  piVar4[1] = *(int *)(iVar3 + 4);
  *(undefined4 **)(iVar3 + 4) = puVar2;
  *(int **)(param_1 + 0x80) = piVar4;
  puVar5 = (undefined4 *)(param_2 + 0x7c);
  puVar6 = puVar2;
  for (iVar3 = 0x1b; puVar6 = puVar6 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
  }
  C3Vector_StoreXYZ(fVar1 * local_1c,local_18 * fVar1,local_14 * fVar1);
  CharacterModelBase_CopyNormalizeVec3(&local_34);
  local_28 = *(float *)(param_2 + 0xb8);
  local_24 = *(float *)(param_2 + 0xbc);
  local_20 = *(float *)(param_2 + 0xc0);
  C3Vector_StoreXYZ(local_28 * local_c,local_24 * local_c,local_20 * local_c);
  local_10[0x10] = local_34;
  local_10[0x11] = local_30;
  local_10[0x12] = local_2c;
  LightRec_SetEnabledAndLink(1);
  LightRec_StoreTypeAndRelink(0);
  puVar2[0x17] = 0;
  puVar2[0x18] = 0;
  puVar2[0x16] = 0x3f800000;
  return;
}

