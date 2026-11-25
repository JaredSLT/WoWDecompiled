
undefined4 __thiscall DlgCtrl_EditRunCmd(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    SendMessageA(*(HWND *)(param_1 + 0x14),0x300,0,0);
    return 1;
  case 1:
    SendMessageA(*(HWND *)(param_1 + 0x14),0x301,0,0);
    return 1;
  case 2:
    SendMessageA(*(HWND *)(param_1 + 0x14),0x302,0,0);
    return 1;
  case 3:
    SendMessageA(*(HWND *)(param_1 + 0x14),0x303,0,0);
    return 1;
  case 4:
    DlgCtrl_EditSelectAll();
    return 1;
  case 5:
    SendMessageA(*(HWND *)(param_1 + 0x14),199,0,0);
    return 1;
  default:
    return 0;
  }
}

