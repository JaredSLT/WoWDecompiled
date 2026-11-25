
undefined4 __thiscall DlgCtrl_ListPointSelThenPopup(int *param_1,int param_2,undefined4 param_3)

{
  LRESULT LVar1;
  int iVar2;
  undefined4 uVar3;
  short local_c [2];
  int local_8;
  
  OsGui_WindowPointInParent(&local_8,local_c,0);
  LVar1 = SendMessageA((HWND)param_1[5],0x1a9,0,
                       (uint)(ushort)((short)param_3 - local_c[0]) << 0x10 |
                       param_2 - local_8 & 0xffffU);
  if ((LVar1 < 0) || (iVar2 = DlgCtrl_ListQueryCount(), iVar2 <= LVar1)) {
    return 0;
  }
  if ((param_1[1] & 0x10000U) == 0) {
    iVar2 = (**(code **)(*param_1 + 0x54))();
    (**(code **)(*param_1 + 0x50))(LVar1);
    if (iVar2 == LVar1) goto LAB_004322d8;
  }
  else {
    DlgCtrl_ListSetAllSelIfBit10000(0);
    DlgCtrl_ListSetSelIfBit10000(LVar1,1);
  }
  NotifyThis_InvokeOrKeep1(2,0);
LAB_004322d8:
  uVar3 = OsGuiWnd_TrackPopupVfunc8(param_2,param_3);
  return uVar3;
}

