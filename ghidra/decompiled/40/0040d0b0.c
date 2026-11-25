
undefined4 Crt_IsCtypeAlphaIfCp932(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00cf72b4 == 0x3a4) {
    iVar1 = Crt_TestCtypeOrClassMask(param_1,0,3);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

