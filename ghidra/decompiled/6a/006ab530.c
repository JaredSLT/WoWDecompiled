
void __fastcall CFacet_AppendProtrudingSideQuads(int param_1,float *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float *local_8;
  
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x46fa0000;
  local_8 = param_2;
  if (param_2[1] < *(float *)(param_1 + 0x48)) {
    local_20 = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x44);
    local_14 = *(float *)(param_1 + 0x44);
    local_10 = *(undefined4 *)(param_1 + 0x48);
    local_c = *(undefined4 *)(param_1 + 0x4c);
    local_1c = 0.0;
    local_18 = 0;
    local_2c = 0;
    local_28 = 0xbf800000;
    local_24 = 0;
    NTempest_CFacet_GrowArray(1,1);
    iVar1 = *(int *)(param_3 + 4);
    *(int *)(param_3 + 4) = iVar1 + 1;
    if (iVar1 * 0x34 + *(int *)(param_3 + 8) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = Float13_ZeroAxesThenFillScales(0);
    }
    Plane_StoreNormalNegDot(&local_2c,&local_14);
    *(float *)(iVar1 + 0x10) = local_14;
    *(undefined4 *)(iVar1 + 0x14) = local_10;
    *(undefined4 *)(iVar1 + 0x18) = local_c;
    puVar2 = (undefined4 *)Vec3_StoreSum(&local_20);
    *(undefined4 *)(iVar1 + 0x1c) = *puVar2;
    *(undefined4 *)(iVar1 + 0x20) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x24) = puVar2[2];
    puVar2 = &local_38;
    Vec3_StoreSum(&local_20);
    puVar2 = (undefined4 *)Vec3_StoreSum(puVar2);
    *(undefined4 *)(iVar1 + 0x28) = *puVar2;
    *(undefined4 *)(iVar1 + 0x2c) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x30) = puVar2[2];
    iVar1 = CFacet_AppendSlotFillScales();
    Plane_StoreNormalNegDot(&local_2c,&local_14);
    *(float *)(iVar1 + 0x10) = local_14;
    *(undefined4 *)(iVar1 + 0x14) = local_10;
    *(undefined4 *)(iVar1 + 0x18) = local_c;
    puVar2 = &local_38;
    Vec3_StoreSum(&local_20);
    puVar2 = (undefined4 *)Vec3_StoreSum(puVar2);
    *(undefined4 *)(iVar1 + 0x1c) = *puVar2;
    *(undefined4 *)(iVar1 + 0x20) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x24) = puVar2[2];
    puVar2 = (undefined4 *)Vec3_StoreSum(&local_38);
    *(undefined4 *)(iVar1 + 0x28) = *puVar2;
    *(undefined4 *)(iVar1 + 0x2c) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x30) = puVar2[2];
  }
  if (*(float *)(param_1 + 0x54) < local_8[4]) {
    local_10 = *(undefined4 *)(param_1 + 0x54);
    local_20 = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x50);
    local_14 = *(float *)(param_1 + 0x50);
    local_c = *(undefined4 *)(param_1 + 0x4c);
    local_1c = 0.0;
    local_18 = 0;
    local_2c = 0;
    local_28 = 0x3f800000;
    local_24 = 0;
    puVar3 = (undefined4 *)CFacet_AppendSlotFillScales();
    *puVar3 = local_2c;
    puVar3[1] = local_28;
    puVar3[2] = local_24;
    fVar4 = (float10)MonsterMove_Vec3Dot();
    puVar3[3] = (float)-fVar4;
    puVar3[4] = local_14;
    puVar3[5] = local_10;
    puVar3[6] = local_c;
    puVar2 = (undefined4 *)Vec3_StoreSum(&local_20);
    puVar3[7] = *puVar2;
    puVar3[8] = puVar2[1];
    puVar3[9] = puVar2[2];
    puVar2 = &local_38;
    Vec3_StoreSum(&local_20);
    puVar2 = (undefined4 *)Vec3_StoreSum(puVar2);
    puVar3[10] = *puVar2;
    puVar3[0xb] = puVar2[1];
    puVar3[0xc] = puVar2[2];
    iVar1 = CFacet_AppendSlotFillScales();
    Plane_StoreNormalNegDot(&local_2c,&local_14);
    *(float *)(iVar1 + 0x10) = local_14;
    *(undefined4 *)(iVar1 + 0x14) = local_10;
    *(undefined4 *)(iVar1 + 0x18) = local_c;
    puVar2 = &local_38;
    Vec3_StoreSum(&local_20);
    puVar2 = (undefined4 *)Vec3_StoreSum(puVar2);
    *(undefined4 *)(iVar1 + 0x1c) = *puVar2;
    *(undefined4 *)(iVar1 + 0x20) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x24) = puVar2[2];
    puVar2 = (undefined4 *)Vec3_StoreSum(&local_38);
    *(undefined4 *)(iVar1 + 0x28) = *puVar2;
    *(undefined4 *)(iVar1 + 0x2c) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x30) = puVar2[2];
  }
  if (*local_8 < *(float *)(param_1 + 0x44)) {
    local_10 = *(undefined4 *)(param_1 + 0x54);
    local_1c = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x54);
    local_14 = *(float *)(param_1 + 0x44);
    local_c = *(undefined4 *)(param_1 + 0x4c);
    local_20 = 0.0;
    local_18 = 0;
    local_2c = 0xbf800000;
    local_28 = 0;
    local_24 = 0;
    iVar1 = CFacet_AppendSlotFillScales();
    Plane_StoreNormalNegDot(&local_2c,&local_14);
    *(float *)(iVar1 + 0x10) = local_14;
    *(undefined4 *)(iVar1 + 0x14) = local_10;
    *(undefined4 *)(iVar1 + 0x18) = local_c;
    puVar2 = (undefined4 *)Vec3_StoreSum(&local_20);
    *(undefined4 *)(iVar1 + 0x1c) = *puVar2;
    *(undefined4 *)(iVar1 + 0x20) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x24) = puVar2[2];
    puVar2 = &local_38;
    Vec3_StoreSum(&local_20);
    puVar2 = (undefined4 *)Vec3_StoreSum(puVar2);
    *(undefined4 *)(iVar1 + 0x28) = *puVar2;
    *(undefined4 *)(iVar1 + 0x2c) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x30) = puVar2[2];
    iVar1 = CFacet_AppendSlotFillScales();
    Plane_StoreNormalNegDot(&local_2c,&local_14);
    *(float *)(iVar1 + 0x10) = local_14;
    *(undefined4 *)(iVar1 + 0x14) = local_10;
    puVar2 = &local_38;
    *(undefined4 *)(iVar1 + 0x18) = local_c;
    Vec3_StoreSum(&local_20);
    puVar2 = (undefined4 *)Vec3_StoreSum(puVar2);
    *(undefined4 *)(iVar1 + 0x1c) = *puVar2;
    *(undefined4 *)(iVar1 + 0x20) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x24) = puVar2[2];
    puVar2 = (undefined4 *)Vec3_StoreSum(&local_38);
    *(undefined4 *)(iVar1 + 0x28) = *puVar2;
    *(undefined4 *)(iVar1 + 0x2c) = puVar2[1];
    *(undefined4 *)(iVar1 + 0x30) = puVar2[2];
  }
  if (*(float *)(param_1 + 0x50) < local_8[3]) {
    local_14 = *(float *)(param_1 + 0x50);
    local_10 = *(undefined4 *)(param_1 + 0x48);
    local_1c = *(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x48);
    local_c = *(undefined4 *)(param_1 + 0x4c);
    local_20 = 0.0;
    local_18 = 0;
    local_2c = 0x3f800000;
    local_28 = 0;
    local_24 = 0;
    CFacet_AppendTwoSlotsFromQuad(&local_2c,&local_38,&local_20);
  }
  return;
}

