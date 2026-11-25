
undefined4 Auction_LuaRequestBidderList264(void)

{
  int iVar1;
  
  if ((DAT_00b725f8 != 0 || DAT_00b725fc != 0) && (DAT_00b72640 != 0)) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      lua_tonumber();
      TheTruncateItCalls();
    }
    SendOpcode264_RemovePair_b72594();
  }
  return 0;
}

