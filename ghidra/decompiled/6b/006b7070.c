
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall WorldFrame_QueryGroundHeight(float *param_1,float *param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  int local_20;
  float *local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_3 < _DAT_008029d0) {
    return 0;
  }
  DAT_00c89f20 = DAT_00c89f20 + 1;
  iVar2 = 0;
  iVar3 = 0;
  local_24 = 0;
  local_8 = -100000.0;
  local_1c = param_2;
  if (DAT_00c9e384 == 0) {
    local_18 = -(param_1[1] - _DAT_007ffab4) * _DAT_00810d2c;
    local_14 = -(*param_1 - _DAT_007ffab4) * _DAT_00810d2c;
    local_20 = (int)ROUND(local_18 - _DAT_0086b6c0);
    local_10 = (float)(int)ROUND(local_14 - _DAT_0086b6c0);
    if ((&DAT_00c96318)[((int)local_10 >> 7 & 0x3fU) * 0x40 + (local_20 >> 7 & 0x3fU)] == 0) {
      return 0;
    }
    iVar3 = *(int *)((&DAT_00c96318)[((int)local_10 >> 7 & 0x3fU) * 0x40 + (local_20 >> 7 & 0x3fU)]
                     + 0x278 + (((int)local_10 >> 3 & 0xfU) * 0x10 + (local_20 >> 3 & 0xfU)) * 4);
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = Terrain_CellPlaneHeightOrMask0(local_20,local_10,&local_8);
      local_10 = 0.0;
      iVar1 = Terrain_BilerpLayerHeightBlend(local_18,local_14,&local_10);
      if ((iVar1 != 0) && (local_8 < local_10)) {
        local_8 = local_10;
      }
    }
  }
  local_30 = *param_1;
  local_2c = param_1[1];
  local_28 = param_3 + param_1[2];
  local_3c = *param_1;
  local_38 = param_1[1];
  local_34 = param_1[2] - param_3;
  WorldFrame_RayPickGuid_SetFlag300();
  local_c = 1.0;
  MapObj_RayClosestTMask2f0122(&local_3c,&local_c);
  if (iVar3 != 0) {
    MapObj_RelinkIfPointInFlag80(&local_3c,&local_c);
  }
  M2Scene_RaycastBounds(&local_30,&local_3c,&local_c);
  if (_DAT_007ff9d8 <= local_c) {
    if (iVar2 == 0) {
      return 0;
    }
    *local_1c = local_8;
  }
  else {
    local_28 = local_28 - (param_3 + param_3) * local_c;
    *local_1c = local_28;
    if (local_28 < local_8) {
      *local_1c = local_8;
      return 1;
    }
  }
  return 1;
}

