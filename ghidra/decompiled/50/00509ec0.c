
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
LayoutFrame_ClampHalfRect_SetPoint1or4(undefined4 param_1,int *param_2,undefined4 param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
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
  float local_8;
  
  fVar3 = (float10)(**(code **)(*param_2 + 0x1c))();
  local_c = (float)fVar3;
  fVar3 = (float10)(**(code **)(*param_2 + 0x20))();
  local_10 = (float)fVar3;
  local_8 = local_c * _DAT_007ffa24;
  local_c = local_10 * _DAT_007ffa24;
  fVar3 = (float10)GetScreenWidth_MulByScaleX(0x3f800000);
  local_14 = (float)fVar3;
  fVar3 = (float10)scaleY(0x3f800000);
  local_18 = (float)fVar3;
  local_30 = param_4[1];
  local_2c = *param_4 - local_8;
  local_28 = param_4[1] - local_10;
  local_24 = local_8 + *param_4;
  Screen_ClampRectInsideScaledExtents();
  Rect4_FlagDiff_ReturnHalfSumEdge(&local_30,&param_4);
  fVar1 = local_20;
  if (local_20 < local_8) {
    fVar1 = local_8;
  }
  fVar2 = local_14 - local_8;
  if ((fVar1 < local_14 - local_8) && (fVar2 = local_20, local_20 < local_8)) {
    local_20 = local_8;
    fVar2 = local_20;
  }
  local_20 = fVar2;
  fVar1 = local_1c;
  if (local_1c < local_c) {
    fVar1 = local_c;
  }
  param_4 = (float *)(local_18 - local_c);
  fVar2 = (float)param_4;
  if ((fVar1 < (float)param_4) && (fVar2 = local_1c, local_1c < local_c)) {
    local_1c = local_c;
    fVar2 = local_1c;
  }
  local_1c = fVar2;
  local_2c = local_20 - local_8;
  local_30 = local_1c;
  local_28 = local_1c - local_10;
  local_24 = local_20 + local_8;
  Screen_ClampRectInsideScaledExtents();
  CRect_AppendIndexed();
  thunk_CLayoutFrame_ReleaseAnchors();
  CLayoutFrame_SetPoint((-(param_5 != 0) & 3U) + 1,param_3,6,local_20,local_1c,1);
  return;
}

