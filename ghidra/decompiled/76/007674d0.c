
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-ui.md: introduced as the function */

float10 __fastcall CLayoutFrame_ResolveTop(int *param_1)

{
  float10 fVar1;
  float fVar2;
  float fVar3;
  
  if ((param_1[10] & 2U) != 0) {
    return (float10)_DAT_00cf550c;
  }
  param_1[10] = param_1[10] | 2;
  fVar1 = (float10)CLayoutFrame_ScanAnchorY(&DAT_0081c3dc,3);
  if (fVar1 == (float10)_DAT_00cf550c) {
    fVar1 = (float10)(**(code **)(*param_1 + 0x20))();
    fVar3 = (float)(fVar1 * (float10)(float)param_1[0x16]);
    fVar1 = (float10)CLayoutFrame_ResolveBottom(fVar3);
    fVar2 = (float)fVar1;
    fVar1 = (float10)CLayoutFrame_ResolveCenterY(fVar2);
    fVar1 = (float10)CLayoutFrame_BlendEdgeFromCenter((float)fVar1,fVar2,fVar3);
  }
  param_1[10] = param_1[10] & 0xfffffffd;
  return fVar1;
}

