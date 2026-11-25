
void __fastcall SFile_ReturnSectorBuf(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = SFile_LockFindAddRef();
  if (iVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 8));
    if (*(int *)(iVar1 + 0x28c) == 0) {
      *(int *)(iVar1 + 0x28c) = param_2;
      goto LAB_00650991;
    }
  }
  if (param_2 != 0) {
    SMem3_FreeLockedAlways1(param_2,s_E__build_buildWoW_Storm_Source_S_00866650,0x42d,0);
  }
LAB_00650991:
  if (iVar1 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 8));
  }
  SFile_DecArchiveRef();
  return;
}

