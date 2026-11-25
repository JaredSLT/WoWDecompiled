
void __thiscall EVENTLISTENERNODE_Insert(int *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(param_3 + 0xc,s___AUEVENTLISTENERNODE___00872a08,0xfffffffe,
                               param_4 | 8);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  if (param_2 != 0) {
    piVar3 = piVar2;
    if (piVar2 == (int *)0x0) {
      piVar3 = param_1 + 1;
    }
    iVar5 = *piVar3;
    if (iVar5 != 0) {
      uVar1 = piVar3[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar5 + 4)));
      }
      else {
        piVar4 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar4 = iVar5;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    piVar4 = param_1 + 1;
    if (param_2 != 1) {
      iVar5 = *piVar4;
      *piVar3 = iVar5;
      piVar3[1] = *(int *)(iVar5 + 4);
      *(int **)(iVar5 + 4) = piVar2;
      *piVar4 = (int)piVar3;
      return;
    }
    *piVar3 = (int)piVar4;
    piVar3[1] = param_1[2];
    uVar1 = param_1[2];
    iVar5 = *param_1;
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      *(int **)(uVar1 & 0xfffffffe) = piVar3;
      param_1[2] = (int)piVar2;
      return;
    }
    if (iVar5 < 0) {
      iVar5 = (int)piVar4 - *(int *)(*piVar4 + 4);
    }
    *(int **)(uVar1 + iVar5) = piVar3;
    param_1[2] = (int)piVar2;
  }
  return;
}

