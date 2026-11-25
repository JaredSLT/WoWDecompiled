
undefined4 SFile_DrainRequests(void)

{
  int *piVar1;
  DWORD DVar2;
  int *piVar3;
  int *piVar4;
  
  DAT_00c53fa0 = 1;
  while (DAT_00c53f70 != (HANDLE)0x0) {
    if (((DAT_00c53f9c == 0) && (((DAT_00c53fb8 & 1) != 0 || (DAT_00c53fb8 == 0)))) ||
       (DVar2 = WaitForSingleObject(DAT_00c53f70,10), DVar2 != 0x102)) break;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
  if ((((uint)DAT_00c53fac & 1) == 0) && (piVar4 = DAT_00c53fac, DAT_00c53fac != (int *)0x0)) {
    while (piVar1 = piVar4, piVar1 != (int *)0x0) {
      piVar4 = (int *)piVar1[1];
      if ((((uint)piVar4 & 1) != 0) || (piVar4 == (int *)0x0)) {
        piVar4 = (int *)0x0;
      }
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
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  DAT_00c53f48 = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  DAT_00c53fa0 = 0;
  return 1;
}

