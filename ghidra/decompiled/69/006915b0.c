
void FVBBList_OnceUnlinkC91f74(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  if ((DAT_00c89eec & 2) == 0) {
    DAT_00c89eec = DAT_00c89eec | 2;
    while ((piVar3 = DAT_00c91f74, ((uint)DAT_00c91f74 & 1) == 0 && (DAT_00c91f74 != (int *)0x0))) {
      iVar1 = *DAT_00c91f74;
      if (iVar1 != 0) {
        uVar2 = DAT_00c91f74[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)DAT_00c91f74 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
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
    if (DAT_00c91f70 != 0) {
      if ((((uint)DAT_00c91f74 & 1) == 0) && (DAT_00c91f74 != (int *)0x0)) {
        piVar3 = (int *)((int)DAT_00c91f74 + ((int)&DAT_00c91f70 - *(int *)(DAT_00c91f70 + 4)));
      }
      else {
        piVar3 = (int *)((uint)DAT_00c91f74 & 0xfffffffe);
      }
      *piVar3 = DAT_00c91f70;
      *(int **)(DAT_00c91f70 + 4) = DAT_00c91f74;
      DAT_00c91f70 = 0;
      DAT_00c91f74 = (int *)0x0;
    }
    while (((piVar3 = DAT_00c91f68, ((uint)DAT_00c91f68 & 1) == 0 && (DAT_00c91f68 != (int *)0x0))
           && (DAT_00c91f68 != (int *)0x0))) {
      if (*DAT_00c91f68 != 0) {
        piVar4 = (int *)FVBBList_AdjustedLink(0xffffffff);
        *piVar4 = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
    }
    if (DAT_00c91f64 != 0) {
      if ((((uint)DAT_00c91f68 & 1) == 0) && (DAT_00c91f68 != (int *)0x0)) {
        piVar3 = (int *)((int)DAT_00c91f68 + ((int)&DAT_00c91f64 - *(int *)(DAT_00c91f64 + 4)));
      }
      else {
        piVar3 = (int *)((uint)DAT_00c91f68 & 0xfffffffe);
      }
      *piVar3 = DAT_00c91f64;
      *(int **)(DAT_00c91f64 + 4) = DAT_00c91f68;
      DAT_00c91f64 = 0;
      DAT_00c91f68 = (int *)0x0;
    }
  }
  return;
}

