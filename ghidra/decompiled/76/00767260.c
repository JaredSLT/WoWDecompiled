
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall CLayoutFrame_ResolveCenterX(int *param_1)

{
  float10 fVar1;
  float fVar2;
  float fVar3;
  
  if ((param_1[10] & 0x10U) != 0) {
    return (float10)_DAT_00cf550c;
  }
  param_1[10] = param_1[10] | 0x10;
  fVar1 = (float10)CLayoutFrame_ScanAnchorX(&DAT_0081c3b8,3);
  if (fVar1 == (float10)_DAT_00cf550c) {
    fVar1 = (float10)(**(code **)(*param_1 + 0x1c))();
    fVar3 = (float)(fVar1 * (float10)(float)param_1[0x16]);
    fVar1 = (float10)CLayoutFrame_ResolveRight(fVar3);
    fVar2 = (float)fVar1;
    fVar1 = (float10)CLayoutFrame_ResolveLeft(fVar2);
    fVar1 = (float10)CLayoutFrame_BlendCenterFromEdges((float)fVar1,fVar2,fVar3);
  }
  param_1[10] = param_1[10] & 0xffffffef;
  return fVar1;
}

