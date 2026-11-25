
undefined4 ParseFloat_ClampCef4Mask10_IfSlotIdle(undefined4 param_1)

{
  char cVar1;
  float10 fVar2;
  
  cVar1 = Return1IfB05f34SlotOrB05fc0Live();
  if (cVar1 == '\0') {
    fVar2 = (float10)SStr_ParseFloat10(param_1);
    FmodSound_ClampCef4ThenApplyMask10((float)fVar2);
  }
  return 1;
}

