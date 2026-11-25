
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Collide_RadiusCornersNearFivePlanes(int param_1,int param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  puVar2 = &local_54;
  local_8 = *(float *)(param_1 + 0xb0) * _DAT_0080c740;
  iVar3 = 5;
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pfVar1 = (float *)(param_1 + 0x10);
  local_54 = *(undefined4 *)(param_1 + 0x18);
  C3Vector_StoreXYZ(*(float *)(param_1 + 0xb0) + *pfVar1,
               *(float *)(param_1 + 0xb0) + *(float *)(param_1 + 0x14),
               local_8 + *(float *)(param_1 + 0x18));
  local_50 = local_14;
  local_4c = local_10;
  local_48 = local_c;
  C3Vector_StoreXYZ(-*(float *)(param_1 + 0xb0) + *pfVar1,
               *(float *)(param_1 + 0xb0) + *(float *)(param_1 + 0x14),
               local_8 + *(float *)(param_1 + 0x18));
  local_44 = local_14;
  local_1c = -*(float *)(param_1 + 0xb0);
  local_40 = local_10;
  local_3c = local_c;
  local_38 = *(float *)(param_1 + 0xb0) + *pfVar1;
  local_34 = local_1c + *(float *)(param_1 + 0x14);
  local_30 = local_8 + *(float *)(param_1 + 0x18);
  local_2c = local_1c + *pfVar1;
  local_28 = local_1c + *(float *)(param_1 + 0x14);
  local_24 = local_8 + *(float *)(param_1 + 0x18);
  uVar4 = 0;
  local_14 = local_2c;
  local_10 = local_28;
  local_c = local_24;
  do {
    fVar5 = (float10)MonsterMove_Vec3Dot();
    if (ABS(ABS(fVar5 + (float10)*(float *)(param_2 + 0xc))) < (float10)_DAT_0080dfec) {
      return 1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 5);
  return 0;
}

