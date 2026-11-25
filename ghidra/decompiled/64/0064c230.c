
undefined4 __fastcall SReg_DeleteKeyAfterCompany_UnlessFlagBits(undefined4 param_1,uint param_2)

{
  bool bVar1;
  DWORD dwErrCode;
  DWORD DVar2;
  undefined1 local_108 [260];
  
  bVar1 = false;
  SReg_AppendKeyAfterCompany(local_108,0x104);
  DVar2 = 0;
  if (((param_2 & 4) == 0) && (DVar2 = RegOpenKeyExA_Then_RegDeleteKeyA(), DVar2 == 0)) {
    bVar1 = true;
  }
  dwErrCode = 0;
  if (((param_2 & 1) == 0) && (dwErrCode = RegOpenKeyExA_Then_RegDeleteKeyA(), dwErrCode == 0)) {
    return 1;
  }
  if (bVar1) {
    return 1;
  }
  if (DVar2 != 0) {
    dwErrCode = DVar2;
  }
  SetLastError(dwErrCode);
  return 0;
}

