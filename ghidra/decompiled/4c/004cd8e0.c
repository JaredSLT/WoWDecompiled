
int AuctionBrowse_CompareSortKeys(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  param_1 = *param_2;
  uVar3 = 0;
  puVar2 = &DAT_00b725b0;
  while ((puVar2 == (undefined4 *)0x0 || (iVar1 = AuctionList_CompareByColumn(*puVar2), iVar1 == 0))) {
    uVar3 = uVar3 + 8;
    puVar2 = puVar2 + 2;
    if (0x3f < uVar3) {
      return 0;
    }
  }
  if (puVar2[1] == 0) {
    return iVar1;
  }
  return -iVar1;
}

