
undefined4 __fastcall ServerLink_PushCursorReturnXButton(HWND param_1,int param_2)

{
  tagPOINT local_c;
  
  if (DAT_00884e5c == 1) {
    local_c.x = DAT_00884e44;
    local_c.y = DAT_00884e48;
  }
  else {
    GetCursorPos(&local_c);
    ScreenToClient(param_1,&local_c);
  }
  ServerLink_PushQuadTickRing16(local_c.x,local_c.y,0);
  if ((((param_2 != 0x20b) && (param_2 != 0x20c)) && (param_2 != 0xab)) && (param_2 != 0xac)) {
    return 0;
  }
  return 1;
}

