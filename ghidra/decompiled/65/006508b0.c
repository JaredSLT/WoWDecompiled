
undefined4 SFile_LockedFlag170(void)

{
  int iVar1;
  
  iVar1 = SFile_LockFindAddRef();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x170) != 0)) {
    SFile_DecArchiveRef();
    return 1;
  }
  SFile_DecArchiveRef();
  return 0;
}

