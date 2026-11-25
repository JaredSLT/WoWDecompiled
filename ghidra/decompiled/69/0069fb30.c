
void DrainOnce_DAT_00ca7cf9_Bit1_Clear_DAT_00ca7d20(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00ca7cf9 & 1) == 0) {
    DAT_00ca7cf9 = DAT_00ca7cf9 | 1;
    while (((DAT_00ca7d24 & 1) == 0 && (DAT_00ca7d24 != 0))) {
      iVar1 = *(int *)(DAT_00ca7d1c + DAT_00ca7d24);
      piVar3 = (int *)(DAT_00ca7d1c + DAT_00ca7d24);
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
    if (DAT_00ca7d20 != 0) {
      if (((DAT_00ca7d24 & 1) == 0) && (DAT_00ca7d24 != 0)) {
        piVar3 = (int *)((int)&DAT_00ca7d20 + (DAT_00ca7d24 - *(int *)(DAT_00ca7d20 + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00ca7d24 & 0xfffffffe);
      }
      *piVar3 = DAT_00ca7d20;
      *(uint *)(DAT_00ca7d20 + 4) = DAT_00ca7d24;
      DAT_00ca7d20 = 0;
      DAT_00ca7d24 = 0;
    }
  }
  return;
}

