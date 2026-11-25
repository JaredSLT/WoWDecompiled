
undefined4 PartyLeader_LuaIsActivePlayer(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = CONCAT44(DAT_00bc75fc,DAT_00bc75f8);
  if ((DAT_00bc75f8 != 0 || DAT_00bc75fc != 0) && (lVar2 = TheActivePlayerGetter(), lVar2 == lVar1))
  {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

