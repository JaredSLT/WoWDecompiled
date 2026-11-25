
void DrainOnce_DAT_00ca7c94_Bit4_Clear_DAT_00ca7d00(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00ca7c94 & 4) == 0) {
    DAT_00ca7c94 = DAT_00ca7c94 | 4;
    while (((DAT_00ca7d04 & 1) == 0 && (DAT_00ca7d04 != 0))) {
      iVar1 = *(int *)(DAT_00ca7cfc + DAT_00ca7d04);
      piVar3 = (int *)(DAT_00ca7cfc + DAT_00ca7d04);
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
    if (DAT_00ca7d00 != 0) {
      if (((DAT_00ca7d04 & 1) == 0) && (DAT_00ca7d04 != 0)) {
        piVar3 = (int *)((int)&DAT_00ca7d00 + (DAT_00ca7d04 - *(int *)(DAT_00ca7d00 + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00ca7d04 & 0xfffffffe);
      }
      *piVar3 = DAT_00ca7d00;
      *(uint *)(DAT_00ca7d00 + 4) = DAT_00ca7d04;
      DAT_00ca7d00 = 0;
      DAT_00ca7d04 = 0;
    }
  }
  return;
}

