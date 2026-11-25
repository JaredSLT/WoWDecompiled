
undefined4 __fastcall ExpandTradeSkillSubClass(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__ExpandTradeSkillSubClass__0084e914);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 + -1 < 0) {
    TradeSkill_StoreExpandMaskResort();
    return 0;
  }
  iVar1 = TradeSkill_FindSubClassIndex();
  if (iVar1 < 0) {
    luaL_error(param_1,s_Bad_skill_line_in_ExpandTradeSki_0084e8e8);
    return 0;
  }
  TradeSkill_StoreExpandMaskResort();
  return 0;
}

