
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall MapRay_DispatchMask_OrClipEdge(float *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = 0;
  if (SQRT((param_1[4] - param_1[1]) * (param_1[4] - param_1[1]) +
           (param_1[3] - *param_1) * (param_1[3] - *param_1) +
           (param_1[5] - param_1[2]) * (param_1[5] - param_1[2])) < _DAT_008029d0) {
    return 0;
  }
  if ((param_3 & 0xf000ff) != 0) {
    bVar1 = MapRay_WalkCa7da4_CrossNormalizeDot(param_2,param_3);
  }
  if ((param_3 & 0xf00f0f) != 0) {
    bVar2 = MapRay_ClipEdgeThenScaleClosestHit(param_2,param_3);
    bVar1 = bVar1 | bVar2;
  }
  return bVar1;
}

