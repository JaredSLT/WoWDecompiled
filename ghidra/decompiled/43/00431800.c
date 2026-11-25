
void __fastcall DlgCtrl_ClearStmImageKeepExtent(int param_1)

{
  HGDIOBJ ho;
  undefined4 local_c;
  undefined4 local_8;
  
  DlgCtrl_StoreWindowExtent(&local_c,&local_8);
  ho = (HGDIOBJ)SendMessageA(*(HWND *)(param_1 + 0x14),0x172,0,0);
  if (ho != (HGDIOBJ)0x0) {
    DeleteObject(ho);
  }
  DlgCtrl_SetWindowPosSize(local_c,local_8);
  return;
}

