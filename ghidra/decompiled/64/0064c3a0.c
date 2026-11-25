
undefined4 __fastcall
SReg_QueryValueUnlessFlags(undefined4 param_1,undefined4 param_2,byte param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  DWORD dwErrCode;
  undefined1 local_108 [260];
  
  *param_7 = 0;
  *param_4 = 4;
  dwErrCode = 0x3f3;
  SReg_AppendKeyAfterCompany(local_108,0x104);
  if (((param_3 & 4) == 0) &&
     (dwErrCode = SReg_QueryValueAorW(param_2,param_4,param_5,param_6,param_7), dwErrCode == 0)) {
    return 1;
  }
  if ((param_3 & 1) == 0) {
    dwErrCode = SReg_QueryValueAorW(param_2,param_4,param_5,param_6,param_7);
  }
  if (dwErrCode == 0) {
    return 1;
  }
  SetLastError(dwErrCode);
  return 0;
}

