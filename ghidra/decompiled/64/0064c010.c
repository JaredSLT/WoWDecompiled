
undefined4 __fastcall SReg_DeleteValueUnlessHiveFlags(undefined4 param_1,undefined4 param_2,uint param_3)

{
  DWORD dwErrCode;
  DWORD DVar1;
  undefined1 local_10c [260];
  int local_8;
  
  DVar1 = 0;
  local_8 = 0;
  SReg_AppendKeyAfterCompany(local_10c,0x104);
  if (((param_3 & 4) == 0) && (DVar1 = SReg_DeleteValueAndEmptyParents(param_2), DVar1 == 0)) {
    local_8 = 1;
  }
  dwErrCode = 0;
  if (((param_3 & 1) == 0) && (dwErrCode = SReg_DeleteValueAndEmptyParents(param_2), dwErrCode == 0)) {
    return 1;
  }
  if (local_8 != 0) {
    return 1;
  }
  if (DVar1 != 0) {
    dwErrCode = DVar1;
  }
  SetLastError(dwErrCode);
  return 0;
}

