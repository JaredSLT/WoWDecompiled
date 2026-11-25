
undefined4 GameObject_C_OnFlagsField(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x9d6);
  if (*(int *)(iVar1 + 0x210) != 0) {
    GameObject_C_StrategyOnFlags(*(uint *)(*(int *)(iVar1 + 0x110) + 0xc) ^ *param_3);
  }
  return 1;
}

