
undefined4 __thiscall OsGui_TrackPopupReturnCmd(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    uVar1 = TrackPopupMenu(*(HMENU *)(*(int *)(param_1 + 0x3c) + 4),0x180,param_2,param_3,0,
                           *(HWND *)(param_1 + 4),(RECT *)0x0);
    if (uVar1 != 0) {
      uVar2 = NotifySlot0C_InvokeKeep1(0xfffffffd,uVar1 | 0xffff0000,0);
      return uVar2;
    }
  }
  return 0;
}

