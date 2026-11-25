
void __fastcall FmodSound_WalkCf557cStopOrPause(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (((DAT_00cf557c & 1) != 0) || (uVar2 = DAT_00cf557c, DAT_00cf557c == 0)) {
    uVar2 = 0;
  }
  while ((uVar3 = uVar2, (uVar3 & 1) == 0 && (uVar3 != 0))) {
    uVar1 = *(uint *)(uVar3 + 0x38);
    uVar2 = *(uint *)(uVar3 + 4);
    if ((uVar1 & 2) == 0) {
      if ((uVar1 & 0x4000008) == 0) {
        if ((char)param_1 != '\0') {
          if ((uVar1 & 4) == 0) {
            FmodSound_StopAndUnlinkFiveLists();
            Freelist_PushNodeDecLive(uVar3,0,0);
          }
          else {
            FmodSound_StopStreamChannelUnlink();
          }
        }
      }
      else {
        FmodSound_ToggleSlot88PauseStream(1,param_1);
      }
    }
  }
  return;
}

