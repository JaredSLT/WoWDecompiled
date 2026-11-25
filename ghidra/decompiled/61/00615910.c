
void Movement_RelinkPendingEvent(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int extraout_ECX;
  int *piVar4;
  int *piVar5;
  
  piVar3 = (int *)Movement_PendingEventPtr();
  piVar4 = piVar3;
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)(extraout_ECX + 4);
  }
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    uVar2 = piVar4[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar1;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  piVar4 = piVar3;
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)&DAT_00c4db8c;
  }
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    uVar2 = piVar4[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar1;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  *piVar4 = (int)DAT_00c4db8c;
  piVar4[1] = *(int *)((int)DAT_00c4db8c + 4);
  *(int **)((int)DAT_00c4db8c + 4) = piVar3;
  DAT_00c4db8c = piVar4;
  return;
}

