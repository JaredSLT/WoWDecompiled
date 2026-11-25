
void DlgCtrl_NotifySelSpanOnInputThenWndProc(HWND param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = OsGuiPointer_Lookup();
  if (iVar1 != 0) {
    if (param_2 < 0x203) {
      if ((param_2 < 0x200) && ((param_2 < 0x100 || (0x101 < param_2)))) goto LAB_0043194f;
    }
    else if ((param_2 < 0x204) || (0x205 < param_2)) goto LAB_0043194f;
    DlgCtrl_NotifyIfSelSpanChanged();
  }
LAB_0043194f:
  DVar2 = GetClassLongA(param_1,-0x18);
  (*(code *)PTR_FUN_008824c4)(DVar2,param_1,param_2,param_3,param_4);
  return;
}

