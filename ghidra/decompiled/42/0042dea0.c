
void __fastcall Wnd_AdjustSavedRectSendSizing(HWND param_1,int param_2,int *param_3)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_00884e10;
  local_14 = DAT_00884e0c;
  local_c = DAT_00884e14;
  local_8 = DAT_00884e18;
  switch(param_2) {
  case 10:
  case 0xd:
  case 0x10:
    local_14 = *param_3 + DAT_00884e0c;
    break;
  case 0xb:
  case 0xe:
  case 0x11:
    local_c = *param_3 + DAT_00884e14;
  }
  switch(param_2) {
  case 0xc:
  case 0xd:
  case 0xe:
    local_10 = DAT_00884e10 + param_3[1];
    break;
  case 0xf:
  case 0x10:
  case 0x11:
    local_8 = DAT_00884e18 + param_3[1];
  }
  SendMessageA(param_1,0x214,param_2 - 9,(LPARAM)&local_14);
  MoveWindow(param_1,local_14,local_10,local_c - local_14,local_8 - local_10,1);
  return;
}

