
void WorldText_UnlinkDescriptorList_DAT_00ce8728(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while (((DAT_00ce8730 & 1) == 0 && (DAT_00ce8730 != 0))) {
    iVar1 = *(int *)(DAT_00ce8728 + DAT_00ce8730);
    piVar3 = (int *)(DAT_00ce8728 + DAT_00ce8730);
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
  if (DAT_00ce872c != 0) {
    if (((DAT_00ce8730 & 1) == 0) && (DAT_00ce8730 != 0)) {
      piVar3 = (int *)((int)&DAT_00ce872c + (DAT_00ce8730 - *(int *)(DAT_00ce872c + 4)));
    }
    else {
      piVar3 = (int *)(DAT_00ce8730 & 0xfffffffe);
    }
    *piVar3 = DAT_00ce872c;
    *(uint *)(DAT_00ce872c + 4) = DAT_00ce8730;
    DAT_00ce872c = 0;
    DAT_00ce8730 = 0;
  }
  return;
}

