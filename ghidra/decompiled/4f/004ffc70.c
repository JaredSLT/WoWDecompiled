
undefined4 __fastcall SetTradeSkillSubClassFilter(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetTradeSkillSubClassFilt_0084e6f8);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 + -1 < 0) {
    TradeSkill_StoreSubClassMaskResort();
    return 0;
  }
  if (DAT_00bde050 <= iVar1 + -1) {
    luaL_error(param_1,s_Bad_sub_class_in_SetTradeSkillSu_0084e6c8);
    return 0;
  }
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Missing_on__off_parameter_in_Set_0084e68c);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 == 0) {
    TradeSkill_StoreSubClassMaskResort();
    return 0;
  }
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    if (iVar1 != 0) {
      TradeSkill_StoreSubClassMaskResort();
      return 0;
    }
  }
  TradeSkill_StoreSubClassMaskResort();
  return 0;
}

