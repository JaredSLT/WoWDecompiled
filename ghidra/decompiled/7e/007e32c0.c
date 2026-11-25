
int __fastcall Outline_BBoxFourThreeWayCmpOr1(short *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_28;
  int local_20;
  int local_1c;
  
  local_1c = -0x8000;
  local_20 = -0x8000;
  iVar4 = 0x7fff;
  local_28 = 0x7fff;
  if (0 < *param_1) {
    iVar3 = (int)*(short *)(*(int *)(param_1 + 6) + -2 + *param_1 * 2);
    iVar2 = 0;
    if (-1 < iVar3) {
      piVar5 = *(int **)(param_1 + 2);
      do {
        iVar1 = *piVar5;
        if (iVar1 < local_28) {
          local_28 = iVar1;
        }
        if (local_20 < iVar1) {
          local_20 = iVar1;
        }
        iVar1 = piVar5[1];
        if (iVar1 < iVar4) {
          iVar4 = iVar1;
        }
        if (local_1c < iVar1) {
          local_1c = iVar1;
        }
        iVar2 = iVar2 + 1;
        piVar5 = piVar5 + 2;
      } while (iVar2 <= iVar3);
    }
    iVar4 = FT_ThreeWayCmpTwoMulDiv64();
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FT_ThreeWayCmpTwoMulDiv64();
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FT_ThreeWayCmpTwoMulDiv64();
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FT_ThreeWayCmpTwoMulDiv64();
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  return 1;
}

