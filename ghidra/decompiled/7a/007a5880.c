
void __fastcall FmodSound_StopIfField88Clear(int param_1)

{
  char cVar1;
  
  cVar1 = FmodSound_TestField88Bit2();
  if (cVar1 == '\0') {
    if (*(int *)(param_1 + 0x34) != 0) {
      _FSOUND_Stream_SetEndCallback_12(*(int *)(param_1 + 0x34),0,0);
    }
    if (*(int *)(param_1 + 0x30) != -1) {
      cVar1 = _FSOUND_IsPlaying_4(*(int *)(param_1 + 0x30));
      if (cVar1 != '\0') {
        _FSOUND_StopSound_4(*(undefined4 *)(param_1 + 0x30));
      }
      *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
      FmodSound_LockDecIfBit21Set(*(undefined4 *)(param_1 + 0x84));
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      _FSOUND_Stream_Stop_4(*(int *)(param_1 + 0x34));
    }
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x38);
    FmodSound_UnlinkPairList();
    FmodSound_UnlinkMinRangeList();
    FmodSound_ToggleSlot88PauseStream(2,1);
  }
  return;
}

