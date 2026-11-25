
undefined4 __fastcall CollapseQuestHeader(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__CollapseQuestHeader_index_0084b720);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  QuestLog_SetHeaderCollapseMask();
  return 0;
}

