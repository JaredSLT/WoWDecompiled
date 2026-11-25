
undefined4 __thiscall OsGuiWnd_TrackPopupVfunc8(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((param_1[9] != 0) && (param_1[8] != 0)) {
    NotifyThis_InvokeOrKeep1(0x11,0);
    uVar1 = TrackPopupMenu(*(HMENU *)(param_1[8] + 4),0x180,param_2,param_3,0,(HWND)param_1[5],
                           (RECT *)0x0);
    if (uVar1 != 0) {
      uVar2 = (**(code **)(*param_1 + 8))(0xfffffffd,(int)(short)param_1[3] << 0x10 | uVar1,0);
      return uVar2;
    }
  }
  return 0;
}

