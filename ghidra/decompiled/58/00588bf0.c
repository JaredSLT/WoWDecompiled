
void ItemSubClassRec_RebuildClassSlots(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_48 [16];
  int local_8;
  
  piVar1 = local_48;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
  }
  iVar2 = 0;
  piVar1 = DAT_00c0db90;
  if (0 < DAT_00c0db94) {
    do {
      if ((iVar2 < 0) || (piVar4 = piVar1, DAT_00c0db94 <= iVar2)) {
        piVar4 = (int *)0x0;
      }
      iVar3 = *piVar4;
      if (-1 < iVar3) {
        if (local_48[iVar3] <= piVar4[1]) {
          local_48[iVar3] = piVar4[1] + 1;
        }
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 0x1d;
    } while (iVar2 < DAT_00c0db94);
  }
  piVar1 = local_48;
  piVar4 = &DAT_00c0ea54;
  local_8 = 0x10;
  do {
    iVar2 = *piVar1;
    if (iVar2 != *piVar4) {
      if (iVar2 == 0) {
        ItemSubClassRec_FreePtrArray();
        piVar4[-1] = 0;
        *piVar4 = 0;
        piVar4[1] = 0;
      }
      else {
        ItemSubClassRec_ResizeStorage(iVar2);
        *piVar4 = iVar2;
      }
    }
    piVar1 = piVar1 + 1;
    piVar4 = piVar4 + 3;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar2 = 0;
  if (0 < DAT_00c0db94) {
    iVar3 = 0;
    do {
      if ((iVar3 < 0) || (DAT_00c0db94 <= iVar2)) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)((int)DAT_00c0db90 + iVar3);
      }
      if (-1 < *piVar1) {
        *(int **)((&DAT_00c0ea58)[*piVar1 * 3] + piVar1[1] * 4) = piVar1;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x74;
    } while (iVar2 < DAT_00c0db94);
  }
  return;
}

