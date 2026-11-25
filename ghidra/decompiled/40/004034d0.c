
undefined4 CVar_Gamma_ApplyIfDesktop0(undefined4 param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)SStr_ParseFloat10(param_1);
  if ((DAT_008826d4 != 0) && (*(int *)(DAT_008826d4 + 0x28) == 0)) {
    CGxDevice_CallVfunc34((float)fVar1);
  }
  return 1;
}

