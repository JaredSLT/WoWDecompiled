
undefined4 __fastcall HasCharCustomization(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__HasCharCustomization_inde_008384ec);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  uVar2 = B4231cSlot_DispatchIndex0to4();
  if (1 < uVar2) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

