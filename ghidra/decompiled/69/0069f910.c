
void DrainOnce_DAT_00ca7cf0_Bit2_Clear_DAT_00ca7d6c(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00ca7cf0 & 2) == 0) {
    DAT_00ca7cf0 = DAT_00ca7cf0 | 2;
    while (((DAT_00ca7d70 & 1) == 0 && (DAT_00ca7d70 != 0))) {
      iVar1 = *(int *)(DAT_00ca7d68 + DAT_00ca7d70);
      piVar3 = (int *)(DAT_00ca7d68 + DAT_00ca7d70);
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
    if (DAT_00ca7d6c != 0) {
      if (((DAT_00ca7d70 & 1) == 0) && (DAT_00ca7d70 != 0)) {
        piVar3 = (int *)((int)&DAT_00ca7d6c + (DAT_00ca7d70 - *(int *)(DAT_00ca7d6c + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00ca7d70 & 0xfffffffe);
      }
      *piVar3 = DAT_00ca7d6c;
      *(uint *)(DAT_00ca7d6c + 4) = DAT_00ca7d70;
      DAT_00ca7d6c = 0;
      DAT_00ca7d70 = 0;
    }
  }
  return;
}

