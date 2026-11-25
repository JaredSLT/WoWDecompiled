
undefined4 Loot_PushOneIfSourceCode3(void)

{
  int iVar1;
  
  iVar1 = Loot_GetSourceCode();
  if (iVar1 == 3) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

