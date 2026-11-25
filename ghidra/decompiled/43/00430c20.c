
void __thiscall RedrawLockField28_SendMessageA_MsgB(int param_1,WPARAM param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (param_2 == 0) {
    bVar2 = iVar1 == 0;
    iVar1 = iVar1 + 1;
  }
  else {
    bVar2 = iVar1 == 1;
    if (iVar1 < 1) goto LAB_00430c46;
    iVar1 = iVar1 + -1;
  }
  *(int *)(param_1 + 0x28) = iVar1;
LAB_00430c46:
  if (bVar2) {
    SendMessageA(*(HWND *)(param_1 + 0x14),0xb,param_2,0);
  }
  return;
}

