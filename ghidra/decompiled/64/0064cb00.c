
undefined4 SReg_QueryOpenKeySubkeyCount(HKEY param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  CHAR local_108 [260];
  
  puVar2 = param_3;
  uVar1 = param_2;
  if ((param_1 == (HKEY)0x0) || (param_3 == (undefined4 *)0x0)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  *param_3 = 0;
  SReg_AppendKeyAfterCompany(local_108,0x104);
  DVar3 = RegOpenKeyExA((HKEY)(((uVar1 & 4) != 0) + 0x80000001),local_108,0,1,&param_1);
  if (DVar3 != 0) {
    SetLastError(DVar3);
    return 0;
  }
  DVar3 = RegQueryInfoKeyA(param_1,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)&param_3,
                           (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                           (LPDWORD)0x0,(PFILETIME)0x0);
  RegCloseKey(param_1);
  if (DVar3 != 0) {
    SetLastError(DVar3);
    return 0;
  }
  *puVar2 = param_3;
  return 1;
}

