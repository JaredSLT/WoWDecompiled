
undefined4 __fastcall ObjectMgr_ProbeSpan0xe0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00b41414 != 0) {
    iVar1 = Object_IsBadReadOrWritePtr(DAT_00b41414,0xe0,param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

