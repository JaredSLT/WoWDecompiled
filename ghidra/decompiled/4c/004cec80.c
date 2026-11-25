
undefined4 Auction_LuaRequestOwnerList259(void)

{
  int iVar1;
  
  if ((DAT_00b725f8 != 0 || DAT_00b725fc != 0) && (DAT_00b7263c != 0)) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      lua_tonumber();
      TheTruncateItCalls();
    }
    AuctionHouse_SendListOwner259();
  }
  return 0;
}

