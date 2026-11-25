
undefined4 __fastcall CollapseTradeSkillSubClass(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__CollapseTradeSkillSubClas_0084e8bc);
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
    luaL_error(param_1,s_Bad_sub_class_in_CollapseTradeSk_0084e890);
    return 0;
  }
  TradeSkill_StoreExpandMaskResort();
  return 0;
}

