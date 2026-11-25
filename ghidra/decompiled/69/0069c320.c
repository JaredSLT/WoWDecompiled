
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
AdtRay_ClipLineThenPickTris(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_34 = -(param_1[1] - _DAT_007ffab4);
  local_30 = -(*param_1 - _DAT_007ffab4);
  local_28 = -(param_2[1] - _DAT_007ffab4);
  local_24 = -(*param_2 - _DAT_007ffab4);
  local_1c = local_28 - local_34;
  local_20 = local_24 - local_30;
  local_44 = (int)ROUND(_DAT_008107a4 * local_28 - _DAT_0086a758);
  local_48 = (int)ROUND(_DAT_008107a4 * local_24 - _DAT_0086a758);
  local_4c = (int)ROUND(_DAT_008107a4 * local_34 - _DAT_0086a758);
  local_10 = _DAT_008107a4 * local_30;
  local_50 = (int)ROUND(local_10 - _DAT_0086a758);
  local_c = ABS(local_1c);
  DAT_00c89f40 = 0;
  local_18 = local_44;
  local_14 = local_4c;
  local_8 = local_48;
  if ((local_c < _DAT_008029d4) || (local_4c == local_44)) {
    AppendXySpan_ToC962c8();
  }
  else {
    local_10 = ABS(local_20);
    if ((local_10 < _DAT_008029d4) || (local_50 == local_48)) {
      AppendYxSpan_ToC962c8();
    }
    else {
      local_38 = 0;
      local_40 = local_28;
      local_3c = local_24;
      local_2c = local_34;
      local_28 = local_30;
      if (local_c <= local_10) {
        local_24 = 0.0;
        AppendXMajorClippedLineToC962c8(&local_50);
      }
      else {
        local_24 = 0.0;
        AppendYMajorClippedLineToC962c8(&local_50);
      }
    }
  }
  AdtRay_PickTrisThenM2(param_3,param_4,param_5);
  return;
}

