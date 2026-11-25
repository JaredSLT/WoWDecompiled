
void DlgCtrl_ExtentOfWindowText(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_108 [260];
  
  DlgCtrl_GetWindowTextA(local_108,0x104);
  OsGui_TextExtentFromFont(local_108,param_1,param_2);
  return;
}

