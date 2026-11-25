
void FmodSound_ExpireListByTickOrFreelist(void)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  
  thunk_ServerLink_TruncTickOrTsc();
  if (((DAT_00cf55e4 & 1) != 0) || (uVar1 = DAT_00cf55e4, DAT_00cf55e4 == 0)) {
    uVar1 = 0;
  }
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          uVar5 = uVar1;
          if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
            return;
          }
          uVar1 = *(uint *)(DAT_00cf55dc + 4 + uVar5);
          if (*(int *)(uVar5 + 0x30) != -1) break;
          if ((*(uint *)(uVar5 + 0x38) & 0x20000) != 0) {
            FmodSound_StopAndUnlinkFiveLists();
            Freelist_PushNodeDecLive(uVar5,0,0);
          }
        }
        iVar4 = TheTruncateItCalls();
        if ((*(float *)(uVar5 + 0x48) < DAT_007ffd74) &&
           (iVar4 = iVar4 + *(int *)(uVar5 + 0x44), iVar4 < 1)) break;
        if ((DAT_007ffd74 < *(float *)(uVar5 + 0x48)) &&
           (iVar2 = *(int *)(uVar5 + 0x44), iVar2 <= iVar4)) {
          FmodSound_ApplyScale44UnlinkAndClearSign();
          iVar4 = iVar2;
        }
        FmodSound_ApplyScaledVolume(iVar4);
      }
      FmodSound_ApplyScale44UnlinkAndClearSign();
      if ((*(uint *)(uVar5 + 0x38) & 0x20000) == 0) break;
LAB_007a4cd1:
      FmodSound_StopAndUnlinkFiveLists();
      Freelist_PushNodeDecLive(uVar5,0,0);
    }
    cVar3 = Unit_C_TestNearFieldBit();
    if (cVar3 == '\0') {
      if ((*(byte *)(uVar5 + 0x38) & 4) == 0) goto LAB_007a4cd1;
      FmodSound_StopStreamChannelUnlink();
    }
    else {
      FmodSound_StopIfField88Clear();
    }
  } while( true );
}

