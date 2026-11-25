
HKEY __fastcall SReg_DeleteValueAndEmptyParents(HKEY param_1,LPCSTR param_2,LPCSTR param_3)

{
  HKEY pHVar1;
  undefined1 *puVar2;
  CHAR local_110 [260];
  DWORD local_c;
  HKEY local_8;
  
  pHVar1 = (HKEY)RegOpenKeyExA(param_1,param_2,0,0x2001b,&local_8);
  if (pHVar1 == (HKEY)0x0) {
    pHVar1 = (HKEY)RegDeleteValueA(local_8,param_3);
    if (pHVar1 == (HKEY)0x0) {
      SStr_CopyCapped(local_110,param_2,0x104);
      pHVar1 = (HKEY)RegQueryInfoKeyA(local_8,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_c,
                                      (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)&param_3,(LPDWORD)0x0,
                                      (LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
      while ((((pHVar1 == (HKEY)0x0 && (local_c == 0)) && (param_3 == (LPCSTR)0x0)) &&
             (pHVar1 = (HKEY)RegDeleteKeyA(param_1,local_110), pHVar1 == (HKEY)0x0))) {
        RegCloseKey(local_8);
        local_8 = pHVar1;
        puVar2 = (undefined1 *)SStr_ChrR_KeepLast();
        if (puVar2 == (undefined1 *)0x0) break;
        *puVar2 = 0;
        pHVar1 = (HKEY)RegOpenKeyExA(param_1,local_110,0,0x2001b,&local_8);
        if (pHVar1 != (HKEY)0x0) {
          return pHVar1;
        }
        pHVar1 = (HKEY)RegQueryInfoKeyA(local_8,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_c,
                                        (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)&param_3,(LPDWORD)0x0,
                                        (LPDWORD)0x0,(LPDWORD)0x0,(PFILETIME)0x0);
      }
    }
    if (local_8 != (HKEY)0x0) {
      RegCloseKey(local_8);
    }
  }
  return pHVar1;
}

