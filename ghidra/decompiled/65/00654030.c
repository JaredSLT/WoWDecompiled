
undefined4 SFile_ReleaseArchiveFileRecs(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = SFile_AddRefByHandle();
  if (iVar2 == 0) {
    SFile_DecFileRef();
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
  if ((((uint)DAT_00c53fac & 1) == 0) && (piVar4 = DAT_00c53fac, DAT_00c53fac != (int *)0x0)) {
    while (piVar1 = piVar4, piVar1 != (int *)0x0) {
      piVar4 = (int *)piVar1[1];
      if ((((uint)piVar4 & 1) != 0) || (piVar4 == (int *)0x0)) {
        piVar4 = (int *)0x0;
      }
      if (piVar1[2] == iVar2) {
        if (((DAT_00c53f9c != 0) && (*(int *)(DAT_00c53f9c + 0x28) != 0)) &&
           (*(int *)(DAT_00c53f9c + 0x28) == piVar1[0xf])) {
          *(undefined4 *)(DAT_00c53f9c + 0x28) = 0;
        }
        SFile_CompleteRequest();
        if (*piVar1 != 0) {
          piVar3 = (int *)SFile_FileRec_LinkRawNext(0xffffffff);
          *piVar3 = *piVar1;
          *(int *)(*piVar1 + 4) = piVar1[1];
          *piVar1 = 0;
          piVar1[1] = 0;
        }
        piVar3 = piVar1 + 0x13;
        *piVar3 = *piVar3 + -1;
        if (*piVar3 == 0) {
          SFile_DecFileRecRef();
          piVar3 = (int *)piVar1[0xf];
          if ((piVar3 != (int *)0x0) && (piVar1[0x11] != 0)) {
            (**(code **)(*piVar3 + 8))(piVar3);
          }
          SFile_UnlinkRequestNode();
          SMem3_FreeLockedAlways1(piVar1,s_delete_0082e1f8,0xffffffff,0);
        }
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 8));
  *(undefined4 *)(iVar2 + 0x178) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 8));
  SFile_DecFileRef();
  return 1;
}

