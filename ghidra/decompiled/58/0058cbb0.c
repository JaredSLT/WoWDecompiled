
undefined4 __thiscall CGxDeviceOpenGl_InitGammaAndDevice(int *param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  HDC hdc;
  BOOL BVar2;
  int iVar3;
  int *lpRamp;
  int *piVar4;
  
  param_1[0xe7a] = 1;
  hdc = GetDC((HWND)0x0);
  lpRamp = param_1 + 0x24a;
  BVar2 = GetDeviceGammaRamp(hdc,lpRamp);
  if ((BVar2 != 0) && (param_1 + 0xca != lpRamp)) {
    piVar4 = param_1 + 0xca;
    for (iVar3 = 0x180; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *lpRamp;
      lpRamp = lpRamp + 1;
      piVar4 = piVar4 + 1;
    }
  }
  ReleaseDC((HWND)0x0,hdc);
  sVar1 = CGxDeviceOpenGl_RegisterWindowClass();
  *(short *)(param_1 + 0xe7b) = sVar1;
  if ((sVar1 != 0) && (iVar3 = CGxDeviceD3d_DeviceCreate_StoreF28CallV28(param_2,param_3), iVar3 != 0)) {
    return 1;
  }
  (**(code **)(*param_1 + 0x24))();
  return 0;
}

