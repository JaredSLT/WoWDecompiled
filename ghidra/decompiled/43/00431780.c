
void __fastcall DlgCtrl_DeleteStmImage(int param_1)

{
  HGDIOBJ ho;
  
  ho = (HGDIOBJ)SendMessageA(*(HWND *)(param_1 + 0x14),0x173,0,0);
  if (ho != (HGDIOBJ)0x0) {
    DeleteObject(ho);
  }
  return;
}

