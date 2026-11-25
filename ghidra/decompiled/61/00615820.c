
void __thiscall CPlayerMoveEvent_InsertByTime(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)(param_1 + 4);
  piVar4 = *(int **)(param_1 + 8);
  if ((((uint)piVar4 & 1) != 0) || (piVar4 == (int *)0x0)) {
    piVar4 = (int *)0x0;
  }
  for (; (((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0)); piVar4 = (int *)piVar4[1]) {
    if (param_2[2] - piVar4[2] < 0) {
      if (*param_2 != 0) {
        piVar3 = (int *)CPlayerMoveEvent_ResolveLink(0xffffffff);
        *piVar3 = *param_2;
        *(int *)(*param_2 + 4) = param_2[1];
        *param_2 = 0;
        param_2[1] = 0;
      }
      iVar1 = *piVar4;
      *param_2 = iVar1;
      param_2[1] = *(int *)(iVar1 + 4);
      *(int **)(iVar1 + 4) = param_2;
      *piVar4 = (int)param_2;
      return;
    }
  }
  piVar4 = param_2;
  if (param_2 == (int *)0x0) {
    piVar4 = piVar3;
  }
  if (*piVar4 != 0) {
    piVar2 = (int *)CPlayerMoveEvent_ResolveLink(0xffffffff);
    *piVar2 = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  iVar1 = *piVar3;
  *piVar4 = iVar1;
  piVar4[1] = *(int *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = param_2;
  *piVar3 = (int)piVar4;
  return;
}

