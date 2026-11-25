
undefined4 Lua_PushQuestItemsSatisfied(void)

{
  int iVar1;
  
  iVar1 = Player_C_QuestItemsSatisfied();
  if (iVar1 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

