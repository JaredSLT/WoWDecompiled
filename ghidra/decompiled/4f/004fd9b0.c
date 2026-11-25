
undefined4 __fastcall SelectTradeSkill(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SelectTradeSkill_index__0084e2c4);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  TradeSkill_StoreSelectedId();
  return 0;
}

