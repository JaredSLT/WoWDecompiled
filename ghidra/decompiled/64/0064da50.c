
uint __fastcall SErr_EnsureLogDirectory(LPCSTR param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar1 != 0) {
    return 1;
  }
  DVar2 = GetLastError();
  if ((DVar2 != 0xb7) && (DVar2 != 5)) {
    return 0;
  }
  DVar2 = GetFileAttributesA(param_1);
  if (DVar2 == 0xffffffff) {
    return 0;
  }
  return (DVar2 & 0xff) >> 4 & 1;
}

