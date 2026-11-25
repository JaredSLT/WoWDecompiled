
int __fastcall Outline_EndContourGrowOne_NearSpan(int param_1)

{
  short *psVar1;
  int iVar2;
  
  psVar1 = *(short **)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x51) == '\0') {
    *psVar1 = *psVar1 + 1;
    return 0;
  }
  iVar2 = Outline_GrowPointsAndContours(1);
  if (iVar2 == 0) {
    if (0 < *psVar1) {
      *(short *)(*(int *)(psVar1 + 6) + -2 + *psVar1 * 2) = psVar1[1] + -1;
    }
    *psVar1 = *psVar1 + 1;
  }
  return iVar2;
}

