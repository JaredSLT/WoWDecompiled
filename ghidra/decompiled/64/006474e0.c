
undefined4 ASYNCREAD_WorkerLoop(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  while( true ) {
    do {
      iVar3 = SSync_WaitOne(0xffffffff);
    } while (iVar3 != 0);
    Import_EnterCriticalSection();
    if (DAT_00c5251e != '\0') break;
    while ((piVar2 = DAT_00c52308, ((uint)DAT_00c52308 & 1) == 0 && (DAT_00c52308 != (int *)0x0))) {
      iVar3 = *DAT_00c52308;
      if (iVar3 != 0) {
        uVar1 = DAT_00c52308[1];
        piVar4 = DAT_00c52308 + 1;
        if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
          piVar5 = (int *)((int)DAT_00c52308 + (uVar1 - *(int *)(iVar3 + 4)));
        }
        else {
          piVar5 = (int *)(uVar1 & 0xfffffffe);
        }
        *piVar5 = iVar3;
        *(int *)(*piVar2 + 4) = *piVar4;
        *piVar2 = 0;
        *piVar4 = 0;
      }
      Import_LeaveCriticalSection_3();
      SFile_ReadDispatchByKindThenClose();
      ASYNCREAD_UnlinkNode();
      if (*piVar2 != 0) {
        piVar4 = (int *)ASYNCREAD_ResolveLink(0xffffffff);
        *piVar4 = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
      }
      SMem3_FreeLockedAlways1(piVar2,s_delete_0082e1f8,0xffffffff,0);
      Import_EnterCriticalSection();
    }
    Import_LeaveCriticalSection_3();
  }
  DAT_00c5251e = 0;
  return 0;
}

