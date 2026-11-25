
undefined4 __fastcall PickupTradeMoney(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__PickupTradeMoney_amount__00847c94);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (0 < iVar1) {
    iVar2 = Player_ReadCoinageAdjust();
    if (iVar1 <= iVar2) {
      NetClient_SendSetTradeGold();
      CursorMoney_PickupWithCoinSound();
    }
  }
  return 0;
}

