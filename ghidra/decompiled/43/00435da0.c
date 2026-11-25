
void __fastcall OsWindow_ApplySwappedPlacement(HWND param_1)

{
  BOOL BVar1;
  WINDOWPLACEMENT local_40;
  LONG local_14;
  LONG local_10;
  LONG local_c;
  LONG local_8;
  
  local_40.length = 0x2c;
  GetWindowPlacement(param_1,&local_40);
  Rect_SwapCornerAxes();
  local_40.rcNormalPosition.left = local_14;
  local_40.rcNormalPosition.top = local_10;
  local_40.rcNormalPosition.right = local_c;
  local_40.rcNormalPosition.bottom = local_8;
  BVar1 = IsWindowVisible(param_1);
  local_40.showCmd = -(uint)(BVar1 != 0) & 8;
  SetWindowPlacement(param_1,&local_40);
  return;
}

