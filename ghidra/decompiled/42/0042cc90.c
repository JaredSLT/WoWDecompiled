
void __fastcall OsWindow_ApplyCursorMode(int param_1)

{
  if (param_1 < 2) {
    if (param_1 != DAT_00884e5c) {
      if (param_1 == 1) {
        DAT_00884e5c = param_1;
        OsWindow_CenterCursorOnWindow();
        return;
      }
      if (DAT_00884e5c == 1) {
        DAT_00884e5c = 0;
        Wnd_SetCursorFromSavedClientPoint();
        return;
      }
    }
  }
  else {
    SErr_SetCachedError(0x57);
  }
  return;
}

