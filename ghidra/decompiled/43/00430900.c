
undefined4 * __thiscall
OsGui_CtorStoreParentAttach(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *param_1 = &PTR_FUN_00801818;
  param_1[2] = param_2;
  CreateWindowExA_ClassTable_BUTTON_Field14(*(undefined4 *)(param_2 + 4),param_3,param_4,param_5);
  OsGui_AppendChildSetParent(param_1);
  return param_1;
}

