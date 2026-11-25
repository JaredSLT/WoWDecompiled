
int WorldFrame_OnMouseWheelRunBinding(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_24 [32];
  
  iVar1 = FrameScript_PushSigned2cIfD4And160(param_1);
  if (iVar1 != 0) {
    return 1;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 1;
  }
  iVar1 = KeyBinding_FormatMouseName(0x20);
  if (iVar1 != 0) {
    iVar1 = KeyCommand_LookupAndDispatchDown(local_24,1);
    iVar2 = KeyCommand_LookupAndDispatchDown(local_24,0);
    return iVar2 + iVar1;
  }
  return 0;
}

