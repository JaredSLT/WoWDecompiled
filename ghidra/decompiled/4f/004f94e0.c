
undefined4 __fastcall ContainerIDToInventoryID(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__ContainerIDToInventoryID__0084d80c);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (3 < iVar1 + -1) {
    lua_pushnumber((double)(iVar1 + 0x3b));
    return 1;
  }
  lua_pushnumber((double)(iVar1 + 0x13));
  return 1;
}

