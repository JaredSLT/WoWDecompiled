
void __fastcall FmodSound_StopStreamChannelUnlink(int param_1)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    _FSOUND_Stream_SetEndCallback_12(*(int *)(param_1 + 0x34),0,0);
  }
  if (*(int *)(param_1 + 0x30) != -1) {
    _FSOUND_SetReserved_8(*(int *)(param_1 + 0x30),0);
    cVar1 = _FSOUND_IsPlaying_4(*(undefined4 *)(param_1 + 0x30));
    if (cVar1 != '\0') {
      _FSOUND_StopSound_4(*(undefined4 *)(param_1 + 0x30));
    }
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    FmodSound_LockDecIfBit21Set(*(undefined4 *)(param_1 + 0x84));
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    _FSOUND_Stream_Stop_4(*(int *)(param_1 + 0x34));
    _FSOUND_Stream_Close_4(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  FmodSound_ApplyScale44UnlinkAndClearSign();
  FmodSound_UnlinkPairList();
  FmodSound_UnlinkMinRangeList();
  FmodSound_UnlinkMaxRangeList();
  return;
}

