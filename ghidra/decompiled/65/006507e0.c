
undefined4 __fastcall SFile_DecArchiveRef(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
  piVar1 = (int *)(param_1 + 0x38);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    SFile_ReleaseArchive();
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
  return 1;
}

