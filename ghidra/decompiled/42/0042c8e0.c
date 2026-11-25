
void __fastcall OsWindow_SetImeNativeBit(int param_1)

{
  HWND pHVar1;
  HIMC pHVar2;
  DWORD local_c;
  DWORD local_8;
  
  pHVar1 = (HWND)OsWindow_SelectHwnd();
  pHVar2 = ImmGetContext(pHVar1);
  if (pHVar2 != (HIMC)0x0) {
    local_8 = 0;
    ImmGetConversionStatus(pHVar2,&local_8,&local_c);
    if (param_1 == 0) {
      local_8 = local_8 & 0xfffffffe;
    }
    else {
      local_8 = local_8 | 1;
    }
    ImmSetConversionStatus(pHVar2,local_8,local_c);
  }
  return;
}

