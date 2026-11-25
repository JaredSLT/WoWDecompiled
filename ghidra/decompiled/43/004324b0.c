
void __fastcall DlgCtrl_ClampTextWidthHeight10(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  DlgCtrl_ExtentOfWindowText(&local_8,0);
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = local_8 + 0x14;
  if ((0 < iVar1) && (iVar1 <= iVar2)) {
    iVar2 = iVar1;
  }
  DlgCtrl_StoreWindowExtent(&local_8,&local_c);
  if ((local_8 != iVar2) || (local_c != 0x10)) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
    DlgCtrl_SetWindowPosSize(iVar2,0x10);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}

