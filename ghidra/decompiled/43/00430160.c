
BOOL __thiscall DlgCtrl_KeyOrIsDialogMessage(int param_1,LPMSG param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  BOOL BVar4;
  int *piVar5;
  
  if ((param_2->wParam == 0x1b) && (param_2->message == 0x100)) {
    iVar2 = DlgCtrl_FindByVfunc44(param_2->hwnd);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 4)) {
      uVar3 = (*(code *)PTR_FUN_008824d8)(*(undefined4 *)(iVar2 + 0x14),0xfffffff0);
      if ((uVar3 & 4) != 0) {
        BVar4 = NotifySlot24_InvokeOrKeep1();
        return BVar4;
      }
    }
  }
  if (param_2->message == 0x102) {
    iVar2 = DlgCtrl_FindByVfunc44(param_2->hwnd);
    if (iVar2 != 0) {
      uVar1 = (undefined1)param_2->wParam;
      if (*(int *)(iVar2 + 0x10) == 4) {
        iVar2 = EditMask_Return1IfNoMask(uVar1);
      }
      else {
        if (*(int *)(iVar2 + 0x10) != 10) goto LAB_004301fc;
        iVar2 = Tvm_EditMaskIfControlAndField(uVar1);
      }
      if (iVar2 == 0) {
        Import_MessageBeep();
        return 1;
      }
    }
  }
LAB_004301fc:
  if ((param_2->wParam == 0xd) && (param_2->message == 0x100)) {
    piVar5 = (int *)DlgCtrl_FindByVfunc44(param_2->hwnd);
    if ((piVar5 != (int *)0x0) &&
       (((iVar2 = piVar5[4], iVar2 == 6 || (iVar2 == 10)) || (iVar2 == 0x10)))) {
      iVar2 = (**(code **)(*piVar5 + 0x14))();
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  iVar2 = OsWindow_ObjectHwndMatches();
  if (((iVar2 != 0) && (param_2->wParam == 9)) && (param_2->message == 0x100)) {
    iVar2 = TheWindowProcedure_ModifierDown();
    if (iVar2 != 0) {
      iVar2 = Tcm_CycleItemType0fOrZero();
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  BVar4 = IsDialogMessageA(*(HWND *)(param_1 + 4),param_2);
  return BVar4;
}

