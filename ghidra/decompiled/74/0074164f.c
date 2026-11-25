
LPSTR Crt_fullpathA(LPSTR param_1,LPCSTR param_2,DWORD param_3)

{
  LPCSTR lpFileName;
  LPSTR pCVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  
  lpFileName = param_2;
  if ((param_2 != (LPCSTR)0x0) && (*param_2 != '\0')) {
    pCVar1 = param_1;
    if (param_1 == (LPSTR)0x0) {
      pCVar1 = _malloc(0x104);
      if (pCVar1 == (LPSTR)0x0) {
        puVar2 = (undefined4 *)Crt_ErrnoPtr();
        *puVar2 = 0xc;
        return (LPSTR)0x0;
      }
      param_3 = 0x104;
    }
    DVar3 = GetFullPathNameA(lpFileName,param_3,pCVar1,&param_2);
    if (DVar3 < param_3) {
      if (DVar3 != 0) {
        return pCVar1;
      }
      if (param_1 == (LPSTR)0x0) {
        Crt_FreeSbhOrHeap(pCVar1);
      }
      DVar3 = GetLastError();
      Crt_DosMapErr(DVar3);
    }
    else {
      if (param_1 == (LPSTR)0x0) {
        Crt_FreeSbhOrHeap(pCVar1);
      }
      puVar2 = (undefined4 *)Crt_ErrnoPtr();
      *puVar2 = 0x22;
    }
    return (LPSTR)0x0;
  }
  pCVar1 = (LPSTR)Crt_getcwd(param_1,param_3);
  return pCVar1;
}

