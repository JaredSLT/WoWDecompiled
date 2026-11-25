
void __fastcall Unit_C_InvalidateLiquidUnlessCopied(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0xe0) != 0) && (iVar1 = Liquid_CopyIdAtDC(), iVar1 != 0)) {
    return;
  }
  *(undefined4 *)(param_1 + 0xc60) = 0xffffffff;
  return;
}

