
void UnlinkList_DAT_00b41d78_Clear_DAT_00b41d74(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  while ((piVar4 = DAT_00b41d78, ((uint)DAT_00b41d78 & 1) == 0 && (DAT_00b41d78 != (int *)0x0))) {
    iVar2 = *DAT_00b41d78;
    if (iVar2 != 0) {
      uVar3 = DAT_00b41d78[1];
      piVar1 = DAT_00b41d78 + 1;
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)DAT_00b41d78 + (uVar3 - *(int *)(iVar2 + 4)));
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
  if (DAT_00b41d74 != 0) {
    if ((((uint)DAT_00b41d78 & 1) == 0) && (DAT_00b41d78 != (int *)0x0)) {
      piVar4 = (int *)((int)DAT_00b41d78 + ((int)&DAT_00b41d74 - *(int *)(DAT_00b41d74 + 4)));
    }
    else {
      piVar4 = (int *)((uint)DAT_00b41d78 & 0xfffffffe);
    }
    *piVar4 = DAT_00b41d74;
    *(int **)(DAT_00b41d74 + 4) = DAT_00b41d78;
    DAT_00b41d74 = 0;
    DAT_00b41d78 = (int *)0x0;
  }
  return;
}

