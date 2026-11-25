
undefined4 __fastcall BuyTrainerService(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__BuyTrainerService_index__0084aad0);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 + -1 < 0) {
    Trainer_SendBuy1b2WhileCount();
    return 0;
  }
  Trainer_SendBuySpell1b2();
  return 0;
}

