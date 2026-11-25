
void Qsort_b41f78_RecordsBy4(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00b41f78 != 0) {
    do {
      iVar1 = *(int *)(DAT_00b41f7c + uVar2 * 4);
      CRT_qsort(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x18),4,RealmList_ComparePairBySortTable);
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b41f78);
  }
  return;
}

