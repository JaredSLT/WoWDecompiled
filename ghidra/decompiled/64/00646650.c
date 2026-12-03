
char * __fastcall Store_GetVersionExA(char *param_1)

{
  BOOL BVar1;
  int iVar2;
  DWORD *pDVar3;
  _OSVERSIONINFOA local_98;
  
  pDVar3 = &local_98.dwMajorVersion;
  for (iVar2 = 0x24; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pDVar3 = 0;
    pDVar3 = pDVar3 + 1;
  }
  local_98.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_98);
  if (BVar1 != 0) {
    *param_1 = '\x01' - (local_98.dwMajorVersion < 5);
    return param_1;
  }
  *param_1 = '\0';
  return param_1;
}

