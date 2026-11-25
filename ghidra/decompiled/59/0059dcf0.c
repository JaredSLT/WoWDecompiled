
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

BOOL __fastcall CGxDeviceOpenGl_SetupPixelFormatWGL(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  HDC hdc;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  BOOL BVar8;
  HDC pHVar9;
  int iVar10;
  PIXELFORMATDESCRIPTOR *pPVar11;
  PIXELFORMATDESCRIPTOR local_50;
  int local_28;
  int local_24;
  HDC local_20;
  HDC local_1c;
  HDC local_18;
  HDC local_14;
  HDC local_10;
  int local_c;
  HDC local_8;
  
  local_24 = param_2;
  Crt_chkstk_Probe();
  local_50.nSize = 0x2027;
  local_50.nVersion = 0;
  local_50.dwFlags = 0x2010;
  local_50.iPixelType = '\x01';
  local_50.cColorBits = '\0';
  local_50.cRedBits = '\0';
  local_50.cRedShift = '\0';
  local_50.cGreenBits = '\x11';
  local_50.cGreenShift = ' ';
  local_50.cBlueBits = '\0';
  local_50.cBlueShift = '\0';
  local_50.cAlphaBits = '\x01';
  local_50.cAlphaShift = '\0';
  local_50.cAccumBits = '\0';
  local_50.cAccumRedBits = '\0';
  iVar10 = *(int *)(param_2 + 0x24);
  pHVar9 = (HDC)0x0;
  local_18 = (HDC)0x0;
  local_1c = (HDC)0x0;
  if (iVar10 == 0) {
    local_18 = (HDC)0x5;
    local_1c = (HDC)0x6;
  }
  else {
    if (iVar10 != 1) {
      if (iVar10 == 2) {
        pHVar9 = (HDC)&DAT_00000008;
        local_1c = (HDC)0x8;
        local_18 = (HDC)&DAT_00000008;
      }
      goto LAB_0059dd85;
    }
    local_18 = (HDC)&DAT_00000008;
    local_1c = (HDC)0x8;
  }
  pHVar9 = (HDC)0x0;
LAB_0059dd85:
  local_50.cAccumGreenBits = '\x13';
  local_50.cAccumBlueBits = ' ';
  local_50.cAccumAlphaBits = '\0';
  local_50.cDepthBits = '\0';
  local_50.cStencilBits = '+';
  local_50.cAuxBuffers = ' ';
  local_50.iLayerType = '\0';
  local_50.bReserved = '\0';
  local_50.dwLayerMask = 0x2015;
  local_50.dwVisibleMask = (DWORD)local_18;
  local_50.dwDamageMask = 0x2017;
  local_28 = (int)local_1c;
  local_24 = 0x2019;
  local_1c = (HDC)0x201b;
  local_14 = (HDC)0x0;
  switch(*(undefined4 *)(param_2 + 0xc)) {
  case 4:
    local_14 = (HDC)&DAT_00000010;
    break;
  case 5:
    local_14 = (HDC)&DAT_00000018;
    break;
  case 6:
    local_14 = (HDC)&DAT_00000018;
    break;
  case 7:
    local_14 = (HDC)&DAT_00000020;
  }
  local_10 = local_14;
  local_14 = (HDC)0x2022;
  local_c = 0x2023;
  local_8 = local_10;
  iVar10 = 0x16;
  local_20 = local_18;
  local_18 = pHVar9;
  if (((DAT_00c0f2ac != 0) && (1 < _DAT_00002035)) && (iVar10 = 0x1a, DAT_00c0f248 != 0)) {
    uVar6 = 0x1102;
    if (_DAT_00002039 <= _DAT_007ffa24) {
      uVar6 = 0x1101;
    }
    glHint(0x8534,uVar6);
  }
  hdc = local_8;
  *(undefined4 *)(&stack0xffffffa4 + iVar10 * 4) = 0;
  *(undefined4 *)(&stack0xffffffa4 + (iVar10 + 1) * 4) = 0;
  iVar10 = (*DAT_00c0f2e0)(local_8,&stack0xffffffa4,0,1,&local_c,&local_28);
  if ((iVar10 != 0) && (bVar5 = 1, local_28 != 0)) {
    if (*(char *)(local_24 + 7) == '\0') {
      if (*(int *)(local_24 + 0x24) != 1) {
        iVar10 = CGxDeviceOpenGl_ForwardPixelFormatCall(0x201b,&local_8);
        if ((iVar10 == 0) || (local_8 != pHVar9)) {
          bVar5 = 0;
        }
        else {
          bVar5 = 1;
        }
      }
      iVar10 = CGxDeviceOpenGl_ForwardPixelFormatCall(0x2015,&local_8);
      if ((iVar10 == 0) || (local_8 != local_18)) {
        bVar2 = 0;
      }
      else {
        bVar2 = 1;
      }
      iVar10 = CGxDeviceOpenGl_ForwardPixelFormatCall(0x2017,&local_8);
      if ((iVar10 == 0) || (local_8 != local_1c)) {
        bVar4 = 0;
      }
      else {
        bVar4 = 1;
      }
      iVar10 = CGxDeviceOpenGl_ForwardPixelFormatCall(0x2019,&local_8);
      if ((iVar10 == 0) || (local_8 != local_20)) {
        bVar3 = 0;
      }
      else {
        bVar3 = 1;
      }
      bVar5 = bVar5 & bVar2 & bVar4 & bVar3;
    }
    if (*(int *)(local_24 + 0xc) != 5) {
      iVar10 = CGxDeviceOpenGl_ForwardPixelFormatCall(0x2023,&local_8);
      if ((iVar10 == 0) || (local_8 != local_10)) {
        bVar2 = 0;
      }
      else {
        bVar2 = 1;
      }
      bVar5 = bVar5 & bVar2;
    }
    iVar7 = CGxDeviceOpenGl_ForwardPixelFormatCall(0x2022,&local_8);
    iVar10 = local_24;
    if ((iVar7 == 0) || (local_8 != local_14)) {
      bVar2 = 0;
    }
    else {
      bVar2 = 1;
    }
    bVar1 = (bool)(bVar5 & bVar2);
    if ((DAT_00c0f2ac != 0) && (1 < *(uint *)(local_24 + 0x1c))) {
      iVar7 = CGxDeviceOpenGl_ForwardPixelFormatCall(0x2042,&local_8);
      if ((iVar7 == 0) || (local_8 != *(HDC *)(iVar10 + 0x1c))) {
        bVar5 = 0;
      }
      else {
        bVar5 = 1;
      }
      bVar1 = (bool)(bVar1 & bVar5);
    }
    if (bVar1) {
      pPVar11 = &local_50;
      for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
        pPVar11->nSize = 0;
        pPVar11->nVersion = 0;
        pPVar11 = (PIXELFORMATDESCRIPTOR *)&pPVar11->dwFlags;
      }
      local_50.nSize = 0x28;
      BVar8 = SetPixelFormat(hdc,local_c,&local_50);
      return BVar8;
    }
    CGxDevice_LogIfFileOpen(s_SetupPixelFormatWGL____pixelForm_0085c434);
  }
  return 0;
}

