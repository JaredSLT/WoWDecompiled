
void __fastcall Screen_ClampRectInsideScaledExtents(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[3];
  fVar4 = param_1[1];
  fVar6 = (float10)GetScreenWidth_MulByScaleX(0x3f800000);
  fVar5 = (float)fVar6;
  fVar6 = (float10)scaleY(0x3f800000);
  if (fVar6 < (float10)*param_1 != (fVar6 == (float10)*param_1)) {
    *param_1 = (float)fVar6;
    param_1[2] = (float)(fVar6 - (float10)(fVar1 - fVar2));
  }
  if (param_1[2] < DAT_007ffd74) {
    param_1[2] = 0.0;
    *param_1 = fVar1 - fVar2;
  }
  if (param_1[1] < DAT_007ffd74) {
    param_1[1] = 0.0;
    param_1[3] = fVar3 - fVar4;
  }
  if (fVar5 < param_1[3]) {
    param_1[3] = fVar5;
    param_1[1] = fVar5 - (fVar3 - fVar4);
  }
  return;
}

