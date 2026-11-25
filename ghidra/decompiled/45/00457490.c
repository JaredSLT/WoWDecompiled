
undefined4 SoundZone_ParseThenMusicOrFadeB06038(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  SoundZone_SetB06cc8StopOrDelay3000();
  if (iVar1 != 0) {
    EnableMusic_ApplyPath();
    return 1;
  }
  FmodSound_FadeB06038IfSetThenClear(0);
  return 1;
}

