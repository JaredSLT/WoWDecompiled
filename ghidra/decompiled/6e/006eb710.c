
void UnlinkNodes_cee974_Clear_cee970(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  while ((piVar4 = DAT_00cee974, ((uint)DAT_00cee974 & 1) == 0 && (DAT_00cee974 != (int *)0x0))) {
    iVar2 = *DAT_00cee974;
    if (iVar2 != 0) {
      uVar3 = DAT_00cee974[1];
      piVar1 = DAT_00cee974 + 1;
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)DAT_00cee974 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(int *)(*piVar4 + 4) = *piVar1;
      *piVar4 = 0;
      *piVar1 = 0;
    }
  }
  if (DAT_00cee970 != 0) {
    if ((((uint)DAT_00cee974 & 1) == 0) && (DAT_00cee974 != (int *)0x0)) {
      piVar4 = (int *)((int)DAT_00cee974 + ((int)&DAT_00cee970 - *(int *)(DAT_00cee970 + 4)));
    }
    else {
      piVar4 = (int *)((uint)DAT_00cee974 & 0xfffffffe);
    }
    *piVar4 = DAT_00cee970;
    *(int **)(DAT_00cee970 + 4) = DAT_00cee974;
    DAT_00cee970 = 0;
    DAT_00cee974 = (int *)0x0;
  }
  return;
}

