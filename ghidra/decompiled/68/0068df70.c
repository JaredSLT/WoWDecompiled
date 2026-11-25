
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall LightState_ZeroAndStore4_3(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 local_1d8 [436];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_24 = *(float *)(*(int *)(param_1 + 0x1c) + 0x5c);
  uVar4 = 0;
  local_20 = *(float *)(*(int *)(param_1 + 0x1c) + 0x60);
  local_18 = 23.570166;
  local_1c = (*(float *)(param_1 + 8) - *(float *)(param_1 + 4)) * _DAT_007ffa24 +
             *(float *)(param_1 + 4);
  local_14 = local_24;
  local_10 = local_20;
  local_c = local_1c;
  uVar1 = SegmentCount_Splat3(0);
  StoreVec3AndScalar(uVar1,uVar4);
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  M2Model_ZeroFields();
  SegmentCount_Splat3(0);
  uVar4 = 0;
  uVar1 = C3Vector_StoreXYZ(0,0,0x3f800000);
  CGxDevice_Copy3AndStore(uVar1,uVar4);
  LightState_ZeroAndStore4(0,&local_24);
  M2Scene_AccumLightsInCellGrid(local_1d8);
  iVar2 = WorldFrame_FillDayNight_Ptr();
  local_8 = (uint)*(byte *)(iVar2 + 0x72);
  C3Vector_StoreXYZ((float)local_8 * _DAT_008026c8,(float)*(byte *)(iVar2 + 0x71) * _DAT_008026c8,
               (float)*(byte *)(iVar2 + 0x70) * _DAT_008026c8);
  LightState_StoreSpanScaleVec3(&local_14,*(undefined4 *)(iVar2 + 0x74),*(undefined4 *)(iVar2 + 0x78));
  if (((_DAT_00c7bcb0 * local_24 + local_1c * _DAT_00c7bcb8 + local_20 * _DAT_00c7bcb4 +
       _DAT_00c7bcbc) - local_18) - local_18 < _DAT_00c62964) {
    LightState_AccumOrInsertPoint(DAT_00c89ef0 + 0x7c);
    uVar3 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x108);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0));
        uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x100) + uVar3 + 4)) {
      if (*(int *)(*(int *)(uVar3 + 4) + 0xdc) != 0) {
        LightState_AccumOrInsertPoint(*(int *)(uVar3 + 4) + 0x7c);
      }
    }
  }
  CGxuLight_ApplyPackedToDevice(&DAT_00c7cf20,1);
  RetOnly_353();
  return;
}

