
undefined4 Lua_PushOneIfActiveIsPartyLeader(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = CONCAT44(DAT_00bc75fc,DAT_00bc75f8);
  lVar2 = TheActivePlayerGetter();
  if (lVar2 != lVar1) {
    Lua_lua_pushnil();
    return 1;
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

