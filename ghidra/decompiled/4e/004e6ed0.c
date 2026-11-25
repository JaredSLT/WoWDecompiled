
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 GetActionCooldown(void)

{
  int iVar1;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    local_8 = 0;
    ActionBar_FillLatestSpellWindow(&local_10,&local_8);
    lua_pushnumber((double)local_c * _DAT_00801608);
    lua_pushnumber((double)local_10 * _DAT_00801608);
    lua_pushnumber((double)local_8);
    return 3;
  }
  luaL_error();
  return 0;
}

