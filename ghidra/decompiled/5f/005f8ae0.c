
undefined4 GameObject_C_CallStrategyV24(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x9f8);
  if (*(int *)(iVar1 + 0x210) != 0) {
    GameObject_C_StrategyV24();
  }
  return 1;
}

