
undefined4 __fastcall FlagTutorial(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__FlagTutorial__tutorial___00846bac);
  }
  else {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    if ((-1 < iVar1 + -1) && (iVar1 + -1 < 0x32)) {
      TutorialTimer_FinishOrSend();
      return 0;
    }
  }
  return 0;
}

