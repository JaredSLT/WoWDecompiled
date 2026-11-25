
undefined4 __fastcall LootSlotIsCoin(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__LootSlotIsCoin_slot__00848060);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = LootSlotIsCoin_Amount();
  if (0 < iVar1) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

