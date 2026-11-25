
void UnlinkNodes_905838_ClearHead_905834(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while (((DAT_00905838 & 1) == 0 && (DAT_00905838 != 0))) {
    iVar1 = *(int *)(DAT_00905830 + DAT_00905838);
    piVar3 = (int *)(DAT_00905830 + DAT_00905838);
    if (iVar1 != 0) {
      uVar2 = piVar3[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        *(int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
      else {
        *(int *)(uVar2 & 0xfffffffe) = iVar1;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
    }
  }
  if (DAT_00905834 != 0) {
    if (((DAT_00905838 & 1) == 0) && (DAT_00905838 != 0)) {
      piVar3 = (int *)((int)&DAT_00905834 + (DAT_00905838 - *(int *)(DAT_00905834 + 4)));
    }
    else {
      piVar3 = (int *)(DAT_00905838 & 0xfffffffe);
    }
    *piVar3 = DAT_00905834;
    *(uint *)(DAT_00905834 + 4) = DAT_00905838;
    DAT_00905834 = 0;
    DAT_00905838 = 0;
  }
  return;
}

