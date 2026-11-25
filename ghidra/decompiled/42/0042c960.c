
void OsIme_AssociateDefaultClear(void)

{
  HWND pHVar1;
  HIMC pHVar2;
  DWORD DVar3;
  
  DVar3 = 0x10;
  pHVar2 = (HIMC)0x0;
  pHVar1 = (HWND)OsWindow_SelectHwnd();
  ImmAssociateContextEx(pHVar1,pHVar2,DVar3);
  DAT_00884ca0 = 0;
  return;
}

