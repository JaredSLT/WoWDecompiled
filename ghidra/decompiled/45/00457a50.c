
void FmodSound_StopNearOrSilentSlotThenClearCount(void)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int local_8;
  
  bVar2 = false;
  if (DAT_00b05f34 != 0) {
    iVar4 = DAT_00b05f34 << 4;
    local_8 = DAT_00b05f34;
    do {
      iVar1 = iVar4 + -0x10;
      iVar4 = iVar4 + -0x10;
      if ((*(int *)(iVar1 + DAT_00b05f38) != 0) &&
         ((cVar3 = Unit_C_TestNearFieldBit(), cVar3 != '\0' || (cVar3 = FmodSound_IsChannelPlaying(), cVar3 == '\0')))) {
        FmodSound_StopFreelistIfNonzero();
      }
      if ((bVar2) || (*(int *)(iVar4 + DAT_00b05f38) != 0)) {
        bVar2 = true;
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    if (bVar2) {
      return;
    }
  }
  DAT_00b05f34 = 0;
  return;
}

