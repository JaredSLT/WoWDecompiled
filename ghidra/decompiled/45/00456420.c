
void __fastcall Trunc_FloorSplitFloatToInt(float *param_1,int *param_2,float param_3)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = TheTruncateItCalls();
  bVar1 = param_3 < DAT_007ffd74;
  *param_2 = iVar2;
  if (bVar1) {
    iVar2 = iVar2 + -1;
  }
  *param_2 = iVar2;
  *param_1 = param_3 - (float)iVar2;
  return;
}

