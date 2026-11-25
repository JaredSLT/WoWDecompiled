
undefined4 CSimpleFrame_ZeroBe0aa0OnScaleChange(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = CSimpleFrame_ApplyScaleProduct(param_1);
  if (cVar1 != '\0') {
    DAT_00be0aa0 = 0;
    return 1;
  }
  return 0;
}

