
undefined4 FmodSound_FadeLiveTimes4IfAtoi0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 == 0) {
    FmodSound_FadeOrStopLiveTimes4();
  }
  return 1;
}

