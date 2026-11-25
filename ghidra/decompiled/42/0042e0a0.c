
void __fastcall Wnd_HandleNcHitAction(HWND param_1,int param_2)

{
  BOOL BVar1;
  
  if (DAT_00884e68 == 0) {
    if (DAT_00884e60 == param_2) {
      switch(param_2) {
      case 2:
        if (DAT_00884e64 == 0) {
          DAT_00884e68 = 0;
          return;
        }
        Wnd_MoveWindowBySavedRect();
        break;
      case 8:
        ShowWindow(param_1,6);
        break;
      case 9:
        BVar1 = IsZoomed(param_1);
        ShowWindow(param_1,(-(uint)(BVar1 != 0) & 6) + 3);
        break;
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
        Wnd_ApplyDragDelta();
        break;
      case 0x14:
        PostQuitMessage(0);
      }
    }
    if (DAT_00884e64 != 0) {
      ReleaseCapture();
      DAT_00884e64 = 0;
    }
  }
  DAT_00884e68 = 0;
  return;
}

