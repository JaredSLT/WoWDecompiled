
float10 __fastcall CSimpleFrame_WidthOrModelSpan(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)CLayoutFrame_GetWidth();
  if ((fVar2 == (float10)DAT_007ffd74) && (*(int *)(param_1 + 0x2f4) != 0)) {
    iVar1 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar1 != 0) {
      return (float10)*(float *)(param_1 + 0x39c) - (float10)*(float *)(param_1 + 0x390);
    }
    fVar2 = (float10)(float)fVar2;
  }
  return fVar2;
}

