
undefined4 __fastcall OsWindow_SelectHwnd_OsGuiPointer_Lookup_Flag40_TestMask_Import_GetParent_Transla(LPMSG param_1)

{
  HACCEL hAccTable;
  HWND hWnd;
  HWND pHVar1;
  int iVar2;
  uint uVar3;
  uint uStack_10;
  undefined4 uStack_8;
  
  if (DAT_00884e9c == 0) {
    return 0;
  }
  uStack_8 = 0;
  if ((DAT_0083443c != 0) && (uStack_10 = 0, DAT_00884e78 != 0)) {
    do {
      iVar2 = *(int *)(DAT_00884e7c + uStack_10 * 4);
      hAccTable = *(HACCEL *)(iVar2 + 0x18);
      if (hAccTable != (HACCEL)0x0) {
        hWnd = *(HWND *)(iVar2 + 0x10);
        pHVar1 = (HWND)OsWindow_SelectHwnd();
        if (((hWnd == pHVar1) ||
            (((iVar2 = OsGuiPointer_Lookup(), iVar2 != 0 && (iVar2 = Flag40_TestMask(0x10), iVar2 != 0)) &&
             (pHVar1 = (HWND)Import_GetParent(), hWnd == pHVar1)))) &&
           (iVar2 = TranslateAcceleratorA(hWnd,hAccTable,param_1), iVar2 != 0)) {
          uStack_8 = 1;
          if (param_1->message != 0x100) {
            return 1;
          }
          if (param_1->wParam != 0x2e) {
            return 1;
          }
          break;
        }
      }
      uStack_10 = uStack_10 + 1;
    } while (uStack_10 < DAT_00884e78);
  }
  uVar3 = 0;
  if (DAT_00884e8c != 0) {
    do {
      iVar2 = DlgCtrl_KeyOrIsDialogMessage(param_1);
      if (iVar2 != 0) {
        uStack_8 = 1;
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00884e8c);
  }
  if (DAT_00884ea4 != (HWND)0x0) {
    SendMessageA(DAT_00884ea4,0x407,0,(LPARAM)param_1);
  }
  return uStack_8;
}

