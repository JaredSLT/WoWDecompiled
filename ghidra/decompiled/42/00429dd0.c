
undefined4 ClientServices_OsVersionIndex(void)

{
  BOOL BVar1;
  int iVar2;
  _OSVERSIONINFOA *p_Var3;
  _OSVERSIONINFOA local_a0;
  
  p_Var3 = &local_a0;
  for (iVar2 = 0x27; iVar2 != 0; iVar2 = iVar2 + -1) {
    p_Var3->dwOSVersionInfoSize = 0;
    p_Var3 = (_OSVERSIONINFOA *)&p_Var3->dwMajorVersion;
  }
  local_a0.dwOSVersionInfoSize = 0x9c;
  BVar1 = GetVersionExA(&local_a0);
  if (BVar1 == 0) {
    local_a0.dwOSVersionInfoSize = 0x94;
    BVar1 = GetVersionExA(&local_a0);
    if (BVar1 == 0) {
      return 0;
    }
  }
  if (local_a0.dwPlatformId != 1) {
    if (local_a0.dwPlatformId != 2) {
      return 0;
    }
    if (local_a0.dwMajorVersion == 4) {
      return 6;
    }
    if (local_a0.dwMajorVersion == 5) {
      if (local_a0.dwMinorVersion == 0) {
        return 7;
      }
      if (local_a0.dwMinorVersion == 1) {
        return 8;
      }
      if (local_a0.dwMinorVersion == 2) {
        return 9;
      }
    }
    return 0xb;
  }
  if (local_a0.dwMajorVersion == 4) {
    if (local_a0.dwMinorVersion == 0) {
      if ((local_a0.szCSDVersion[1] != 'C') && (local_a0.szCSDVersion[1] != 'B')) {
        return 1;
      }
      return 2;
    }
    if (local_a0.dwMinorVersion == 10) {
      if (local_a0.szCSDVersion[1] != 'A') {
        return 3;
      }
      return 4;
    }
    if (local_a0.dwMinorVersion == 0x5a) {
      return 5;
    }
  }
  return 10;
}

