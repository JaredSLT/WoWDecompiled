
void __thiscall DeleteReplaceField3c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    OsGuiMenu_FreeHotkeys();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    *(undefined4 *)(param_1 + 0x3c) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}

