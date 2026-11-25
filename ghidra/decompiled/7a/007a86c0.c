
void SoundFileObject_ClearGlobalList19c(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while (((DAT_00cf56dc & 1) == 0 && (DAT_00cf56dc != 0))) {
    iVar1 = *(int *)(DAT_00cf56d4 + DAT_00cf56dc);
    piVar3 = (int *)(DAT_00cf56d4 + DAT_00cf56dc);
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
  if (DAT_00cf56d8 != 0) {
    if (((DAT_00cf56dc & 1) == 0) && (DAT_00cf56dc != 0)) {
      piVar3 = (int *)((int)&DAT_00cf56d8 + (DAT_00cf56dc - *(int *)(DAT_00cf56d8 + 4)));
    }
    else {
      piVar3 = (int *)(DAT_00cf56dc & 0xfffffffe);
    }
    *piVar3 = DAT_00cf56d8;
    *(uint *)(DAT_00cf56d8 + 4) = DAT_00cf56dc;
    DAT_00cf56d8 = 0;
    DAT_00cf56dc = 0;
  }
  return;
}

