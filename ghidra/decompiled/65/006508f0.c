
int SFile_TakeSectorBuf(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = SFile_LockFindAddRef();
  if (iVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 8));
  }
  iVar2 = *(int *)(iVar1 + 0x28c);
  *(undefined4 *)(iVar1 + 0x28c) = 0;
  if (iVar2 == 0) {
    iVar2 = SMem3_AllocThenZeroIfFlag8(*(undefined4 *)(iVar1 + 0x27c),s_E__build_buildWoW_Storm_Source_S_00866650,
                         0x41d,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 8));
  SFile_DecArchiveRef();
  return iVar2;
}

