
undefined4 __thiscall CGxDeviceD3d_DeviceCreate(int *param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  HDC hdc;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  int *lpRamp;
  int *piVar5;
  
  param_1[0xe27] = 1;
  hdc = GetDC((HWND)0x0);
  lpRamp = param_1 + 0x24a;
  BVar2 = GetDeviceGammaRamp(hdc,lpRamp);
  if ((BVar2 != 0) && (param_1 + 0xca != lpRamp)) {
    piVar5 = param_1 + 0xca;
    for (iVar4 = 0x180; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar5 = *lpRamp;
      lpRamp = lpRamp + 1;
      piVar5 = piVar5 + 1;
    }
  }
  ReleaseDC((HWND)0x0,hdc);
  sVar1 = CGxDeviceD3d_WindowClassCreate();
  *(short *)(param_1 + 0xe26) = sVar1;
  if (sVar1 != 0) {
    iVar4 = CGxDeviceD3d_GetCapsOrDisplayMode();
    if ((iVar4 != 0) && (iVar4 = CGxDeviceD3d_DeviceCreate_StoreF28CallV28(param_2,param_3), iVar4 != 0)) {
      return 1;
    }
    (**(code **)(*param_1 + 0x24))();
    return 0;
  }
  uVar3 = CGxDeviceD3d_FormatLastError();
  CGxDevice_LogIfFileOpen(s_CGxDeviceD3d__DeviceCreate____Wi_0085b1c4,uVar3);
  Import_LocalFree();
  (**(code **)(*param_1 + 0x24))();
  return 0;
}

