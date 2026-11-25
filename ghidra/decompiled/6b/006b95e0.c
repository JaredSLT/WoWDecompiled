
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall
Wmo_RayQueryCountOnly(int param_1,undefined4 *param_2,float *param_3,undefined4 param_4,ushort param_5)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  float10 fVar6;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float *local_58;
  float local_54;
  undefined4 local_50 [6];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  ushort local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 *local_8;
  
  local_60 = *(undefined4 *)(param_1 + 0xd0);
  local_5c = *(undefined4 *)(param_1 + 200);
  local_64 = *(int *)(param_1 + 0xc4);
  local_68 = 0;
  local_58 = param_3;
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  local_18 = param_5 | 0x80;
  local_38 = *param_2;
  local_14 = DAT_00c9e388;
  local_34 = param_2[1];
  local_30 = param_2[2];
  pfVar1 = (float *)StoreOutVec3DeltasFromFloats_3_0_4_1_5_2(local_10);
  local_2c = *pfVar1;
  local_28 = pfVar1[1];
  local_24 = pfVar1[2];
  fVar6 = (float10)Code_d94108d9();
  local_c = param_1 + 0x44;
  local_8 = &local_68;
  local_1c = (float)(SQRT(fVar6) * (float10)*param_3);
  puVar3 = param_2;
  puVar4 = local_50;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_54 = *param_3;
  local_20 = (float)((float10)_DAT_007ff9d8 / SQRT(fVar6));
  local_2c = local_2c * local_20;
  local_28 = local_28 * local_20;
  local_24 = local_24 * local_20;
  BspNode_WalkRayKeepCloser(0,param_2,param_1 + 0x90);
  bVar5 = DAT_00ce66fc != 0;
  while (DAT_00ce26e0 != 0) {
    iVar2 = DAT_00ce26e0 * 2;
    DAT_00ce26e0 = DAT_00ce26e0 + -1;
    *(byte *)(local_64 + (uint)*(ushort *)(&DAT_00ce26e6 + iVar2) * 2) =
         *(byte *)(local_64 + (uint)*(ushort *)(&DAT_00ce26e6 + iVar2) * 2) & 0x7f;
  }
  DAT_00ce26e0 = 0;
  DAT_00ce66fc = 0;
  return bVar5;
}

