
undefined4 __fastcall GMSurveyGetQuestion(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GMSurveyGetQuestion_index_00842b10);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((0 < iVar1) && (iVar1 < 0xb)) {
    iVar1 = GMSurvey_SecondTableLocalePlus4();
    if (iVar1 != 0) {
      Lua_PushCStringOrNil();
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

