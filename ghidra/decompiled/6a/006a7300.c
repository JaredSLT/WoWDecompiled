
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CMapLight_AccumAmbientDirPoints(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    CMapObj_RebuildLightRecsClearBit1();
  }
  iVar2 = DAT_00c89ef0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  if ((*(byte *)(param_1 + 0xc) & 4) == 0) {
    local_24 = *(float *)(param_1 + 0xa4);
    local_30 = (float)*(byte *)(param_1 + 0xa0) * _DAT_008026c8;
    local_2c = (float)*(byte *)(param_1 + 0xa2) * _DAT_008026c8 * local_24;
    local_28 = (float)*(byte *)(param_1 + 0xa1) * _DAT_008026c8 * local_24;
    local_14 = DAT_00ca816c;
    local_24 = local_30 * local_24;
    local_10 = DAT_00ca8170;
    local_c = DAT_00ca8174;
    local_20 = local_2c;
    local_1c = local_28;
    local_18 = local_24;
    if ((*(uint *)(param_1 + 0x90) & 0x800) != 0) {
      iVar2 = WorldFrame_FillDayNight_Ptr();
      fVar1 = (float)*(byte *)(param_1 + 0xa3) * _DAT_008026c8;
      C3Vector_StoreXYZ((*(float *)(iVar2 + 0x168) - local_14) * fVar1,
                   (*(float *)(iVar2 + 0x16c) - local_10) * fVar1,
                   (*(float *)(iVar2 + 0x170) - local_c) * fVar1);
      C3Vector_StoreXYZ(local_38 + local_14,local_34 + local_10,local_30 + local_c);
      local_c = _DAT_007ff9d8 /
                SQRT(local_18 * local_18 + local_1c * local_1c + local_20 * local_20);
      local_14 = local_20 * local_c;
      local_10 = local_1c * local_c;
      local_c = local_18 * local_c;
    }
    iVar2 = FindFlag10ChildStorePlus8(&local_8);
    if (iVar2 != 0) {
      iVar2 = WorldFrame_FillDayNight_Ptr();
      if ((*(float *)(iVar2 + 0x7c) != DAT_007ffd74) && (DAT_00c7b748 == local_8)) {
        local_38 = (float)*(byte *)(iVar2 + 0x82) * _DAT_008026c8;
        local_34 = (float)*(byte *)(iVar2 + 0x81) * _DAT_008026c8;
        local_30 = (float)*(byte *)(iVar2 + 0x80) * _DAT_008026c8;
        LightState_StoreSpanScaleVec3(&local_38,*(undefined4 *)(iVar2 + 0x84),*(undefined4 *)(iVar2 + 0x88));
      }
    }
  }
  else {
    fVar1 = *(float *)(param_1 + 0xa4);
    local_20 = *(float *)(DAT_00c89ef0 + 0xb8);
    local_1c = *(float *)(DAT_00c89ef0 + 0xbc);
    local_18 = *(float *)(DAT_00c89ef0 + 0xc0);
    C3Vector_StoreXYZ(local_20 * fVar1,local_1c * fVar1,local_18 * fVar1);
    local_2c = local_20;
    local_28 = local_1c;
    local_24 = local_18;
    local_14 = *(float *)(iVar2 + 0xa0);
    local_10 = *(float *)(iVar2 + 0xa4);
    local_c = *(float *)(iVar2 + 0xa8);
  }
  local_38 = (float)*(byte *)(param_1 + 0x9e) * _DAT_008026c8;
  local_34 = (float)*(byte *)(param_1 + 0x9d) * _DAT_008026c8;
  local_30 = (float)*(byte *)(param_1 + 0x9c) * _DAT_008026c8;
  LightState_AccumAmbient(&local_38);
  LightState_AccumWeightedDir(&local_2c,&local_14);
  uVar3 = *(uint *)(param_1 + 0x84);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(*(int *)(param_1 + 0x7c) + uVar3 + 4)
      ) {
    if (*(int *)(uVar3 + 100) != 0) {
      LightState_AccumOrInsertPoint(uVar3 + 4);
    }
  }
  return;
}

