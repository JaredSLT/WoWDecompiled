
/* WARNING: Removing unreachable block (ram,0x004e7595) */

undefined4 IsActionInRange(void)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    iVar1 = Player_C_ActionInRange();
    if (iVar1 != 0) {
      lua_pushnumber(0,0);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

