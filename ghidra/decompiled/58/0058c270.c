
undefined4 CGxDeviceOpenGl_MatchDisplayMode(DWORD *param_1)

{
  DWORD DVar1;
  int iVar2;
  DWORD iModeNum;
  _DISPLAY_DEVICEA local_248;
  DEVMODEA local_a0;
  
  if (*(char *)((int)param_1 + 7) != '\0') {
    *param_1 = 0;
    return 1;
  }
  local_248.cb = 0x1a8;
  EnumDisplayDevicesA((LPCSTR)0x0,0,&local_248,0);
  DVar1 = param_1[9];
  iModeNum = 0;
  local_a0.dmSize = 0x9c;
  iVar2 = EnumDisplaySettingsA(local_248.DeviceName,0,&local_a0);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if ((((local_a0.dmBitsPerPel == (-(uint)(DVar1 != 0) & 0x10) + 0x10) &&
         (local_a0.dmDisplayFrequency == param_1[10])) && (local_a0.dmPelsWidth == param_1[4])) &&
       (local_a0.dmPelsHeight == param_1[5])) break;
    iModeNum = iModeNum + 1;
    iVar2 = EnumDisplaySettingsA(local_248.DeviceName,iModeNum,&local_a0);
  }
  *param_1 = iModeNum;
  return 1;
}

