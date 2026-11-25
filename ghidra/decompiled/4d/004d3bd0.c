
undefined4 __fastcall ExpandSkillHeader(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__ExpandSkillHeader_index__00849f14);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 + -1 < 0) {
    DAT_00b731c8 = 0xffffffff;
    Player_C_FinishSkillListSort();
    return 0;
  }
  Player_C_SetSkillHeaderBitAndSort();
  return 0;
}

