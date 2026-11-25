
undefined4 __fastcall SelectQuestLogEntry(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    QuestLog_SelectClearRow_bb7480();
    return 0;
  }
  luaL_error(param_1,s_Usage__SelectQuestLogEntry_index_0084b540);
  return 0;
}

