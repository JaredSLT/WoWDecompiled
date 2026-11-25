
undefined4 __fastcall AddSkillUp(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__AddSkillUp_index__00849f34);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  Player_C_AddSkillUpRank();
  return 0;
}

