
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Trunc_FloorSplitDoublePair(double *param_1,double *param_2,double param_3)

{
  double dVar1;
  int iVar2;
  
  iVar2 = TheTruncateItCalls();
  dVar1 = (double)iVar2;
  *param_2 = (double)iVar2;
  if (param_3 < _DAT_00802970) {
    dVar1 = dVar1 - _DAT_008015b8;
  }
  *param_2 = dVar1;
  *param_1 = param_3 - dVar1;
  return;
}

