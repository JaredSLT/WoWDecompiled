
undefined4 WorldFrame_OnMouseDownRunBinding(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_24 [32];
  
  iVar1 = CSimpleFrame_RunOnMouseDown(param_1);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = CursorMode4_AbortCastOrDropHeld();
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = KeyBinding_FormatMouseName(0x20);
  if (iVar1 != 0) {
    uVar2 = KeyCommand_LookupAndDispatchDown(local_24,1);
    return uVar2;
  }
  return 0;
}

