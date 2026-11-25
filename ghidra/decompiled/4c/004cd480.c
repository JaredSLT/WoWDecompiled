
undefined4 AuctionHouse_OnRemovedNotification(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_128 [260];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  CDataStore_ReadU32(auStack_24);
  CDataStore_ReadU32(&uStack_14);
  CDataStore_ReadU32(&uStack_18);
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = ItemStats_GetOrQuery(uStack_14,&uStack_20,0,0,0);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Ui__0084937c,0x36f,0);
    *puVar2 = uStack_18;
    puVar2[1] = 0x17e;
    uStack_20 = 0;
    uStack_1c = 0;
    ItemStats_GetOrQuery(uStack_14,&uStack_20,AuctionHouse_ItemSuffixCallback,puVar2,0);
  }
  else {
    ITEM_SUFFIX_TEMPLATE(uStack_14,uStack_18);
    Player_C_FormatIndexedMessage(0x17e,auStack_128);
  }
  AuctionLists_RemoveIdAndSignal();
  return 1;
}

