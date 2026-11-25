
undefined4 GetQuestLogQuestText(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_18;
  
  uStack_18._0_4_ = 0;
  uStack_18._4_4_ = 0;
  iVar1 = QuestCache_GetOrQuery(DAT_00bb7480,&uStack_18,QuestLog_HeaderLookupOrInvalid,0,0);
  if (iVar1 != 0) {
    uStack_18 = TheActivePlayerGetter();
    QuestTextParser_ExpandTokens(0x400,&uStack_18);
    uVar2 = TheActivePlayerGetter();
    uStack_18 = uVar2;
    QuestTextParser_ExpandTokens(0x400,&uStack_18);
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    return 2;
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  return 2;
}

