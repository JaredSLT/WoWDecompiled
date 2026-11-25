
void BFSNODE_FreeListsAndRects(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  while ((uVar1 = DAT_00be0bfc, (DAT_00be0bfc & 1) == 0 && (DAT_00be0bfc != 0))) {
    BFSNODE_UnlinkFreeLink();
    SMem3_FreeLockedAlways1(uVar1,s___AUBFSNODE___0084f43c,0xfffffffe,0);
  }
  while ((uVar1 = DAT_00be0c3c, (DAT_00be0c3c & 1) == 0 && (DAT_00be0c3c != 0))) {
    BFSNODE_UnlinkAllocLink();
    BFSNODE_UnlinkAllocLink();
    SMem3_FreeLockedAlways1(uVar1,s___AUBFSNODE___0084f43c,0xfffffffe,0);
  }
  piVar2 = &DAT_00be0b94;
  iVar3 = 2;
  do {
    if (*piVar2 != 0) {
      SMem3_FreeLockedAlways1(*piVar2,s___AVCRect_NTempest___0084f3e8,0xfffffffe,0);
    }
    piVar2[-2] = 0;
    piVar2[-1] = 0;
    *piVar2 = 0;
    piVar2 = piVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

