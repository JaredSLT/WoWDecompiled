
undefined4 AuctionHello_OnOpcode255(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  CDataStore_ReadU32(&stack0x00000008);
  AuctionHello_StoreHouseAndResetLists(local_c,local_8);
  return 1;
}

