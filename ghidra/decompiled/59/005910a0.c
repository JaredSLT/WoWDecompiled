
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GxRect_SetX0FromX2IfAspect(int *param_1)

{
  int iVar1;
  
  if (_DAT_00c0ef60 != DAT_007ffd74) {
    iVar1 = TheTruncateItCalls();
    *param_1 = param_1[2] - iVar1;
  }
  return;
}

