
undefined4 __fastcall SSync_ClaimOrWaitFlag8_c55074(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    uVar1 = SSync_LockedExchangeNonzero();
    return uVar1;
  }
  iVar2 = SSync_LockedExchangeNonzero();
  if (iVar2 == 0) {
    iVar2 = SSync_CasLoopAddOffset();
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    uVar3 = SSync_CasLoopThenResetEvent(2);
    if (uVar3 == (uVar3 & 0xffe00000)) {
      SSync_LockedInc();
      if (uVar3 != 0) {
        SetEvent(*(HANDLE *)(&DAT_00c55074 + (uVar3 >> 0x15) * 4));
      }
      return 1;
    }
    FlagOneAndSetEvent_c54074();
  }
  do {
    if ((*(byte *)(param_1 + 8) & 1) != 0) {
      return 1;
    }
    iVar2 = Code_90909090();
  } while (iVar2 != 1);
  SSync_ReleaseOrFlag_c54074();
  return 0;
}

