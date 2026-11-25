
void VBBList_OnceUnlinkCe2678(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  if ((DAT_00ce2658 & 1) == 0) {
    DAT_00ce2658 = DAT_00ce2658 | 1;
    while ((piVar3 = DAT_00ce2678, ((uint)DAT_00ce2678 & 1) == 0 && (DAT_00ce2678 != (int *)0x0))) {
      iVar1 = *DAT_00ce2678;
      if (iVar1 != 0) {
        uVar2 = DAT_00ce2678[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)DAT_00ce2678 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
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
    if (DAT_00ce2674 != 0) {
      if ((((uint)DAT_00ce2678 & 1) == 0) && (DAT_00ce2678 != (int *)0x0)) {
        piVar3 = (int *)((int)DAT_00ce2678 + ((int)&DAT_00ce2674 - *(int *)(DAT_00ce2674 + 4)));
      }
      else {
        piVar3 = (int *)((uint)DAT_00ce2678 & 0xfffffffe);
      }
      *piVar3 = DAT_00ce2674;
      *(int **)(DAT_00ce2674 + 4) = DAT_00ce2678;
      DAT_00ce2674 = 0;
      DAT_00ce2678 = (int *)0x0;
    }
    while (((piVar3 = DAT_00ce266c, ((uint)DAT_00ce266c & 1) == 0 && (DAT_00ce266c != (int *)0x0))
           && (DAT_00ce266c != (int *)0x0))) {
      if (*DAT_00ce266c != 0) {
        piVar4 = (int *)VBBList_FreeBlocks_PrevLink(0xffffffff);
        *piVar4 = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
    }
    if (DAT_00ce2668 != 0) {
      if ((((uint)DAT_00ce266c & 1) == 0) && (DAT_00ce266c != (int *)0x0)) {
        piVar3 = (int *)((int)DAT_00ce266c + ((int)&DAT_00ce2668 - *(int *)(DAT_00ce2668 + 4)));
      }
      else {
        piVar3 = (int *)((uint)DAT_00ce266c & 0xfffffffe);
      }
      *piVar3 = DAT_00ce2668;
      *(int **)(DAT_00ce2668 + 4) = DAT_00ce266c;
      DAT_00ce2668 = 0;
      DAT_00ce266c = (int *)0x0;
    }
  }
  return;
}

