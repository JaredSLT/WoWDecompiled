
void __fastcall SpanBlock_DecRefRelinkIfZero(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  if (param_2 == (int *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  piVar5 = (int *)param_1[2];
  piVar1 = param_1 + 1;
  if ((((uint)piVar5 & 1) != 0) || (piVar5 == (int *)0x0)) {
    piVar5 = (int *)0x0;
  }
  for (; ((piVar3 = (int *)0x0, ((uint)piVar5 & 1) == 0 && (piVar5 != (int *)0x0)) &&
         ((param_2 < piVar5 + 5 ||
          (piVar3 = piVar5, (int *)(piVar5[3] + 0x14 + (int)piVar5) <= param_2))));
      piVar5 = (int *)piVar5[1]) {
  }
  piVar5 = piVar3 + 2;
  *piVar5 = *piVar5 + -1;
  if (*piVar5 == 0) {
    piVar3[4] = 0;
    iVar4 = *piVar3;
    if (iVar4 != 0) {
      uVar2 = piVar3[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar5 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar5 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar5 = iVar4;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    *piVar3 = (int)piVar1;
    piVar3[1] = param_1[2];
    iVar4 = *param_1;
    uVar2 = param_1[2];
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      *(int **)(uVar2 & 0xfffffffe) = piVar3;
      param_1[2] = (int)piVar3;
      return;
    }
    if (iVar4 < 0) {
      iVar4 = (int)piVar1 - *(int *)(*piVar1 + 4);
    }
    *(int **)(uVar2 + iVar4) = piVar3;
    param_1[2] = (int)piVar3;
  }
  return;
}

