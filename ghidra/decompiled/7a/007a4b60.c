
void FmodSound_DrainLockedStopQueue(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  Import_EnterCriticalSection();
  while ((uVar3 = DAT_00cf5594, (DAT_00cf5594 & 1) == 0 && (DAT_00cf5594 != 0))) {
    iVar1 = *(int *)(DAT_00cf5594 + DAT_00cf558c);
    piVar4 = (int *)(DAT_00cf5594 + DAT_00cf558c);
    if (iVar1 != 0) {
      uVar2 = piVar4[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar5 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar5 = iVar1;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    Import_LeaveCriticalSection_3();
    if ((*(byte *)(uVar3 + 0x38) & 4) == 0) {
      FmodSound_StopAndUnlinkFiveLists();
      Freelist_PushNodeDecLive(uVar3,0,0);
      Import_EnterCriticalSection();
    }
    else {
      FmodSound_StopStreamChannelUnlink();
      Import_EnterCriticalSection();
    }
  }
  Import_LeaveCriticalSection_3();
  return;
}

