
undefined4 * __fastcall OsWindow_CopyWorkAreaSwapped(undefined4 *param_1)

{
  undefined1 local_24 [16];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  SystemParametersInfoA(0x30,0,local_24,0);
  Rect_SwapAdjacentDwordPairs();
  *param_1 = local_14;
  param_1[1] = local_10;
  param_1[2] = local_c;
  param_1[3] = local_8;
  return param_1;
}

