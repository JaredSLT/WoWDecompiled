
undefined4 __fastcall CollapseSkillHeader(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__CollapseSkillHeader_index_00849ef0);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 + -1 < 0) {
    DAT_00b731c8 = 0;
    Player_C_FinishSkillListSort();
    return 0;
  }
  Player_C_ClearSkillHeaderBitAndSort();
  return 0;
}

