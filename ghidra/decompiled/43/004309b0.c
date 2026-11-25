
void __thiscall CreateWindowExA_ClassTable_BUTTON_Field14(int param_1,HWND param_2,int param_3,short param_4,uint param_5)

{
  DWORD dwStyle;
  HWND pHVar1;
  uint dwExStyle;
  
  *(short *)(param_1 + 0xc) = param_4;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(int *)(param_1 + 0x10) = param_3;
  *(uint *)(param_1 + 4) = param_5;
  *(undefined4 *)(param_1 + 0x24) = 1;
  dwExStyle = *(uint *)(&DAT_00801768 + param_3 * 4);
  dwStyle = *(uint *)(&DAT_00801718 + param_3 * 4) | 0x50000000;
  if ((param_5 & 8) != 0) {
    dwStyle = dwStyle & 0xefffffff;
  }
  if ((param_5 & 1) != 0) {
    dwStyle = dwStyle | 0x40000;
  }
  if ((param_5 & 2) != 0) {
    dwStyle = dwStyle | 0x100000;
  }
  if ((param_5 & 4) != 0) {
    dwStyle = dwStyle | 0x200000;
  }
  if ((param_5 & 0x10) != 0) {
    dwStyle = dwStyle | 0x800000;
  }
  if ((param_5 & 0x20) != 0) {
    dwExStyle = dwExStyle | 0x20;
  }
  switch(param_3) {
  case 2:
    if ((param_5 & 0x10000) != 0) {
      dwStyle = dwStyle | 0x1000;
    }
    break;
  case 4:
    if ((param_5 & 0x10000) != 0) {
      dwStyle = dwStyle & 0xffffff7f | 0x44;
    }
    if ((param_5 & 0x20000) != 0) {
      dwStyle = dwStyle | 0x1000;
    }
    break;
  case 6:
    if ((param_5 & 0x10000) != 0) {
      dwStyle = dwStyle | 0x808;
    }
    break;
  case 10:
    if ((param_5 & 0x10000) != 0) {
      dwStyle = dwStyle & 0xffffffef;
    }
    if ((param_5 & 0x20000) != 0) {
      dwStyle = dwStyle | 8;
    }
    if ((param_5 & 0x80000) != 0) {
      dwStyle = dwStyle & 0xfffffffe | 0x400;
    }
    break;
  case 0xc:
    if ((param_5 & 0x10000) != 0) {
      dwStyle = dwStyle & 0xfffffffe | 6;
    }
    if ((param_5 & 0x20000) != 0) {
      dwStyle = dwStyle & 0xfffffffa | 0x12;
    }
    if ((param_5 & 0x40000) != 0) {
      dwStyle = dwStyle & 0xfffffffd | 0xd;
    }
    break;
  case 0xd:
    if ((param_5 & 0x10000) != 0) {
      dwStyle = dwStyle | 0x40;
    }
    if ((param_5 & 0x20000) != 0) {
      dwStyle = dwStyle | 1;
    }
    break;
  case 0xe:
    if ((param_5 & 0x10000) != 0) {
      dwStyle = dwStyle | 0x30000;
    }
    break;
  case 0x12:
    if ((param_5 & 0x10000) != 0) {
      dwStyle = dwStyle | 1;
    }
    if ((param_5 & 0x20000) != 0) {
      dwStyle = dwStyle | 0x10000;
    }
  }
  pHVar1 = CreateWindowExA(dwExStyle,(&PTR_s_BUTTON_00834440)[param_3],&DAT_00882748,dwStyle,0,0,0,0
                           ,param_2,(HMENU)(int)param_4,DAT_00884e9c,(LPVOID)0x0);
  *(HWND *)(param_1 + 0x14) = pHVar1;
  if (pHVar1 == (HWND)0x0) {
    GetLastError();
  }
  SendMessageA_WmSetFont_StockBcd_HwndPlus14(*(undefined4 *)(&DAT_008017b8 + *(int *)(param_1 + 0x10) * 4));
  CallOsGuiPointer();
  return;
}

