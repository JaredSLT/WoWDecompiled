
undefined4 SFile_CloseFile(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)SFile_AddRefByHandle();
  if (piVar1 != (int *)0x0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
    piVar2 = piVar1 + 8;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      if (*piVar1 != 0) {
        piVar2 = (int *)SFile_CloseFile_LinkRawNext(0xffffffff);
        *piVar2 = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        *piVar1 = 0;
        piVar1[1] = 0;
      }
      SFile_ReleaseFileRec();
      SMem3_FreeLockedAlways1(piVar1,s_delete_0082e1f8,0xffffffff,0);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
    SFile_DecFileRef();
    return 1;
  }
  SFile_DecFileRef();
  return 0;
}

