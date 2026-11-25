
void __fastcall OsGui_SetClassHCursor(int param_1)

{
  int dwNewLong;
  
  dwNewLong = OsGui_LoadSysCursorByIndex();
  if (dwNewLong != 0) {
    SetClassLongA(*(HWND *)(param_1 + 4),-0xc,dwNewLong);
  }
  return;
}

