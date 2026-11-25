
undefined4 ParseFloat_Then_ClampStore87cef8ApplyVol(undefined4 param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)SStr_ParseFloat10(param_1);
  FmodSound_ClampStore87cef8ThenApplyVol((float)fVar1);
  return 1;
}

