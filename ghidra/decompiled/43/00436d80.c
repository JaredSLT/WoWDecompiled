
LPVOID __fastcall SErr_TlsGetOrCachedError(DWORD param_1)

{
  LPVOID pvVar1;
  DWORD DVar2;
  
  pvVar1 = TlsGetValue(param_1);
  DVar2 = GetLastError();
  if (DVar2 != 0) {
    SErr_SetCachedError(0x57);
    return (LPVOID)0x0;
  }
  return pvVar1;
}

