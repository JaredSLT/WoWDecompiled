
undefined4 __fastcall CGxDeviceOpenGl_SetupPixelFormat(HDC param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  BYTE BVar3;
  int iPixelFormat;
  BOOL BVar4;
  PIXELFORMATDESCRIPTOR local_38;
  HDC local_10;
  BYTE local_b;
  BYTE local_a;
  BYTE local_9;
  BYTE local_8;
  BYTE local_7;
  BYTE local_6;
  BYTE local_5;
  
  if (1 < *(uint *)(param_2 + 0x1c)) {
    return 0;
  }
  bVar2 = 0;
  local_7 = '\x10';
  local_9 = '\x05';
  local_b = '\x06';
  local_a = '\x05';
  local_5 = '\0';
  local_6 = '\x10';
  local_8 = '\0';
  switch(*(undefined4 *)(param_2 + 0x24)) {
  case 0:
    local_7 = '\x10';
    local_9 = '\x05';
    local_b = '\x06';
    local_a = '\x05';
    local_5 = '\0';
    break;
  case 1:
    local_7 = '\x18';
    local_a = '\b';
    local_b = '\b';
    local_9 = '\b';
    local_5 = '\0';
    break;
  case 2:
    local_7 = '\x18';
    local_a = '\b';
    local_b = '\b';
    local_9 = '\b';
    local_5 = '\b';
    break;
  case 3:
    local_7 = '\x1e';
    local_a = '\n';
    local_b = '\n';
    local_9 = '\n';
    local_5 = '\x02';
  }
  switch(*(undefined4 *)(param_2 + 0xc)) {
  case 4:
    local_6 = '\x10';
    break;
  case 5:
    local_6 = '\x18';
    break;
  case 6:
    local_6 = '\x18';
    local_8 = '\b';
    goto switchD_0059db43_default;
  case 7:
    local_6 = ' ';
    break;
  default:
    goto switchD_0059db43_default;
  }
  local_8 = '\0';
switchD_0059db43_default:
  local_38.cAlphaBits = local_5;
  local_38.cColorBits = local_7;
  local_38.nSize = 0x28;
  local_38.nVersion = 1;
  local_38.dwFlags = 0x25;
  local_38.iPixelType = '\0';
  local_38.cRedBits = '\0';
  local_38.cRedShift = '\0';
  local_38.cGreenBits = '\0';
  local_38.cGreenShift = '\0';
  local_38.cBlueBits = '\0';
  local_38.cBlueShift = '\0';
  local_38.cAlphaShift = '\0';
  local_38.cAccumBits = '\0';
  local_38.cAccumRedBits = '\0';
  local_38.cAccumGreenBits = '\0';
  local_38.cAccumBlueBits = '\0';
  local_38.cAccumAlphaBits = '\0';
  local_38.cDepthBits = local_6;
  local_38.cStencilBits = local_8;
  local_38.cAuxBuffers = '\0';
  local_38.iLayerType = '\0';
  local_38.bReserved = '\0';
  local_38.dwLayerMask = 0;
  local_38.dwVisibleMask = 0;
  local_38.dwDamageMask = 0;
  local_10 = param_1;
  iPixelFormat = ChoosePixelFormat(param_1,&local_38);
  if (iPixelFormat == 0) {
    CGxDevice_LogIfFileOpen(s_ChoosePixelFormat_failed__color___0085c3f4,local_7,local_5,local_6);
    return 0;
  }
  DescribePixelFormat(local_10,iPixelFormat,0x28,&local_38);
  BVar3 = local_6;
  bVar1 = 1;
  if (*(char *)(param_2 + 7) == '\0') {
    if (((local_38.cRedBits == local_9) && (local_38.cBlueBits == local_a)) &&
       (local_38.cGreenBits == local_b)) {
      bVar2 = 1;
    }
    bVar1 = (*(int *)(param_2 + 0x24) == 1 || local_38.cAlphaBits == local_5) & bVar2;
  }
  if (*(int *)(param_2 + 0xc) != 5) {
    bVar1 = bVar1 & local_38.cStencilBits == local_8;
  }
  if (!(bool)(bVar1 & local_38.cDepthBits == local_6)) {
    CGxDevice_LogIfFileOpen(s_SetupPixelFormat____pfd_does_not_0085c3c0);
    return 0;
  }
  BVar4 = SetPixelFormat(local_10,iPixelFormat,&local_38);
  if (BVar4 == 0) {
    CGxDevice_LogIfFileOpen(s_SetPixelFormat_failed__color_____0085c378,local_7,local_5,BVar3,iPixelFormat);
    return 0;
  }
  return 1;
}

