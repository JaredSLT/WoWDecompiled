
undefined4 Corpse_C_RebuildModel(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x23);
  if (iVar1 != 0) {
    Corpse_C_ReloadModel(*param_3);
  }
  return 1;
}

