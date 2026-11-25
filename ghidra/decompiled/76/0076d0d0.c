
float10 __fastcall CSimpleModel_HeightOrSpan3a0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)CLayoutFrame_GetHeight();
  if ((fVar2 == (float10)DAT_007ffd74) && (*(int *)(param_1 + 0x2f4) != 0)) {
    iVar1 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar1 != 0) {
      return (float10)*(float *)(param_1 + 0x3a0) - (float10)*(float *)(param_1 + 0x394);
    }
    fVar2 = (float10)(float)fVar2;
  }
  return fVar2;
}

