
undefined4 Merchant_LuaPushBuybackCount(void)

{
  if (DAT_00bddfa0 == 0 && DAT_00bddfa4 == 0) {
    lua_pushnumber(0,0);
    return 1;
  }
  lua_pushnumber((double)DAT_00bddfac);
  return 1;
}

