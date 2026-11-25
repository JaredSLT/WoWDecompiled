
int luaL_checkint_Pop(void)

{
  int iVar1;
  int iVar2;
  
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 == 0) {
    iVar2 = lua_isnumber();
    if (iVar2 == 0) {
      iVar1 = -1;
    }
  }
  Lua_lua_settop();
  return iVar1;
}

