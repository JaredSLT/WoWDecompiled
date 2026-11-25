
void PENDINGTEXTEMOTE_UnlinkAll(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  while ((piVar4 = DAT_00b4fe14, ((uint)DAT_00b4fe14 & 1) == 0 && (DAT_00b4fe14 != (int *)0x0))) {
    iVar2 = *DAT_00b4fe14;
    if (iVar2 != 0) {
      uVar3 = DAT_00b4fe14[1];
      piVar1 = DAT_00b4fe14 + 1;
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)DAT_00b4fe14 + (uVar3 - *(int *)(iVar2 + 4)));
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
  if (DAT_00b4fe10 != 0) {
    if ((((uint)DAT_00b4fe14 & 1) == 0) && (DAT_00b4fe14 != (int *)0x0)) {
      piVar4 = (int *)((int)DAT_00b4fe14 + ((int)&DAT_00b4fe10 - *(int *)(DAT_00b4fe10 + 4)));
    }
    else {
      piVar4 = (int *)((uint)DAT_00b4fe14 & 0xfffffffe);
    }
    *piVar4 = DAT_00b4fe10;
    *(int **)(DAT_00b4fe10 + 4) = DAT_00b4fe14;
    DAT_00b4fe10 = 0;
    DAT_00b4fe14 = (int *)0x0;
  }
  return;
}

