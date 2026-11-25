
void UnlinkConsoleLineChain_c4e9ac(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  while ((piVar4 = DAT_00c4e9ac, ((uint)DAT_00c4e9ac & 1) == 0 && (DAT_00c4e9ac != (int *)0x0))) {
    iVar2 = *DAT_00c4e9ac;
    if (iVar2 != 0) {
      uVar3 = DAT_00c4e9ac[1];
      piVar1 = DAT_00c4e9ac + 1;
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)DAT_00c4e9ac + (uVar3 - *(int *)(iVar2 + 4)));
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
  if (DAT_00c4e9a8 != 0) {
    if ((((uint)DAT_00c4e9ac & 1) == 0) && (DAT_00c4e9ac != (int *)0x0)) {
      piVar4 = (int *)((int)DAT_00c4e9ac + ((int)&DAT_00c4e9a8 - *(int *)(DAT_00c4e9a8 + 4)));
    }
    else {
      piVar4 = (int *)((uint)DAT_00c4e9ac & 0xfffffffe);
    }
    *piVar4 = DAT_00c4e9a8;
    *(int **)(DAT_00c4e9a8 + 4) = DAT_00c4e9ac;
    DAT_00c4e9a8 = 0;
    DAT_00c4e9ac = (int *)0x0;
  }
  return;
}

