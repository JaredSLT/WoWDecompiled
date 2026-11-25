
undefined4 GetBattlefieldWinner(void)

{
  if (DAT_00b6ebcc == 0) {
    Lua_lua_pushnil();
    return 1;
  }
  lua_pushnumber((double)DAT_00b6ebd0);
  return 1;
}

