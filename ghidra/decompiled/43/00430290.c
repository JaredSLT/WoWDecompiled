
void DlgCtrl_PeekThenDispatchOne(void)

{
  BOOL BVar1;
  tagMSG local_20;
  
  BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,0);
  if (BVar1 != 0) {
    GetMessageA(&local_20,(HWND)0x0,0,0);
    DlgCtrl_KeyOrIsDialogMessage(&local_20);
  }
  return;
}

