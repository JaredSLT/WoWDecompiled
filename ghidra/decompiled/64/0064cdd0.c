
int SErr_MessageBoxOrExit(int param_1)

{
  int iVar1;
  HWND hWnd;
  BOOL BVar2;
  undefined4 uVar3;
  LPCSTR lpText;
  CHAR *lpCaption;
  undefined4 uVar4;
  UINT uType;
  CHAR local_2c [40];
  
  iVar1 = CrashReport_LoadDbghelpDecRef();
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_1 != 0) {
    hWnd = (HWND)Error_ReturnDialogWindow();
    if ((hWnd != (HWND)0x0) &&
       ((BVar2 = IsWindow(hWnd), BVar2 == 0 || (BVar2 = IsWindowVisible(hWnd), BVar2 == 0)))) {
      hWnd = (HWND)0x0;
    }
    uVar4 = 0x28;
    uVar3 = SErr_LoadStringOrTable(0x28);
    SStr_CopyCapped(local_2c,uVar3,uVar4);
    uType = 0x52031;
    lpCaption = local_2c;
    lpText = (LPCSTR)SErr_LoadStringOrTable();
    iVar1 = MessageBoxA(hWnd,lpText,lpCaption,uType);
    if (iVar1 == 2) {
      Import_ExitProcess();
    }
    return 0;
  }
  return 0;
}

