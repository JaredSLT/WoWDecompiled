
bool __fastcall FmodSound_IsChannelPlaying(int param_1)

{
  char cVar1;
  
  cVar1 = FmodSound_TestField88Bit2();
  if (cVar1 != '\0') {
    return true;
  }
  if (*(int *)(param_1 + 0x30) == -1) {
    return false;
  }
  cVar1 = _FSOUND_IsPlaying_4(*(int *)(param_1 + 0x30));
  return cVar1 != '\0';
}

