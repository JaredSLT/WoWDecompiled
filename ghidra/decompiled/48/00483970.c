
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall WorldFrame_ClampRectToScreenScale(int param_1,undefined4 param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float10 fVar6;
  
  CLayoutFrame_WriteScaledEdges(param_2);
  pfVar1 = (float *)(param_1 + 0x36c);
  *pfVar1 = *(float *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x370) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x374) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x378) = *(undefined4 *)(param_1 + 0x4c);
  fVar5 = DAT_007ffd74;
  if (DAT_007ffd74 < *(float *)(param_1 + 0x370)) {
    fVar5 = *(float *)(param_1 + 0x370);
  }
  *(float *)(param_1 + 0x370) = fVar5;
  fVar5 = DAT_007ffd74;
  if (DAT_007ffd74 < *pfVar1) {
    fVar5 = *pfVar1;
  }
  *pfVar1 = fVar5;
  fVar5 = *(float *)(param_1 + 0x378);
  fVar6 = (float10)GetScreenWidth_MulByScaleX(0x3f800000);
  if (fVar6 <= (float10)fVar5) {
    fVar6 = (float10)GetScreenWidth_MulByScaleX(0x3f800000);
  }
  else {
    fVar6 = (float10)*(float *)(param_1 + 0x378);
  }
  *(float *)(param_1 + 0x378) = (float)fVar6;
  fVar5 = *(float *)(param_1 + 0x374);
  fVar6 = (float10)scaleY(0x3f800000);
  if (fVar6 <= (float10)fVar5) {
    fVar6 = (float10)scaleY(0x3f800000);
  }
  else {
    fVar6 = (float10)*(float *)(param_1 + 0x374);
  }
  pfVar1 = (float *)(param_1 + 0x37c);
  pfVar2 = (float *)(param_1 + 0x380);
  *(float *)(param_1 + 0x374) = (float)fVar6;
  HTEXTBLOCK_StoreDividedXY(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x40));
  pfVar3 = (float *)(param_1 + 900);
  pfVar4 = (float *)(param_1 + 0x388);
  HTEXTBLOCK_StoreDividedXY(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x48));
  fVar5 = DAT_007ffd74;
  if (DAT_007ffd74 < *pfVar2) {
    fVar5 = *pfVar2;
  }
  *pfVar2 = fVar5;
  fVar5 = DAT_007ffd74;
  if (DAT_007ffd74 < *pfVar1) {
    fVar5 = *pfVar1;
  }
  *pfVar1 = fVar5;
  fVar5 = _DAT_007ff9d8;
  if (*pfVar4 < _DAT_007ff9d8) {
    fVar5 = *pfVar4;
  }
  *pfVar4 = fVar5;
  if (_DAT_007ff9d8 <= *pfVar3) {
    *pfVar3 = 1.0;
    return;
  }
  *pfVar3 = *pfVar3;
  return;
}

