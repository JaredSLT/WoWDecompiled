
void DrainOnce_DAT_00c2a660_IfBit2_DAT_00c2a720(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00c2a720 & 2) == 0) {
    DAT_00c2a720 = DAT_00c2a720 | 2;
    while ((piVar3 = DAT_00c2a664, ((uint)DAT_00c2a664 & 1) == 0 && (DAT_00c2a664 != (int *)0x0))) {
      iVar1 = *DAT_00c2a664;
      if (iVar1 != 0) {
        uVar2 = DAT_00c2a664[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)DAT_00c2a664 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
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
    if (DAT_00c2a660 != 0) {
      if ((((uint)DAT_00c2a664 & 1) == 0) && (DAT_00c2a664 != (int *)0x0)) {
        piVar3 = (int *)((int)DAT_00c2a664 + ((int)&DAT_00c2a660 - *(int *)(DAT_00c2a660 + 4)));
      }
      else {
        piVar3 = (int *)((uint)DAT_00c2a664 & 0xfffffffe);
      }
      *piVar3 = DAT_00c2a660;
      *(int **)(DAT_00c2a660 + 4) = DAT_00c2a664;
      DAT_00c2a660 = 0;
      DAT_00c2a664 = (int *)0x0;
    }
  }
  return;
}

