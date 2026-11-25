
undefined4 Unit_C_OnDynamicFlags(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x39a);
  if (iVar1 != 0) {
    Unit_C_ApplyDynamicFlags(*param_3);
  }
  return 1;
}

