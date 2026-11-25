
undefined4 AuctionHouse_PushOneOrNilOnDeadline(void)

{
  int iVar1;
  
  if (DAT_00b72638 != 0) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    if (iVar1 - DAT_00b72638 < 0) {
      Lua_lua_pushnil();
      return 1;
    }
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

