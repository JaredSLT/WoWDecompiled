
HCURSOR __fastcall OsGui_LoadSysCursorByIndex(int param_1)

{
  HCURSOR pHVar1;
  
  if ((param_1 < 0) || (3 < param_1)) {
    SErr_SetCachedError(0x57);
  }
  else {
    switch(param_1) {
    case 0:
      pHVar1 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
      return pHVar1;
    case 1:
      pHVar1 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
      return pHVar1;
    case 2:
      pHVar1 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f84);
      return pHVar1;
    case 3:
      pHVar1 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f85);
      return pHVar1;
    }
  }
  return (HCURSOR)0x0;
}

