
void FmodSound_DrainList_DAT_00cf55cc_Clear_DAT_00cf55d0(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while (((DAT_00cf55d4 & 1) == 0 && (DAT_00cf55d4 != 0))) {
    iVar1 = *(int *)(DAT_00cf55cc + DAT_00cf55d4);
    piVar3 = (int *)(DAT_00cf55cc + DAT_00cf55d4);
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
  if (DAT_00cf55d0 != 0) {
    if (((DAT_00cf55d4 & 1) == 0) && (DAT_00cf55d4 != 0)) {
      piVar3 = (int *)((int)&DAT_00cf55d0 + (DAT_00cf55d4 - *(int *)(DAT_00cf55d0 + 4)));
    }
    else {
      piVar3 = (int *)(DAT_00cf55d4 & 0xfffffffe);
    }
    *piVar3 = DAT_00cf55d0;
    *(uint *)(DAT_00cf55d0 + 4) = DAT_00cf55d4;
    DAT_00cf55d0 = 0;
    DAT_00cf55d4 = 0;
  }
  return;
}

