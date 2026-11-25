
void DrainListUnlinkSentinel_c53fec(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while ((piVar3 = DAT_00c53fec, ((uint)DAT_00c53fec & 1) == 0 && (DAT_00c53fec != (int *)0x0))) {
    iVar1 = *DAT_00c53fec;
    if (iVar1 != 0) {
      uVar2 = DAT_00c53fec[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        *(int *)((int)DAT_00c53fec + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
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
  if (DAT_00c53fe8 != 0) {
    if ((((uint)DAT_00c53fec & 1) == 0) && (DAT_00c53fec != (int *)0x0)) {
      piVar3 = (int *)((int)DAT_00c53fec + ((int)&DAT_00c53fe8 - *(int *)(DAT_00c53fe8 + 4)));
    }
    else {
      piVar3 = (int *)((uint)DAT_00c53fec & 0xfffffffe);
    }
    *piVar3 = DAT_00c53fe8;
    *(int **)(DAT_00c53fe8 + 4) = DAT_00c53fec;
    DAT_00c53fe8 = 0;
    DAT_00c53fec = (int *)0x0;
  }
  return;
}

