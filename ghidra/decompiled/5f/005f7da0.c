
void GameObject_C_ModelCallback30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_5,param_6,0x970);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(iVar1 + 0x210) + 0x30))(param_1,param_2,param_3,param_4);
  }
  return;
}

