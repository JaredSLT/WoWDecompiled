
undefined4 QuestCache_PushStringOrNil_Bb7484(void)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  iVar1 = QuestCache_GetOrQuery(DAT_00bb7484,&uStack_18,0,0,0);
  if (iVar1 != 0) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

