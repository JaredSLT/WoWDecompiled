
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GxRect_SetY1FromY3IfAspect(int param_1)

{
  int iVar1;
  
  if (_DAT_00c0ef60 != DAT_007ffd74) {
    iVar1 = TheTruncateItCalls();
    *(int *)(param_1 + 4) = *(int *)(param_1 + 0xc) - iVar1;
  }
  return;
}

