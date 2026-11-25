
void __fastcall SSync_WaitField4Then_c54074(int param_1)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  int iVar4;
  
  uVar2 = *(uint *)(param_1 + 4);
  iVar4 = DAT_00866888;
  while (uVar2 == 0) {
    iVar1 = SSync_LockedExchange();
    if (iVar1 != 0) {
      return;
    }
    Code_90909090();
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
    uVar2 = *(uint *)(param_1 + 4);
  }
  uVar2 = SSync_CasLoopThenResetEvent(1);
  iVar4 = DAT_00866888;
  while (iVar1 = SSync_LockedExchange(), iVar1 == 0) {
    Code_90909090();
    iVar4 = iVar4 + -1;
    if ((iVar4 == 0) &&
       (DVar3 = WaitForSingleObject((HANDLE)(&DAT_00c54074)[*(uint *)(param_1 + 4) >> 0x15],60000),
       iVar4 = DAT_00866888, DVar3 != 0)) {
      SSync_LockedInc();
      CDebugSCritSect_DumpAllEntries();
      CDebugSRWLock_DumpAllEntries();
      iVar4 = DAT_00866888;
    }
  }
  SSync_CasMatchThenResetEvent(uVar2 & 0xffe00000,1);
  return;
}

