
undefined4 Corpse_C_OnDynamicFlags(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x34);
  if (iVar1 != 0) {
    Corpse_C_OnDynFlagBit0(*param_3);
  }
  return 1;
}

