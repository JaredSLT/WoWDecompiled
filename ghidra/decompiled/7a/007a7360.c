
DWORD __fastcall W32Joystick_ReadButtons(int param_1)

{
  MMRESULT MVar1;
  joyinfoex_tag local_38;
  
  local_38.dwSize = 0x34;
  local_38.dwFlags = 0x80;
  MVar1 = joyGetPosEx(*(UINT *)(param_1 * 0x1c8 + DAT_00cf5634),&local_38);
  if (MVar1 != 0) {
    local_38.dwButtons = 0;
  }
  return local_38.dwButtons;
}

