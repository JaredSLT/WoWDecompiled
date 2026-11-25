
/* loop.md: The pump */

undefined4 __fastcall
ThePump(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  HWND pHVar1;
  BOOL BVar2;
  undefined4 uVar3;
  DWORD dwStyle;
  int iVar4;
  int iVar5;
  LPRECT lpRect;
  DWORD dwExStyle;
  undefined1 local_30 [16];
  DWORD local_20;
  int local_1c;
  int local_18;
  tagRECT local_14;
  
  *param_1 = 0xffffffff;
  if (DAT_00884e40 != 0) {
    pHVar1 = (HWND)OsWindow_SelectHwnd();
    BVar2 = IsIconic(pHVar1);
    if (BVar2 == 0) {
      lpRect = (LPRECT)(local_30 + 0xc);
      DAT_00884e40 = BVar2;
      pHVar1 = (HWND)OsWindow_SelectHwnd();
      GetWindowRect(pHVar1,lpRect);
      local_14.left = 0;
      local_14.top = 0;
      local_14.right = 0;
      dwExStyle = 0;
      BVar2 = 0;
      local_14.bottom = 0;
      uVar3 = OsWindow_SelectHwnd(0xfffffff0);
      dwStyle = (*(code *)PTR_FUN_008824d8)(uVar3);
      AdjustWindowRectEx(&local_14,dwStyle,BVar2,dwExStyle);
      iVar4 = (local_1c - local_14.right) - (local_30._12_4_ - local_14.left);
      iVar5 = (local_18 - local_14.bottom) - (local_20 - local_14.top);
      if ((iVar4 != DAT_00884e28) || (iVar5 != DAT_00884e2c)) {
        DAT_00884e20 = 0;
        DAT_00884e24 = 0;
        DAT_00884e28 = iVar4;
        DAT_00884e2c = iVar5;
        *param_1 = 4;
        *param_2 = iVar4;
        *param_3 = iVar5;
        *param_4 = 0;
        *param_5 = 0;
        return 1;
      }
    }
  }
  if ((DAT_00884e34 == DAT_00884e50) &&
     (iVar4 = PeekMessageA((LPMSG)local_30,(HWND)0x0,0,0,0), DAT_00884e34 == DAT_00884e50)) {
    while( true ) {
      if (iVar4 == 0) {
        if ((DAT_008333b0 == 0) && (iVar4 = ThePump_GetIdleFlag(), iVar4 != 0)) {
          ThePump_GetIdleValue();
          Import_Sleep();
        }
        return 0;
      }
      BVar2 = GetMessageA((LPMSG)local_30,(HWND)0x0,0,0);
      if (BVar2 == 0) {
        *param_1 = 0xe;
        return 1;
      }
      iVar4 = OsWindow_AccelOrDialogMessage();
      if ((iVar4 != 0) || (DAT_00884e34 != DAT_00884e50)) break;
      TranslateMessage((MSG *)local_30);
      DispatchMessageA((MSG *)local_30);
      if ((DAT_00884e34 != DAT_00884e50) ||
         (iVar4 = PeekMessageA((LPMSG)local_30,(HWND)0x0,0,0,0), DAT_00884e34 != DAT_00884e50))
      break;
    }
  }
  ThePump_PopInputRecord(param_3,param_4,param_5);
  return 1;
}

