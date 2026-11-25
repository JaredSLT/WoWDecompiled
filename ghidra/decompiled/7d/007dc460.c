
void __fastcall WalkList_SortAscendingByHead(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  WalkListCopyPtrAdvanceCount();
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[1];
    piVar2 = param_1;
    while (piVar1 != (int *)0x0) {
      piVar4 = piVar3 + 1;
      if (*piVar1 < *piVar3) {
        *piVar2 = (int)piVar1;
        *piVar4 = piVar1[1];
        piVar1[1] = (int)piVar3;
        piVar3 = (int *)*param_1;
        piVar4 = param_1;
      }
      else {
        piVar3 = (int *)*piVar4;
        if (piVar3 == (int *)0x0) {
          return;
        }
      }
      piVar2 = piVar4;
      piVar1 = (int *)piVar3[1];
    }
  }
  return;
}

