
undefined4 SFile_LockedFlag16c(void)

{
  int iVar1;
  
  iVar1 = SFile_LockFindAddRef();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x16c) != 0)) {
    SFile_DecArchiveRef();
    return 1;
  }
  SFile_DecArchiveRef();
  return 0;
}

