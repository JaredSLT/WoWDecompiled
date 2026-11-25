
undefined4 __fastcall BuyGuildCharter(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__BuyGuildCharter_guildName_0084d090);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = FormatMsg_UnlessCalleeReturns0xd();
  if (iVar1 != 0) {
    Player_C_BuyGuildCharterBody();
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

