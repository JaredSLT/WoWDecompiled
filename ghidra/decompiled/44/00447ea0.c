
void Unlink72Nodes_From_905ba4(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_8;
  int *piVar5;
  
  local_8 = 0x48;
  piVar4 = (int *)&DAT_00905ba4;
  do {
    piVar5 = piVar4 + -3;
    while ((uVar1 = piVar4[-2], (uVar1 & 1) == 0 && (uVar1 != 0))) {
      iVar2 = *(int *)(piVar4[-4] + uVar1);
      piVar3 = (int *)(piVar4[-4] + uVar1);
      if (iVar2 != 0) {
        uVar1 = piVar3[1];
        if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
          *(int *)((int)piVar3 + (uVar1 - *(int *)(iVar2 + 4))) = iVar2;
          *(int *)(*piVar3 + 4) = piVar3[1];
          *piVar3 = 0;
          piVar3[1] = 0;
        }
        else {
          *(int *)(uVar1 & 0xfffffffe) = iVar2;
          *(int *)(*piVar3 + 4) = piVar3[1];
          *piVar3 = 0;
          piVar3[1] = 0;
        }
      }
    }
    iVar2 = *piVar5;
    if (iVar2 != 0) {
      uVar1 = piVar4[-2];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar3 = (int *)((int)piVar5 + (uVar1 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar3 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar3 = iVar2;
      *(int *)(*piVar5 + 4) = piVar4[-2];
      *piVar5 = 0;
      piVar4[-2] = 0;
    }
    local_8 = local_8 + -1;
    piVar4 = piVar5;
  } while (local_8 != 0);
  return;
}

