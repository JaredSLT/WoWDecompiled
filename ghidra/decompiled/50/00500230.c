
undefined4 TradeSkill_LuaPushRepeatCountOrOne(void)

{
  uint uVar1;
  
  if (((DAT_00bde05c == 0) || (DAT_00bde05c != DAT_00bde044)) ||
     (uVar1 = DAT_00bde060, DAT_00bde060 < 2)) {
    uVar1 = 1;
  }
  lua_pushnumber((double)uVar1);
  return 1;
}

