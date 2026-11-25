
undefined4 Lua_ClearTargetPushHadGuid(void)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = DAT_00b4e2d8 != 0;
  bVar2 = DAT_00b4e2dc != 0;
  igCharacterSelect(0,0);
  if (bVar1 || bVar2) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

