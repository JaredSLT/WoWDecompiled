
undefined4 __fastcall RemoveSkillUp(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__RemoveSkillUp_index__00849f50);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  Player_C_RemoveSkillUpRank();
  return 0;
}

