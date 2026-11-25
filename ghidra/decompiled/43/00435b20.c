
undefined4 * __fastcall OsWindow_CopyClientOrWindowRect(undefined4 *param_1,HWND param_2,int param_3)

{
  RECT *pRVar1;
  tagWINDOWINFO local_60;
  LONG local_24;
  LONG local_20;
  LONG local_1c;
  LONG local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_60.cbSize = 0x3c;
  GetWindowInfo(param_2,&local_60);
  pRVar1 = &local_60.rcClient;
  if (param_3 == 0) {
    pRVar1 = &local_60.rcWindow;
  }
  local_24 = pRVar1->left;
  local_20 = pRVar1->top;
  local_1c = pRVar1->right;
  local_18 = pRVar1->bottom;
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

