
int * BFSNODE_AllocLinked(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = DAT_00be0c3c;
  if ((((uint)DAT_00be0c3c & 1) == 0) && (DAT_00be0c3c != (int *)0x0)) {
    if (*DAT_00be0c3c != 0) {
      piVar1 = (int *)BFSNODE_AdjustLink(0xffffffff);
      *piVar1 = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    *piVar3 = (int)&DAT_00be0bf8;
    piVar3[1] = (int)DAT_00be0bfc;
    if ((((uint)DAT_00be0bfc & 1) == 0) && (DAT_00be0bfc != (int *)0x0)) {
      iVar4 = DAT_00be0bf4;
      if (DAT_00be0bf4 < 0) {
        iVar4 = (int)&DAT_00be0bf8 - *(int *)((int)DAT_00be0bf8 + 4);
      }
      puVar2 = (undefined4 *)((int)DAT_00be0bfc + iVar4);
    }
    else {
      puVar2 = (undefined4 *)((uint)DAT_00be0bfc & 0xfffffffe);
    }
    *puVar2 = piVar3;
    DAT_00be0bfc = piVar3;
    piVar3[6] = -1;
    return piVar3;
  }
  piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x1c,s___AUBFSNODE___0084f43c,0xfffffffe,8);
  if (piVar3 == (int *)0x0) {
    piVar1 = (int *)0x0;
    piVar3 = (int *)&DAT_00be0bf8;
  }
  else {
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar1 = piVar3;
  }
  if (*piVar3 != 0) {
    BFSNODE_UnlinkAllocLink();
  }
  *piVar3 = (int)DAT_00be0bf8;
  piVar3[1] = *(int *)((int)DAT_00be0bf8 + 4);
  *(int **)((int)DAT_00be0bf8 + 4) = piVar1;
  DAT_00be0bf8 = piVar3;
  piVar1[6] = -1;
  return piVar1;
}

