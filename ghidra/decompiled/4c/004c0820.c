
undefined4 __fastcall SetTradeMoney(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetTradeMoney_amount__00847cb4);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  Player_C_SetTradeGold();
  return 0;
}

