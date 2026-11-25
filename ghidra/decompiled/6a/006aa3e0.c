
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall MapRay_ClipEdgeThenScaleClosestHit(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  float local_8;
  
  local_38 = -(param_1[1] - _DAT_007ffab4);
  local_34 = -(*param_1 - _DAT_007ffab4);
  local_2c = -(param_1[4] - _DAT_007ffab4);
  local_28 = -(param_1[3] - _DAT_007ffab4);
  local_20 = local_2c - local_38;
  local_24 = local_28 - local_34;
  local_4c = (int)ROUND(_DAT_00810ae4 * local_2c - _DAT_0086aa2c);
  local_50 = (int)ROUND(_DAT_00810ae4 * local_28 - _DAT_0086aa2c);
  local_54 = (int)ROUND(_DAT_00810ae4 * local_38 - _DAT_0086aa2c);
  local_18 = _DAT_00810ae4 * local_34;
  local_58 = (int)ROUND(local_18 - _DAT_0086aa2c);
  local_14 = ABS(local_20);
  DAT_00c89f40 = 0;
  local_1c = local_4c;
  local_10 = local_58;
  local_c = local_50;
  if ((local_14 < _DAT_008029d4) || (local_54 == local_4c)) {
    AppendXySpan_ToC962c8();
  }
  else {
    local_18 = ABS(local_24);
    if ((local_18 < _DAT_008029d4) || (local_58 == local_50)) {
      AppendYxSpan_ToC962c8();
    }
    else {
      local_40 = 0;
      local_48 = local_2c;
      local_44 = local_28;
      local_30 = local_38;
      local_2c = local_34;
      if (local_14 <= local_18) {
        local_28 = 0.0;
        AppendXMajorClippedLineToC962c8(&local_58);
      }
      else {
        local_28 = 0.0;
        AppendYMajorClippedLineToC962c8(&local_58);
      }
    }
  }
  local_24 = *param_2;
  local_8 = local_24;
  Player_ClickUnit_SubVec3(param_1);
  uVar2 = C3Vector_ScaleByFloat(local_24);
  Vec3_StoreSum(uVar2);
  cVar1 = MapRay_ClosestTriHit_BuildPlane(param_3,param_4);
  if (cVar1 != '\0') {
    *param_2 = local_8 * *param_2;
  }
  return;
}

