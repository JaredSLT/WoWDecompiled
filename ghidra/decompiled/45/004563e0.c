
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Trunc_FloorSplitDoubleToInt(double *param_1,int *param_2)

{
  float10 fVar1;
  int iVar2;
  float10 extraout_ST0;
  
  iVar2 = TheTruncateItCalls();
  fVar1 = (float10)_DAT_00802970;
  *param_2 = iVar2;
  if (extraout_ST0 < fVar1) {
    iVar2 = iVar2 + -1;
  }
  *param_2 = iVar2;
  *param_1 = (double)(extraout_ST0 - (float10)iVar2);
  return;
}

