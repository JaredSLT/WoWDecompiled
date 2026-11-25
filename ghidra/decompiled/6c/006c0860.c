
void DrainOnce_List_ce81d8_Guard_ce8188(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00ce8188 & 1) == 0) {
    DAT_00ce8188 = DAT_00ce8188 | 1;
    while (((DAT_00ce81dc & 1) == 0 && (DAT_00ce81dc != 0))) {
      iVar1 = *(int *)(DAT_00ce81d4 + DAT_00ce81dc);
      piVar3 = (int *)(DAT_00ce81d4 + DAT_00ce81dc);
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
    if (DAT_00ce81d8 != 0) {
      if (((DAT_00ce81dc & 1) == 0) && (DAT_00ce81dc != 0)) {
        piVar3 = (int *)((int)&DAT_00ce81d8 + (DAT_00ce81dc - *(int *)(DAT_00ce81d8 + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00ce81dc & 0xfffffffe);
      }
      *piVar3 = DAT_00ce81d8;
      *(uint *)(DAT_00ce81d8 + 4) = DAT_00ce81dc;
      DAT_00ce81d8 = 0;
      DAT_00ce81dc = 0;
    }
  }
  return;
}

