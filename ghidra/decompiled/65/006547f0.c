
undefined4 SFile_AdjustArchiveCounter298(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = SFile_LockFindAddRef();
  if (iVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 8));
    *(uint *)(iVar1 + 0x298) = *(int *)(iVar1 + 0x298) + (uint)(param_2 == 0) * 2 + -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 8));
    SFile_DecArchiveRef();
    return 1;
  }
  SFile_DecArchiveRef();
  return 0;
}

