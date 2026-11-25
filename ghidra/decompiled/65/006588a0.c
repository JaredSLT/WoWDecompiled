
BOOL __fastcall SSync_AcquireOrSetEvent_c55074(int param_1,int param_2)

{
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  DWORD DVar5;
  
  if (param_2 != 0) {
    BVar1 = SSync_WaitField4Then_c54074();
    return BVar1;
  }
  uVar2 = SSync_CasLoopThenResetEvent(2);
  iVar3 = DAT_00866888;
  if (uVar2 == (uVar2 & 0xffe00000)) {
    SSync_WaitField4Then_c54074();
    iVar3 = SSync_LockedInc();
    if (uVar2 != 0) {
      iVar3 = SetEvent(*(HANDLE *)(&DAT_00c55074 + (uVar2 >> 0x15) * 4));
    }
  }
  else {
    while ((*(byte *)(param_1 + 8) & 1) == 0) {
      iVar4 = Code_90909090();
      iVar3 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        DVar5 = WaitForSingleObject(*(HANDLE *)(&DAT_00c55074 + (uVar2 >> 0x15) * 4),60000);
        if (DVar5 == 0) {
          return 0;
        }
        SSync_LockedInc();
        CDebugSCritSect_DumpAllEntries();
        CDebugSRWLock_DumpAllEntries();
        iVar3 = DAT_00866888;
      }
    }
  }
  return iVar3;
}

