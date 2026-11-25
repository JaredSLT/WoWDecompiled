
void __fastcall TheWindowProcedure_NcDblClkCmd(HWND param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  DAT_00884e68 = 1;
  if (DAT_00884e64 != 0) {
    ReleaseCapture();
    DAT_00884e64 = 0;
  }
  switch(param_2) {
  case 2:
  case 9:
    BVar1 = IsZoomed(param_1);
    ShowWindow(param_1,(-(uint)(BVar1 != 0) & 6) + 3);
    return;
  case 3:
  case 0x14:
    PostQuitMessage(0);
    break;
  case 8:
    ShowWindow(param_1,6);
    return;
  }
  return;
}

