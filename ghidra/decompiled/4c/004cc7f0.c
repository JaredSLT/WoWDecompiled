
undefined4 AuctionBrowse_ReadRowsOpcode25c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  if (DAT_00b72644 != 0) {
    uVar2 = 0;
    DAT_00b72644 = 0;
    if (DAT_00b7261c != 0) {
      do {
        ItemStats_CancelCallback(*(undefined4 *)((&DAT_00b72278)[uVar2] + 8),AuctionBrowse_DecPendingThenQsort,0);
        uVar2 = uVar2 + 1;
      } while (uVar2 < DAT_00b7261c);
    }
  }
  CDataStore_ReadU32_ObjectUpdate(&DAT_00b7261c);
  iStack_18 = thunk_ServerLink_TruncTickOrTsc();
  uVar2 = 0;
  if (DAT_00b7261c != 0) {
    do {
      *(undefined4 *)(&DAT_00b72278)[uVar2] = DAT_00b72600;
      CDataStore_ReadU32((&DAT_00b72278)[uVar2] + 4);
      CDataStore_ReadU32((&DAT_00b72278)[uVar2] + 8);
      CDataStore_ReadU32((&DAT_00b72278)[uVar2] + 0xc);
      CDataStore_ReadU32((&DAT_00b72278)[uVar2] + 0x10);
      CDataStore_ReadU32((&DAT_00b72278)[uVar2] + 0x14);
      CDataStore_ReadU32((&DAT_00b72278)[uVar2] + 0x18);
      CDataStore_ReadU32((&DAT_00b72278)[uVar2] + 0x1c);
      TheEightByteReader((&DAT_00b72278)[uVar2] + 0x20);
      CDataStore_ReadU32_ObjectUpdate((&DAT_00b72278)[uVar2] + 0x28);
      CDataStore_ReadU32_ObjectUpdate((&DAT_00b72278)[uVar2] + 0x2c);
      CDataStore_ReadU32_ObjectUpdate((&DAT_00b72278)[uVar2] + 0x30);
      iStack_14 = 0;
      CDataStore_ReadU32_ObjectUpdate(&iStack_14);
      *(int *)((&DAT_00b72278)[uVar2] + 0x34) = iStack_14 + iStack_18;
      TheEightByteReader((&DAT_00b72278)[uVar2] + 0x38);
      CDataStore_ReadU32_ObjectUpdate((&DAT_00b72278)[uVar2] + 0x40);
      uStack_20 = 0;
      uStack_1c = 0;
      iVar1 = ItemStats_GetOrQuery(*(undefined4 *)((&DAT_00b72278)[uVar2] + 8),&uStack_20,AuctionBrowse_DecPendingThenQsort,0,0);
      if (iVar1 == 0) {
        DAT_00b72644 = DAT_00b72644 + 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b7261c);
  }
  CDataStore_ReadU32_ObjectUpdate(&DAT_00b72620);
  if (DAT_00b72644 == 0) {
    AuctionBrowse_QsortRowsAndSignal();
  }
  return 1;
}

