
void __fastcall DlgCtrl_ComboResizeToCount_Field30(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_c [4];
  undefined4 local_8;
  
  iVar1 = Wnd14_SendMessageA_CbShowDropdown0();
  iVar2 = Wnd14_SendMessageA_CbGetCount();
  iVar1 = (iVar2 + 2) * iVar1;
  if (*(int *)(param_1 + 0x30) <= iVar1) {
    iVar1 = *(int *)(param_1 + 0x30);
  }
  DlgCtrl_StoreWindowExtent(&local_8,local_c);
  DlgCtrl_SetWindowPosSize(local_8,iVar1);
  return;
}

