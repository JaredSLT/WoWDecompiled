
undefined4 SFile_CloseArchive(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)SFile_LockFindAddRef();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar3 = SFile_LockedFlag16c();
  if (iVar3 == 0) {
    iVar3 = SFile_LockedFlag174();
    if (iVar3 != 0) {
      iVar3 = SFile_LockFindAddRef();
      if (iVar3 != 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
        piVar4 = (int *)(iVar3 + 0x38);
        *piVar4 = *piVar4 + -1;
        if (*piVar4 == 0) {
          SFile_ReleaseArchive();
          SMem3_FreeLockedAlways1(iVar3,s_delete_0082e1f8,0xffffffff,0);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
      }
      SFile_DecArchiveRef();
    }
  }
  else {
    SFile_AddRefByHandle();
    SFile_DecFileRef();
    SFile_CloseFile(piVar2[0x5b]);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    uVar1 = piVar2[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar3;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  piVar4 = piVar2 + 0xe;
  *piVar4 = *piVar4 + -1;
  if (*piVar4 == 0) {
    SFile_ReleaseArchive();
    SMem3_FreeLockedAlways1(piVar2,s_delete_0082e1f8,0xffffffff,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
  SFile_DecArchiveRef();
  return 1;
}

