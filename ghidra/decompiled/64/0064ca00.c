
undefined4 SReg_FormatEnumSubkey(HKEY param_1,uint param_2,DWORD param_3,int param_4,DWORD param_5)

{
  HKEY pHVar1;
  uint uVar2;
  DWORD DVar3;
  DWORD DVar4;
  CHAR local_214 [260];
  CHAR local_110 [260];
  _FILETIME local_c;
  
  DVar3 = param_5;
  uVar2 = param_2;
  pHVar1 = param_1;
  if ((((param_1 == (HKEY)0x0) || ((char)param_1->unused == '\0')) || (param_4 == 0)) ||
     (param_5 == 0)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  SReg_AppendKeyAfterCompany(local_110,0x104);
  DVar4 = RegOpenKeyExA((HKEY)(((uVar2 & 4) != 0) + 0x80000001),local_110,0,8,&param_1);
  if (DVar4 != 0) {
    SetLastError(DVar4);
    return 0;
  }
  param_5 = 0x104;
  DVar4 = RegEnumKeyExA(param_1,param_3,local_214,&param_5,(LPDWORD)0x0,(LPSTR)0x0,(LPDWORD)0x0,
                        &local_c);
  RegCloseKey(param_1);
  if (DVar4 != 0) {
    SetLastError(DVar4);
    return 0;
  }
  SStr_PrintfVaStack(param_4,DVar3,s__s__s_008332ac,pHVar1,local_214);
  return 1;
}

