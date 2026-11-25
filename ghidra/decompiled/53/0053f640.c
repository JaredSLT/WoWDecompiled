
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ItemSubClassRec_FillClassIndex(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (DAT_00c0d51c != 0) {
    ItemSubClassRec_StorageDtor(0);
    _DAT_00c0d518 = 0;
    DAT_00c0d51c = 0;
    DAT_00c0d520 = 0;
  }
  DAT_00c0d510 = (int *)0x0;
  WowClientDB_StoreLastFlaggedRecord();
  iVar1 = *DAT_00c0d514;
  iVar5 = 0;
  if (DAT_00c0db94 != 0) {
    piVar4 = (int *)(DAT_00c0db94 * 0x74 + DAT_00c0db90);
    iVar2 = DAT_00c0db94;
    do {
      iVar2 = iVar2 + -1;
      piVar4 = piVar4 + -0x1d;
      if ((iVar2 < 0) || (piVar3 = piVar4, DAT_00c0db94 <= iVar2)) {
        piVar3 = (int *)0x0;
      }
      if ((*piVar3 == iVar1) && (iVar5 <= piVar3[1] + 1)) {
        iVar5 = piVar3[1] + 1;
      }
    } while (iVar2 != 0);
  }
  if (iVar5 != DAT_00c0d51c) {
    if (iVar5 == 0) {
      ItemSubClassRec_StorageDtor(0);
      _DAT_00c0d518 = 0;
      DAT_00c0d51c = 0;
      DAT_00c0d520 = 0;
    }
    else {
      ItemSubClassRec_ResizeStorage(iVar5);
      DAT_00c0d51c = iVar5;
    }
  }
  if (DAT_00c0db94 != 0) {
    iVar2 = DAT_00c0db94 * 0x74;
    iVar5 = DAT_00c0db94;
    do {
      iVar5 = iVar5 + -1;
      iVar2 = iVar2 + -0x74;
      if ((iVar5 < 0) || (DAT_00c0db94 <= iVar5)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(DAT_00c0db90 + iVar2);
      }
      if ((*piVar4 == iVar1) &&
         (*(int **)(DAT_00c0d520 + piVar4[1] * 4) = piVar4, (*(byte *)(piVar4 + 4) & 4) != 0)) {
        DAT_00c0d510 = piVar4;
      }
    } while (iVar5 != 0);
  }
  return;
}

