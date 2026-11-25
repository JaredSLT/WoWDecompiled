
void __fastcall CLayoutFrame_SetPointFromFlags(int param_1)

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
    iVar2 = *(int *)(param_1 + 0x9c) + 0x24;
    if ((*(uint *)(param_1 + 0x120) & 1) != 0) {
      CLayoutFrame_SetPoint(3,iVar2,3,0,0,1);
      return;
    }
    if ((*(uint *)(param_1 + 0x120) & 4) != 0) {
      CLayoutFrame_SetPoint(5,iVar2,5,0,0,1);
      return;
    }
    CLayoutFrame_SetPoint(4,iVar2,4,0,0,1);
  }
  return;
}

