
undefined4 __thiscall CGxDeviceOpenGl_CaptureRampThenMakeCurrent(int *param_1,int param_2,undefined4 param_3)

{
  HDC hdc;
  BOOL BVar1;
  int iVar2;
  int *lpRamp;
  int *piVar3;
  
  DAT_00c0ed40 = 1;
  param_1[0xe7a] = 0;
  hdc = GetDC((HWND)0x0);
  lpRamp = param_1 + 0x24a;
  BVar1 = GetDeviceGammaRamp(hdc,lpRamp);
  if ((BVar1 != 0) && (param_1 + 0xca != lpRamp)) {
    piVar3 = param_1 + 0xca;
    for (iVar2 = 0x180; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = *lpRamp;
      lpRamp = lpRamp + 1;
      piVar3 = piVar3 + 1;
    }
  }
  ReleaseDC((HWND)0x0,hdc);
  param_1[0xe79] = param_2;
  iVar2 = CGxDeviceOpenGl_MakeCurrentReadCaps(param_3);
  if (iVar2 != 0) {
    DAT_00c0ed40 = 0;
    iVar2 = CGxDevice_CopyDwords14At204(param_2,param_3);
    if (iVar2 != 0) {
      return 1;
    }
  }
  (**(code **)(*param_1 + 0x24))();
  DAT_00c0ed40 = 0;
  return 0;
}

