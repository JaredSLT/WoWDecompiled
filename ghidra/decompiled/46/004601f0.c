
int SoundZoneMusicNoDelay_NextStamp(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = StormHashC4edb0_FindEqualName();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    return iVar1;
  }
  if (DAT_00b06cbc == 0) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    return iVar1 + 6000;
  }
  iVar1 = CRndSeed_OffsetByMulHiWhenBelow();
  iVar2 = thunk_ServerLink_TruncTickOrTsc();
  return iVar2 + iVar1;
}

