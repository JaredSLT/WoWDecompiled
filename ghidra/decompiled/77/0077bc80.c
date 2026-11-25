
int __thiscall CSimpleEditBox_CountLetterRuns(int param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x330) + param_2;
  iVar3 = 0;
  if (0 < param_3) {
    do {
      if ((*piVar4 != 0) &&
         (((cVar1 = *(char *)((int)piVar4 + 2), cVar1 == '\x02' || (cVar1 == '\x03')) ||
          (cVar1 == '\x06')))) {
        iVar3 = iVar3 + 1;
      }
      piVar4 = piVar4 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    return iVar3;
  }
  param_3 = -param_3;
  while ((piVar2 = piVar4, 0 < param_3 &&
         (param_3 = param_3 + -1, *(int **)(param_1 + 0x330) < piVar2))) {
    piVar4 = piVar2 + -1;
    if ((piVar2[-1] != 0) &&
       (((cVar1 = *(char *)((int)piVar2 + -2), cVar1 == '\x02' || (cVar1 == '\x03')) ||
        (cVar1 == '\x06')))) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}

