
undefined4 Lua_PushTruncOfLoadContextOrNumber(void)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = FrameXML_GetLoadContext();
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    local_8 = TheTruncateItCalls();
    StoreParam_DAT_00ceea30();
  }
  lua_pushnumber((double)local_8);
  return 1;
}

