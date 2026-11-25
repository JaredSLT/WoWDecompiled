
void __fastcall SpellNodeList_MoveLiveHeadToTail(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  while ((piVar1 = *(int **)(param_1 + 8), ((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0))) {
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      uVar3 = piVar1[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      uVar3 = piVar1[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    *piVar1 = iVar2;
    piVar1[1] = *(int *)(iVar2 + 4);
    *(int **)(iVar2 + 4) = piVar1;
    *(int **)(param_1 + 0x10) = piVar1;
  }
  return;
}

