
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Ui_PixelSnapX(float param_1)

{
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if (ABS(param_1) < _DAT_008029d4) {
    return (float10)param_1;
  }
  fVar3 = 0.0;
  CGxDevice_ForwardArgAt60(0,0,0);
  if (ABS(0.0 - fVar3) < _DAT_008029d4) {
    return (float10)param_1;
  }
  ThePixelSnap(param_1);
  iVar1 = TheTruncateItCalls();
  fVar2 = (float10)GetScreenWidth_MulByScaleX((float)iVar1 / (0.0 - fVar3));
  return fVar2;
}

