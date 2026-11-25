
undefined4 * __thiscall RefNode80fdfc_CtorIncChild(undefined4 *param_1,int param_2)

{
  param_1[1] = param_2;
  param_1[2] = 1;
  *param_1 = &PTR_FUN_0080fdfc;
  if (*(int *)(param_2 + 4) != 0) {
    RefNode80fdfc_IncCountChain();
  }
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  return param_1;
}

