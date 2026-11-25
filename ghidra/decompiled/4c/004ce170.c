
undefined4 AuctionHouse_PushHouseRowPlus8(void)

{
  int iVar1;
  
  if (((-1 < DAT_00b72600) && (DAT_00b72600 <= DAT_00c0dffc)) &&
     (iVar1 = *(int *)(DAT_00c0dff8 + DAT_00b72600 * 4), iVar1 != 0)) {
    lua_pushnumber((double)*(int *)(iVar1 + 8));
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

