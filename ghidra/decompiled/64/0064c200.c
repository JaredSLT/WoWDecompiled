
undefined4 NonemptyStr_RegDelete_OrError57(char *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    uVar1 = SReg_DeleteKeyAfterCompany_UnlessFlagBits();
    return uVar1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

