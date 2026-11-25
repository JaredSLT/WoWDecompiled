
undefined4 __fastcall OsWindow_HitTestCursorOnSelf(HWND param_1,int param_2)

{
  HWND pHVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  Cursor_StoreScreenPos();
  pHVar1 = WindowFromPoint((POINT)0x0);
  if (pHVar1 == param_1) {
    uVar2 = 1;
    if (param_2 != 0) {
      OsWindow_CopyClientOrWindowRect(1);
      if ((((local_18 < 1) && (-1 < local_10)) && (local_1c < 1)) && (-1 < local_14)) {
        return 1;
      }
      return 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

