
undefined4 __fastcall SetTrainerSkillLineFilter(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetTrainerSkillLineFilter_0084ac08);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 + -1 < 0) {
    Trainer_StoreSkillLineMaskResort();
    return 0;
  }
  if (DAT_00b73a14 <= iVar1 + -1) {
    luaL_error(param_1,s_Bad_skill_line_in_SetTrainerSkil_0084abdc);
    return 0;
  }
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Missing_on__off_parameter_in_Set_0084aba4);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 == 0) {
    Trainer_StoreSkillLineMaskResort();
    return 0;
  }
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    if (iVar1 != 0) {
      Trainer_StoreSkillLineMaskResort();
      return 0;
    }
  }
  Trainer_StoreSkillLineMaskResort();
  return 0;
}

