
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Trunc_FloorSplitFloatPair(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  int iVar2;
  
  iVar2 = TheTruncateItCalls();
  fVar1 = (float)iVar2;
  *param_2 = (float)iVar2;
  if (param_3 < DAT_007ffd74) {
    fVar1 = fVar1 - _DAT_007ff9d8;
  }
  *param_2 = fVar1;
  *param_1 = param_3 - fVar1;
  return;
}

