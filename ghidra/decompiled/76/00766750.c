
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 HTEXTFONT_QuantizeByDeviceSpan(float param_1)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  if (ABS(param_1) < _DAT_008029d4) {
    return (float10)param_1;
  }
  fVar3 = 0.0;
  fVar4 = 0.0;
  CGxDevice_ForwardArgAt60(0,0,0,0);
  if (ABS(fVar4 - fVar3) < _DAT_008029d4) {
    return (float10)param_1;
  }
  HTEXTFONT_DivByScaleY(param_1);
  iVar1 = TheTruncateItCalls();
  fVar2 = (float10)scaleY((float)iVar1 / (fVar4 - fVar3));
  return fVar2;
}

