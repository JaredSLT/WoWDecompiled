
void VBBList_OnceUnlinkCe26c4(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  if ((DAT_00ce2659 & 1) == 0) {
    DAT_00ce2659 = DAT_00ce2659 | 1;
    while ((piVar3 = DAT_00ce26c4, ((uint)DAT_00ce26c4 & 1) == 0 && (DAT_00ce26c4 != (int *)0x0))) {
      iVar1 = *DAT_00ce26c4;
      if (iVar1 != 0) {
        uVar2 = DAT_00ce26c4[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)DAT_00ce26c4 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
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
    if (DAT_00ce26c0 != 0) {
      if ((((uint)DAT_00ce26c4 & 1) == 0) && (DAT_00ce26c4 != (int *)0x0)) {
        piVar3 = (int *)((int)DAT_00ce26c4 + ((int)&DAT_00ce26c0 - *(int *)(DAT_00ce26c0 + 4)));
      }
      else {
        piVar3 = (int *)((uint)DAT_00ce26c4 & 0xfffffffe);
      }
      *piVar3 = DAT_00ce26c0;
      *(int **)(DAT_00ce26c0 + 4) = DAT_00ce26c4;
      DAT_00ce26c0 = 0;
      DAT_00ce26c4 = (int *)0x0;
    }
    while (((piVar3 = DAT_00ce26b8, ((uint)DAT_00ce26b8 & 1) == 0 && (DAT_00ce26b8 != (int *)0x0))
           && (DAT_00ce26b8 != (int *)0x0))) {
      if (*DAT_00ce26b8 != 0) {
        piVar4 = (int *)VBBList_FreeBlocks_PrevLink(0xffffffff);
        *piVar4 = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
    }
    if (DAT_00ce26b4 != 0) {
      if ((((uint)DAT_00ce26b8 & 1) == 0) && (DAT_00ce26b8 != (int *)0x0)) {
        piVar3 = (int *)((int)DAT_00ce26b8 + ((int)&DAT_00ce26b4 - *(int *)(DAT_00ce26b4 + 4)));
      }
      else {
        piVar3 = (int *)((uint)DAT_00ce26b8 & 0xfffffffe);
      }
      *piVar3 = DAT_00ce26b4;
      *(int **)(DAT_00ce26b4 + 4) = DAT_00ce26b8;
      DAT_00ce26b4 = 0;
      DAT_00ce26b8 = (int *)0x0;
    }
  }
  return;
}

