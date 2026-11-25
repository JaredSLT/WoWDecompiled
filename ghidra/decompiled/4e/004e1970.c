
undefined4 Lua_RemoveWatch_bb70a0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lua_isnumber();
  iVar2 = DAT_00bb7480;
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    iVar2 = QuestLog_IdIfSlotClear();
  }
  if (iVar2 != 0) {
    Player_C_RemoveQuestLogId();
  }
  return 0;
}

