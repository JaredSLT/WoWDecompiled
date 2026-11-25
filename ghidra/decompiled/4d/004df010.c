
uint SelectedQuest_FindLogIndex(void)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (DAT_00bb7478 != 0) {
    piVar2 = &DAT_00bb71c0;
    do {
      if ((piVar2[2] == 0) && (*piVar2 == DAT_00bb7480)) break;
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (uVar1 < DAT_00bb7478);
  }
  if (uVar1 == DAT_00bb7478) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

