
void __fastcall PointList_WriteMinMax(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar4 = 0;
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    if (*(short *)(param_1 + 2) == 0) {
      iVar6 = 0;
      local_8 = 0;
      iVar5 = 0;
    }
    else {
      piVar2 = *(int **)(param_1 + 4);
      iVar6 = *piVar2;
      iVar4 = piVar2[1];
      piVar1 = piVar2 + *(short *)(param_1 + 2) * 2;
      local_8 = iVar6;
      iVar5 = iVar4;
      while (piVar2 = piVar2 + 2, piVar2 < piVar1) {
        iVar3 = *piVar2;
        if (iVar3 < local_8) {
          local_8 = iVar3;
        }
        if (iVar6 < iVar3) {
          iVar6 = iVar3;
        }
        iVar3 = piVar2[1];
        if (iVar3 < iVar4) {
          iVar4 = iVar3;
        }
        if (iVar5 < iVar3) {
          iVar5 = iVar3;
        }
      }
    }
    param_2[2] = iVar6;
    param_2[3] = iVar5;
    *param_2 = local_8;
    param_2[1] = iVar4;
  }
  return;
}

