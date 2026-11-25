
undefined4 OsFile_OpenHandleOrBufferedStream(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x10) & 0x20000000) == 0) {
    iVar1 = OsFile_CreateAorW();
    if (iVar1 != 0) {
      iVar2 = SMem3_AllocThenZeroIfFlag8(0x18,&PTR_FUN_0082e200,0xffffffff,0);
      if (iVar2 != 0) {
        uVar3 = OsHandleStream_Ctor(iVar1,param_1);
        return uVar3;
      }
    }
  }
  else {
    iVar1 = thunk_OsFile_CreateAorW();
    if (iVar1 != 0) {
      iVar2 = SMem3_AllocThenZeroIfFlag8(0x128,&PTR_FUN_0082e200,0xffffffff,0);
      if (iVar2 != 0) {
        uVar3 = OsBufferedStream_CtorAlloc1Mb(iVar1,param_1);
        return uVar3;
      }
    }
  }
  return 0;
}

