
undefined4 GetQuestLogPushable(void)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (DAT_00bb7480 != 0) {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = QuestCache_GetOrQuery(DAT_00bb7480,&uStack_18,0,0,0);
    if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x38) & 8) != 0)) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

