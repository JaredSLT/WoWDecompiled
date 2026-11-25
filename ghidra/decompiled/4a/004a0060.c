
undefined4 __fastcall SetGuildRecruitmentMode(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetGuildRecruitmentMode_m_00844c54);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((-1 < iVar1) && (iVar1 < 2)) {
    Player_C_SetGuildRecruitmentMode();
    FrameScript_SignalEvent();
    return 0;
  }
  luaL_error(param_1,s_SetGuildRecruitmentMode__invalid_00844c2c);
  return 0;
}

