
void DrainOnce_DAT_00ca7c94_Bit2_Clear_DAT_00ca7d2c(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00ca7c94 & 2) == 0) {
    DAT_00ca7c94 = DAT_00ca7c94 | 2;
    while ((piVar3 = DAT_00ca7d30, ((uint)DAT_00ca7d30 & 1) == 0 && (DAT_00ca7d30 != (int *)0x0))) {
      iVar1 = *DAT_00ca7d30;
      if (iVar1 != 0) {
        uVar2 = DAT_00ca7d30[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)DAT_00ca7d30 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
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
    if (DAT_00ca7d2c != 0) {
      if ((((uint)DAT_00ca7d30 & 1) == 0) && (DAT_00ca7d30 != (int *)0x0)) {
        piVar3 = (int *)((int)DAT_00ca7d30 + ((int)&DAT_00ca7d2c - *(int *)(DAT_00ca7d2c + 4)));
      }
      else {
        piVar3 = (int *)((uint)DAT_00ca7d30 & 0xfffffffe);
      }
      *piVar3 = DAT_00ca7d2c;
      *(int **)(DAT_00ca7d2c + 4) = DAT_00ca7d30;
      DAT_00ca7d2c = 0;
      DAT_00ca7d30 = (int *)0x0;
    }
  }
  return;
}

