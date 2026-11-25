
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall WorldText_StoreClampedRect(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float local_24;
  float local_20;
  undefined1 local_1c [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = ABS(param_2[2] - *param_2);
  local_8 = ABS(param_2[3] - param_2[1]) * _DAT_007ffa24;
  local_c = local_14 * _DAT_007ffa24;
  fVar3 = (float10)GetScreenWidth_MulByScaleX(0x3f800000);
  local_10 = (float)fVar3;
  fVar3 = (float10)scaleY(0x3f800000);
  local_18 = (float)fVar3;
  Screen_ClampRectInsideScaledExtents();
  Rect4_FlagDiff_ReturnHalfSumEdge(param_2,local_1c);
  fVar1 = local_24;
  if (local_24 < local_8) {
    fVar1 = local_8;
  }
  fVar2 = local_10 - local_8;
  if ((fVar1 < local_10 - local_8) && (fVar2 = local_24, local_24 < local_8)) {
    local_24 = local_8;
    fVar2 = local_24;
  }
  local_24 = fVar2;
  fVar1 = local_20;
  if (local_20 < local_c) {
    fVar1 = local_c;
  }
  local_10 = local_18 - local_c;
  fVar2 = local_10;
  if ((fVar1 < local_10) && (fVar2 = local_20, local_20 < local_c)) {
    local_20 = local_c;
    fVar2 = local_20;
  }
  local_20 = fVar2;
  *param_2 = local_20;
  param_2[1] = local_24 - local_8;
  param_2[2] = local_20 - local_14;
  param_2[3] = local_24 + local_8;
  Screen_ClampRectInsideScaledExtents();
  CRect_AppendIndexed();
  return;
}

