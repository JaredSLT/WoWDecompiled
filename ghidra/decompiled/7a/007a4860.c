
undefined4 __fastcall FSOUND_SetMuteAll_FromStoredFlag(int *param_1)

{
  if (param_1 != (int *)0x0) {
    DAT_00cf55b0 = *param_1;
    if (DAT_00cf55b0 != 0) {
      _FSOUND_SetMute_8(0xfffffffd,0);
      return 1;
    }
    DAT_00cf55b0 = 0;
    _FSOUND_SetMute_8(0xfffffffd,1);
  }
  return 1;
}

