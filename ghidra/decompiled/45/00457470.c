
undefined4 ParseFloat_Then_SetSFXMasterVolume(undefined4 param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)SStr_ParseFloat10(param_1);
  Sound_ClampAndSetSFXMasterVolume((float)fVar1);
  return 1;
}

