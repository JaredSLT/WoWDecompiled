
undefined4 __fastcall SetSelectedRace(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetSelectedRace_index__0083848c);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  CharCreate_SelectRaceIndexAndRebuild();
  return 0;
}

