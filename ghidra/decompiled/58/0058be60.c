
bool __fastcall StorePrimaryDisplayMode(DWORD *param_1)

{
  BOOL BVar1;
  _DISPLAY_DEVICEA local_248;
  DEVMODEA local_a0;
  
  local_248.cb = 0x1a8;
  EnumDisplayDevicesA((LPCSTR)0x0,0,&local_248,0);
  if (((byte)local_248.StateFlags & 1) == 0) {
    return false;
  }
  local_a0.dmSize = 0x9c;
  BVar1 = EnumDisplaySettingsA(local_248.DeviceName,0xffffffff,&local_a0);
  if (BVar1 != 0) {
    *param_1 = local_a0.dmPelsWidth;
    param_1[1] = local_a0.dmPelsHeight;
    param_1[3] = local_a0.dmDisplayFrequency;
    param_1[2] = local_a0.dmBitsPerPel;
  }
  return BVar1 != 0;
}

