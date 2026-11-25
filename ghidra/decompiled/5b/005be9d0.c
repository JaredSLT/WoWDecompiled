
void DrainOnce_DAT_00c2a6e0_IfBit1_DAT_00c2a720(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00c2a720 & 1) == 0) {
    DAT_00c2a720 = DAT_00c2a720 | 1;
    while ((piVar3 = DAT_00c2a6e4, ((uint)DAT_00c2a6e4 & 1) == 0 && (DAT_00c2a6e4 != (int *)0x0))) {
      iVar1 = *DAT_00c2a6e4;
      if (iVar1 != 0) {
        uVar2 = DAT_00c2a6e4[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)DAT_00c2a6e4 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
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
    if (DAT_00c2a6e0 != 0) {
      if ((((uint)DAT_00c2a6e4 & 1) == 0) && (DAT_00c2a6e4 != (int *)0x0)) {
        piVar3 = (int *)((int)DAT_00c2a6e4 + ((int)&DAT_00c2a6e0 - *(int *)(DAT_00c2a6e0 + 4)));
      }
      else {
        piVar3 = (int *)((uint)DAT_00c2a6e4 & 0xfffffffe);
      }
      *piVar3 = DAT_00c2a6e0;
      *(int **)(DAT_00c2a6e0 + 4) = DAT_00c2a6e4;
      DAT_00c2a6e0 = 0;
      DAT_00c2a6e4 = (int *)0x0;
    }
  }
  return;
}

