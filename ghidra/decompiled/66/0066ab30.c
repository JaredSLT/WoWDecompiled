
void UnlinkNodes_c5a3bc_Clear_c5a3b8(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  while ((piVar4 = DAT_00c5a3bc, ((uint)DAT_00c5a3bc & 1) == 0 && (DAT_00c5a3bc != (int *)0x0))) {
    iVar2 = *DAT_00c5a3bc;
    if (iVar2 != 0) {
      uVar3 = DAT_00c5a3bc[1];
      piVar1 = DAT_00c5a3bc + 1;
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)DAT_00c5a3bc + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(int *)(*piVar4 + 4) = *piVar1;
      *piVar4 = 0;
      *piVar1 = 0;
    }
  }
  if (DAT_00c5a3b8 != 0) {
    if ((((uint)DAT_00c5a3bc & 1) == 0) && (DAT_00c5a3bc != (int *)0x0)) {
      piVar4 = (int *)((int)DAT_00c5a3bc + ((int)&DAT_00c5a3b8 - *(int *)(DAT_00c5a3b8 + 4)));
    }
    else {
      piVar4 = (int *)((uint)DAT_00c5a3bc & 0xfffffffe);
    }
    *piVar4 = DAT_00c5a3b8;
    *(int **)(DAT_00c5a3b8 + 4) = DAT_00c5a3bc;
    DAT_00c5a3b8 = 0;
    DAT_00c5a3bc = (int *)0x0;
  }
  return;
}

