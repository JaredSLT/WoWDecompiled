
undefined4 __thiscall WorldFrame_OnKeyUpRunBinding(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = CSimpleFrame_RunOnKeyUp(param_2);
  if (iVar2 != 0) {
    return 1;
  }
  if (*(int *)(param_2 + 0x10) < 0x30e) {
    pcVar1 = (char *)(*(int *)(param_2 + 0x10) * 0x20 + 0x3f8 + param_1);
    if ((*pcVar1 == '\0') && (KeyBinding_FormatKeyName(0x20), *pcVar1 == '\0')) {
      return 0;
    }
    uVar3 = KeyCommand_LookupAndDispatchDown(pcVar1,0);
    *pcVar1 = '\0';
    return uVar3;
  }
  return 0;
}

