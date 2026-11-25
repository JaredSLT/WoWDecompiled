
float10 FontShorts_MinThenScaleOrArg(int param_1,float param_2)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 != 0) {
    iVar1 = 0x7fffffff;
    if (0 < iVar3) {
      psVar2 = *(short **)(param_1 + 0x20);
      do {
        if (*psVar2 <= iVar1) {
          iVar1 = (int)*psVar2;
        }
        psVar2 = psVar2 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    fVar4 = (float10)ScaleIntByFontDenom();
    if (fVar4 < (float10)param_2) {
      fVar4 = (float10)param_2;
    }
    return fVar4;
  }
  return (float10)param_2;
}

