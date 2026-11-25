
undefined4 * __fastcall OsWindow_CopyPlacementRectSwapped(undefined4 *param_1,HWND param_2)

{
  WINDOWPLACEMENT local_40;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_40.length = 0x2c;
  GetWindowPlacement(param_2,&local_40);
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  Rect_SwapAdjacentDwordPairs();
  *param_1 = local_14;
  param_1[1] = local_10;
  param_1[2] = local_c;
  param_1[3] = local_8;
  return param_1;
}

