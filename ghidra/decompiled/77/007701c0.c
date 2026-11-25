
void __fastcall CLayoutFrame_SetAllPointsWhenUnset(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x9c) != 0) {
    iVar3 = 9;
    iVar2 = param_1 + 0x4c;
    do {
      piVar1 = (int *)(iVar2 + -4);
      iVar2 = iVar2 + -4;
      iVar3 = iVar3 + -1;
      if (*piVar1 != 0) {
        return;
      }
    } while (iVar3 != 0);
    SetAllPoints(*(int *)(param_1 + 0x9c) + 0x24,1);
  }
  return;
}

