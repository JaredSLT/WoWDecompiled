
undefined4 ActionHasRange(void)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    iVar1 = Player_C_ActionHasRange();
    if (iVar1 != 0) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

