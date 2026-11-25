
void __thiscall FmodSound_FadeFlagOrStopFreelist(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FmodSound_ArmVolumeFadeOrStop(param_2);
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x20000;
    return;
  }
  FmodSound_StopAndUnlinkFiveLists();
  Freelist_PushNodeDecLive(param_1,0,0);
  return;
}

