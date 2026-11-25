
void GameObject_C_ModelCallbackFlag(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_4,param_5,0x982);
  if (iVar1 != 0) {
    if (param_2 != 0) {
      (**(code **)(**(int **)(iVar1 + 0x210) + 0x34))();
      return;
    }
    (**(code **)(**(int **)(iVar1 + 0x210) + 0x38))();
  }
  return;
}

