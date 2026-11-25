
bool __fastcall thunk_StorePrimaryDisplayMode(DWORD *param_1)

{
  BOOL BVar1;
  _DISPLAY_DEVICEA _Stack_248;
  DEVMODEA DStack_a0;
  
  _Stack_248.cb = 0x1a8;
  EnumDisplayDevicesA((LPCSTR)0x0,0,&_Stack_248,0);
  if (((byte)_Stack_248.StateFlags & 1) == 0) {
    return false;
  }
  DStack_a0.dmSize = 0x9c;
  BVar1 = EnumDisplaySettingsA(_Stack_248.DeviceName,0xffffffff,&DStack_a0);
  if (BVar1 != 0) {
    *param_1 = DStack_a0.dmPelsWidth;
    param_1[1] = DStack_a0.dmPelsHeight;
    param_1[3] = DStack_a0.dmDisplayFrequency;
    param_1[2] = DStack_a0.dmBitsPerPel;
  }
  return BVar1 != 0;
}

