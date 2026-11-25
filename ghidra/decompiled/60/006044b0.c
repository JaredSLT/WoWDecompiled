
undefined4 Unit_C_OnUnitFlags(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x232);
  if (iVar1 != 0) {
    Unit_C_ApplyUnitFlags(*param_3);
  }
  return 1;
}

