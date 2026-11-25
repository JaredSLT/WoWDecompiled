
undefined4 __fastcall
SReg_CreateKeySetValue(undefined4 param_1,LPCSTR param_2,HKEY param_3,DWORD param_4,BYTE *param_5,
            DWORD param_6)

{
  HKEY pHVar1;
  DWORD dwErrCode;
  undefined1 local_314 [520];
  CHAR local_10c [260];
  DWORD local_8;
  
  pHVar1 = param_3;
  SReg_AppendKeyAfterCompany(local_10c,0x104);
  if (DAT_00c53f14 == 0) {
    dwErrCode = RegCreateKeyExA((HKEY)((((uint)pHVar1 & 4) != 0) + 0x80000001),local_10c,0,
                                (LPSTR)0x0,0,0x20006,(LPSECURITY_ATTRIBUTES)0x0,&param_3,&local_8);
  }
  else {
    SDir_Utf8ToWide(local_314,0x104,local_10c,0x7fffffff,0,0);
    dwErrCode = (*(code *)PTR_FUN_00882444)
                          ((((uint)pHVar1 & 4) != 0) + 0x80000001,local_314,0,0,0,0x20006,0,&param_3
                           ,&local_8);
  }
  if (dwErrCode != 0) goto LAB_0064c8c0;
  if (DAT_00c53f14 == 0) {
    dwErrCode = RegSetValueExA(param_3,param_2,0,param_4,param_5,param_6);
  }
  else {
    SDir_Utf8ToWide(local_314,0x104,param_2,0x7fffffff,0,0);
    dwErrCode = (*(code *)PTR_FUN_00882450)(param_3,local_314,0,param_4,param_5,param_6);
  }
  if (dwErrCode == 0) {
    if (((uint)pHVar1 & 8) != 0) {
      dwErrCode = RegFlushKey(param_3);
      if (dwErrCode != 0) goto LAB_0064c8ba;
    }
    dwErrCode = RegCloseKey(param_3);
    if (dwErrCode == 0) {
      return 1;
    }
  }
LAB_0064c8ba:
  RegCloseKey(param_3);
LAB_0064c8c0:
  SetLastError(dwErrCode);
  return 0;
}

