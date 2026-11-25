
undefined4 CVar_mouseSpeed_ApplyFloat(undefined4 param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)SStr_ParseFloat10(param_1);
  Os_SetMouseSpeedFromTrunc((float)fVar1);
  return 1;
}

