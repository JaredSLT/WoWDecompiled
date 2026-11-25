
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __thiscall Rect4_FlagDiff_ReturnHalfSumEdge(float *param_1,float *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  Screen_StoreClippedRectFromBfs(param_2);
  if ((((local_14 == *param_2) && (local_10 == param_2[1])) && (local_c == param_2[2])) &&
     (local_8 == param_2[3])) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *param_3 = uVar1;
  *param_1 = (local_8 + local_10) * _DAT_007ffa24;
  param_1[1] = local_14;
  return param_1;
}

