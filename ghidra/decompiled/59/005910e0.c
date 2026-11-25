
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GxRect_SetX2FromX0IfAspect(int *param_1)

{
  int iVar1;
  
  if (_DAT_00c0ef60 != DAT_007ffd74) {
    iVar1 = TheTruncateItCalls();
    param_1[2] = iVar1 + *param_1;
  }
  return;
}

