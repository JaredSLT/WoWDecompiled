
void Startup_ClearImmContext(void)

{
  HWND pHVar1;
  HIMC pHVar2;
  
  pHVar2 = (HIMC)0x0;
  pHVar1 = (HWND)OsWindow_SelectHwnd();
  DAT_00884ca0 = ImmAssociateContext(pHVar1,pHVar2);
  return;
}

