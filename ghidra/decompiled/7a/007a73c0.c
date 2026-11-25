
undefined4 __fastcall W32Joystick_ReadTruncatedAxis(int param_1,int param_2)

{
  uint uVar1;
  MMRESULT MVar2;
  undefined4 uVar3;
  joyinfoex_tag local_58;
  uint local_24;
  DWORD local_20;
  DWORD local_1c;
  DWORD local_18;
  DWORD local_14;
  DWORD local_10;
  uint local_c;
  undefined4 uStack_8;
  
  local_24 = 1;
  local_20 = 2;
  local_1c = 4;
  local_18 = 8;
  local_14 = 0x10;
  local_10 = 0x20;
  uVar1 = (&local_24)[param_2];
  local_58.dwSize = 0x34;
  local_58.dwFlags = uVar1;
  MVar2 = joyGetPosEx(*(UINT *)(param_1 * 0x1c8 + DAT_00cf5634),&local_58);
  if (MVar2 == 0) {
    local_24 = local_58.dwXpos;
    local_20 = local_58.dwYpos;
    local_18 = local_58.dwRpos;
    local_14 = local_58.dwUpos;
    local_1c = local_58.dwZpos;
    local_10 = local_58.dwVpos;
    if ((local_58.dwFlags & uVar1) != 0) {
      local_c = (&local_24)[param_2];
      uStack_8 = 0;
      uVar3 = TheTruncateItCalls();
      return uVar3;
    }
  }
  return 0;
}

