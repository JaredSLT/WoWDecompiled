
void UnlinkNodes_DAT_00c81d40_OnceBit1_DAT_00c7fccc(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00c7fccc & 2) == 0) {
    DAT_00c7fccc = DAT_00c7fccc | 2;
    while ((piVar3 = DAT_00c81d40, ((uint)DAT_00c81d40 & 1) == 0 && (DAT_00c81d40 != (int *)0x0))) {
      iVar1 = *DAT_00c81d40;
      if (iVar1 != 0) {
        uVar2 = DAT_00c81d40[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)DAT_00c81d40 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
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
    if (DAT_00c81d3c != 0) {
      if ((((uint)DAT_00c81d40 & 1) == 0) && (DAT_00c81d40 != (int *)0x0)) {
        piVar3 = (int *)((int)DAT_00c81d40 + ((int)&DAT_00c81d3c - *(int *)(DAT_00c81d3c + 4)));
      }
      else {
        piVar3 = (int *)((uint)DAT_00c81d40 & 0xfffffffe);
      }
      *piVar3 = DAT_00c81d3c;
      *(int **)(DAT_00c81d3c + 4) = DAT_00c81d40;
      DAT_00c81d3c = 0;
      DAT_00c81d40 = (int *)0x0;
    }
  }
  return;
}

