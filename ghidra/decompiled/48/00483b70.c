
undefined4 __thiscall WorldFrame_OnKeyDownRunBinding(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = CSimpleFrame_RunOnKeyDown(param_2);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 < 0x30e) {
    iVar2 = KeyBinding_FormatKeyName(0x20);
    if (iVar2 != 0) {
      uVar3 = KeyCommand_LookupAndDispatchDown(iVar1 * 0x20 + 0x3f8 + param_1,1);
      return uVar3;
    }
  }
  return 0;
}

