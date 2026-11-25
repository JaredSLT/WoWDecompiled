
undefined4 GetWorldLocMapPosition(void)

{
  int iVar1;
  float local_c;
  float local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      iVar1 = lua_isnumber();
      if (iVar1 != 0) {
        local_8 = 0.0;
        local_c = 0.0;
        lua_tonumber();
        TheTruncateItCalls();
        lua_tonumber();
        lua_tonumber();
        WorldMap_ProjectOverlayPoint(&local_8,&local_c);
        lua_pushnumber((double)local_8);
        lua_pushnumber((double)local_c);
        return 2;
      }
    }
  }
  luaL_error();
  return 0;
}

