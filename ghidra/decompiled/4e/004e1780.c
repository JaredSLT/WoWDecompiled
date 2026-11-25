
undefined4 __fastcall ExpandQuestHeader(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__ExpandQuestHeader_index__0084b744);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  QuestLog_SetHeaderCollapseMask();
  return 0;
}

