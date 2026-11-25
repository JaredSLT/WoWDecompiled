
void DrainUnlink_cf062c_IfCf05c0Bit2Clear(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  if ((DAT_00cf05c0 & 2) == 0) {
    DAT_00cf05c0 = DAT_00cf05c0 | 2;
    while (((DAT_00cf0634 & 1) == 0 && (DAT_00cf0634 != 0))) {
      iVar1 = *(int *)(DAT_00cf062c + DAT_00cf0634);
      piVar3 = (int *)(DAT_00cf062c + DAT_00cf0634);
      if (iVar1 != 0) {
        uVar2 = piVar3[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar4 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar4 = iVar1;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
    }
    if (DAT_00cf0630 != 0) {
      if (((DAT_00cf0634 & 1) == 0) && (DAT_00cf0634 != 0)) {
        piVar3 = (int *)((int)&DAT_00cf0630 + (DAT_00cf0634 - *(int *)(DAT_00cf0630 + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00cf0634 & 0xfffffffe);
      }
      *piVar3 = DAT_00cf0630;
      *(uint *)(DAT_00cf0630 + 4) = DAT_00cf0634;
      DAT_00cf0630 = 0;
      DAT_00cf0634 = 0;
    }
    return;
  }
  return;
}

