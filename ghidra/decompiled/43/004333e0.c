
uint __fastcall Tvm_HitTestCursorOnItem(int param_1)

{
  int local_24;
  int local_20;
  byte local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_10 = 0;
  Cursor_StoreScreenPos();
  local_c = 0;
  local_14 = 0;
  OsGui_WindowPointInParent(&local_c,&local_14,0);
  local_24 = local_8 - local_c;
  local_20 = local_10 - local_14;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x1111,0,(LPARAM)&local_24);
  return -(uint)((local_1c & 0x46) != 0) & local_18;
}

