
undefined4 ParseFloat_Then_ClampStore87cefcApplyVol(undefined4 param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)SStr_ParseFloat10(param_1);
  FmodSound_ClampStore87cefcThenApplyVol((float)fVar1);
  return 1;
}

