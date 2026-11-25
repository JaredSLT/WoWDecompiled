
undefined4 __fastcall SoundZone_AdvanceB06cc4OrDelayStamp(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_00b06cc8 == '\0') && (DAT_00b06ccc == 0)) {
    if (DAT_00b06cd0 == 0) {
      if (DAT_00b06cc4 != 0) {
        cVar1 = FmodSound_IsChannelPlaying();
        if (cVar1 == '\0') {
          DAT_00836400 = SoundZoneMusicNoDelay_NextStamp();
          FmodSound_StopFreelistIfNonzero();
          DAT_00b06cbc = 0;
          return 1;
        }
        if (DAT_00b06cc4 != 0) {
          return 1;
        }
      }
      if ((DAT_00836400 == 0xffffffff) || (DAT_00836400 < *(uint *)(param_1 + 4))) {
        FmodSound_OpenB06cc4SelectedDef();
      }
    }
    else {
      cVar1 = FmodSound_IsChannelPlaying();
      if (cVar1 == '\0') {
        FmodSound_StopFreelistIfNonzero();
        iVar2 = CRndSeed_OffsetByMulHiWhenBelow();
        iVar3 = thunk_ServerLink_TruncTickOrTsc();
        DAT_00836400 = iVar2 + iVar3;
        return 1;
      }
    }
  }
  return 1;
}

