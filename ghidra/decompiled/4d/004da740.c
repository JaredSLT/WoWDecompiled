
undefined4 __fastcall ExpandTrainerSkillLine(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__ExpandTrainerSkillLine_in_0084ad78);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 + -1 < 0) {
    Trainer_StoreExpandMaskResort();
    return 0;
  }
  iVar1 = TrainerSkillLine_IndexForHeader();
  if (iVar1 < 0) {
    luaL_error(param_1,s_Bad_skill_line_in_ExpandTrainerS_0084ad4c);
    return 0;
  }
  Trainer_StoreExpandMaskResort();
  return 0;
}

