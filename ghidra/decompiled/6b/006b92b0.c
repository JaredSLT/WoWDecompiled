
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall
Wmo_RayQueryPushBatch(int param_1,undefined4 param_2,undefined4 *param_3,float *param_4,undefined4 param_5,
            uint param_6,ushort param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  float10 fVar5;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  float *local_5c;
  float local_58;
  undefined4 local_54 [6];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  ushort local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  local_64 = *(undefined4 *)(param_1 + 0xd0);
  local_68 = *(int *)(param_1 + 0xc4);
  local_8 = DAT_00c5a474;
  local_60 = *(undefined4 *)(param_1 + 200);
  local_6c = 0;
  local_5c = param_4;
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  ZeroSixDwords();
  local_1c = param_7 | 0x80;
  local_3c = *param_3;
  local_18 = DAT_00c9e388;
  local_38 = param_3[1];
  local_34 = param_3[2];
  Player_ClickUnit_SubVec3(param_3);
  local_30 = local_14;
  local_2c = local_10;
  local_28 = local_c;
  fVar5 = (float10)Code_d94108d9();
  local_20 = (float)(SQRT(fVar5) * (float10)*param_4);
  puVar2 = param_3;
  puVar3 = local_54;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_58 = *param_4;
  local_24 = (float)((float10)_DAT_007ff9d8 / SQRT(fVar5));
  CameraClip_ScaleVec3(local_24);
  local_10 = param_1 + 0x44;
  local_c = &local_6c;
  BspNode_WalkRayKeepCloser(0,param_3,param_1 + 0x90);
  WmoBatch_PushCe66fcIndices(param_2,&local_6c,param_5,0);
  if ((param_6 & 0xf0000) != 0) {
    Liquid_RayTrisKeepCloser(param_2,param_3,param_4,param_5,param_6);
  }
  bVar4 = DAT_00c5a474 != local_8;
  while (DAT_00ce26e0 != 0) {
    DAT_00ce26e0 = DAT_00ce26e0 + -1;
    *(byte *)(local_68 + (uint)*(ushort *)(&DAT_00ce26e8 + DAT_00ce26e0 * 2) * 2) =
         *(byte *)(local_68 + (uint)*(ushort *)(&DAT_00ce26e8 + DAT_00ce26e0 * 2) * 2) & 0x7f;
  }
  DAT_00ce26e0 = 0;
  DAT_00ce66fc = 0;
  return bVar4;
}

