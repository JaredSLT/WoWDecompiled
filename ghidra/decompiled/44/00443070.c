
void UnlinkList_DAT_008856c4_Clear_DAT_008856c8(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while (((DAT_008856cc & 1) == 0 && (DAT_008856cc != 0))) {
    iVar1 = *(int *)(DAT_008856c4 + DAT_008856cc);
    piVar3 = (int *)(DAT_008856c4 + DAT_008856cc);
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
  if (DAT_008856c8 != 0) {
    if (((DAT_008856cc & 1) == 0) && (DAT_008856cc != 0)) {
      piVar3 = (int *)((int)&DAT_008856c8 + (DAT_008856cc - *(int *)(DAT_008856c8 + 4)));
    }
    else {
      piVar3 = (int *)(DAT_008856cc & 0xfffffffe);
    }
    *piVar3 = DAT_008856c8;
    *(uint *)(DAT_008856c8 + 4) = DAT_008856cc;
    DAT_008856c8 = 0;
    DAT_008856cc = 0;
  }
  return;
}

