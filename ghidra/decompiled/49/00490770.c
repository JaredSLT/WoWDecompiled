
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 UiScale_ApplyAtofClamped(undefined4 param_1)

{
  float10 fVar1;
  
  if ((DAT_00b4e2b4 != 0) && (*(int *)(DAT_00b4e2b4 + 0x28) != 0)) {
    fVar1 = (float10)SStr_ParseFloat10(param_1);
    if ((DAT_00b4e30c * _DAT_0080297c < _DAT_0080306c) &&
       (DAT_00b4e30c * _DAT_008012cc <= (float)fVar1)) {
      CSimpleFrame_SetScaleFloor064(DAT_00b4e30c * _DAT_008012cc);
      return 1;
    }
    CSimpleFrame_SetScaleFloor064((float)fVar1);
  }
  return 1;
}

