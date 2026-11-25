
void DrainOnce_DAT_00ca7cf8_Bit2_Clear_DAT_00ca7d7c(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00ca7cf8 & 2) == 0) {
    DAT_00ca7cf8 = DAT_00ca7cf8 | 2;
    while (((DAT_00ca7d80 & 1) == 0 && (DAT_00ca7d80 != 0))) {
      iVar1 = *(int *)(DAT_00ca7d78 + DAT_00ca7d80);
      piVar3 = (int *)(DAT_00ca7d78 + DAT_00ca7d80);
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
    if (DAT_00ca7d7c != 0) {
      if (((DAT_00ca7d80 & 1) == 0) && (DAT_00ca7d80 != 0)) {
        piVar3 = (int *)((int)&DAT_00ca7d7c + (DAT_00ca7d80 - *(int *)(DAT_00ca7d7c + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00ca7d80 & 0xfffffffe);
      }
      *piVar3 = DAT_00ca7d7c;
      *(uint *)(DAT_00ca7d7c + 4) = DAT_00ca7d80;
      DAT_00ca7d7c = 0;
      DAT_00ca7d80 = 0;
    }
  }
  return;
}

