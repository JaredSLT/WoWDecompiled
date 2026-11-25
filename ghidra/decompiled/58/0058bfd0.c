
void __fastcall CGxDeviceOpenGl_Note888Or565Context(int param_1)

{
  int iPixelFormat;
  undefined4 uVar1;
  HDC hdc;
  HGLRC pHVar2;
  tagPIXELFORMATDESCRIPTOR local_34;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00c0f238 != 0) {
    iPixelFormat = GetPixelFormat(*(HDC *)(param_1 + 0x39f0));
    CGxDevice_ReturnPtr1dc();
    local_c = 0;
    local_8 = 0;
    uVar1 = TheTruncateItCalls(&local_c);
    uVar1 = TheTruncateItCalls(uVar1);
    uVar1 = (*DAT_00c0f2dc)(*(undefined4 *)(param_1 + 0x39f0),iPixelFormat,uVar1);
    *(undefined4 *)(param_1 + 0x39f8) = uVar1;
    hdc = (HDC)(*DAT_00c0f2d8)(uVar1);
    *(HDC *)(param_1 + 0x39fc) = hdc;
    DescribePixelFormat(hdc,iPixelFormat,0x28,&local_34);
    if (local_34.cRedBits == '\b') {
      if ((local_34.cGreenBits == '\b') && (local_34.cBlueBits == '\b')) {
        *(undefined4 *)(param_1 + 0x2ac) = 1;
        pHVar2 = wglGetCurrentContext();
        *(HGLRC *)(param_1 + 0x3a00) = pHVar2;
        return;
      }
    }
    else if (((local_34.cRedBits == '\x05') && (local_34.cGreenBits == '\x06')) &&
            (local_34.cBlueBits == '\x05')) {
      *(undefined4 *)(param_1 + 0x2b8) = 1;
    }
    pHVar2 = wglGetCurrentContext();
    *(HGLRC *)(param_1 + 0x3a00) = pHVar2;
  }
  return;
}

