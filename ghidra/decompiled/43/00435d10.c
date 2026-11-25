
bool __fastcall GetWindowPlacement_showCmd2(HWND param_1)

{
  WINDOWPLACEMENT local_30;
  
  local_30.length = 0x2c;
  GetWindowPlacement(param_1,&local_30);
  return local_30.showCmd == 2;
}

