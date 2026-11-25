
undefined4 GameObject_C_OnStateField(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x9c5);
  if (*(int *)(iVar1 + 0x210) != 0) {
    GameObject_C_SetState(*(undefined4 *)(*(int *)(iVar1 + 0x110) + 0x20));
  }
  return 1;
}

