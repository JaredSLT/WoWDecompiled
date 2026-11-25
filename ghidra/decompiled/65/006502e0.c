
void DrainListUnlinkSentinel_c53fac(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while ((piVar3 = DAT_00c53fac, ((uint)DAT_00c53fac & 1) == 0 && (DAT_00c53fac != (int *)0x0))) {
    iVar1 = *DAT_00c53fac;
    if (iVar1 != 0) {
      uVar2 = DAT_00c53fac[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        *(int *)((int)DAT_00c53fac + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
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
  if (DAT_00c53fa8 != 0) {
    if ((((uint)DAT_00c53fac & 1) == 0) && (DAT_00c53fac != (int *)0x0)) {
      piVar3 = (int *)((int)DAT_00c53fac + ((int)&DAT_00c53fa8 - *(int *)(DAT_00c53fa8 + 4)));
    }
    else {
      piVar3 = (int *)((uint)DAT_00c53fac & 0xfffffffe);
    }
    *piVar3 = DAT_00c53fa8;
    *(int **)(DAT_00c53fa8 + 4) = DAT_00c53fac;
    DAT_00c53fa8 = 0;
    DAT_00c53fac = (int *)0x0;
  }
  return;
}

