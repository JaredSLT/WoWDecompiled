
int __fastcall Lua_NewThread_CopyStateFields(int param_1)

{
  int iVar1;
  
  iVar1 = lstate_mallocstate();
  luaC_link(8);
  Lua_Thread_ClearSavedFields();
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  lstate_stack_init();
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  if ((*(int *)(param_1 + 0x44) != 0) && (DAT_00ceeac4 != 0)) {
    DAT_00ceeac0 = *(int *)(param_1 + 0x44);
  }
  return iVar1;
}

