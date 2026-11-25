
undefined4 Unit_C_OnVisByte(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x242);
  if (iVar1 != 0) {
    Unit_C_ApplyVisByte(*param_3);
  }
  return 1;
}

