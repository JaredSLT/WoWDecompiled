
void __fastcall GxDevice_SetWindowText(undefined1 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = &DAT_00882748;
  }
  SStr_CopyCapped(&DAT_00c4ec58,param_1,0x100);
  iVar1 = CGxDevice_TailCallVfunc3c();
  if (iVar1 != 0) {
    OsWindow_SetWindowTextFromUtf8();
    return;
  }
  return;
}

