
undefined4 * __thiscall OsGuiPointer_CtorCallPointer(undefined4 *param_1,undefined4 param_2)

{
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_00801ea0;
  param_1[1] = param_2;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  CallOsGuiPointer();
  return param_1;
}

