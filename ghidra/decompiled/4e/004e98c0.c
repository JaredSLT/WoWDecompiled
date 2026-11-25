
undefined4 __fastcall GetLFGResults(undefined4 param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetLFGResults_index__0084c4ac);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((iVar1 - 1U < DAT_00bc7618) &&
     (iVar1 = (&DAT_00bc6fd8)[iVar1 - 1U], iStack_18 = iVar1, iVar1 != 0)) {
    Lua_PushCStringOrNil();
    lua_pushnumber((double)*(int *)(iVar1 + 0x30));
    Lua_PushCStringOrNil();
    puVar2 = (uint *)(iVar1 + 0x38);
    iStack_14 = 3;
    do {
      if (*(char *)((int)puVar2 + 3) == '\0') {
        Lua_lua_pushnil();
      }
      else {
        if (*(char *)((int)puVar2 + 3) == '\x03') {
          uStack_20 = 0;
          uStack_1c = 0;
          QuestCache_GetOrQuery(*puVar2 & 0xffffff,&uStack_20,0,0,0);
        }
        Lua_PushCStringOrNil();
      }
      puVar2 = puVar2 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
    Lua_PushCStringOrNil();
    return 7;
  }
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  Lua_lua_pushnil();
  iVar1 = 3;
  do {
    Lua_lua_pushnil();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  Lua_lua_pushnil();
  return 7;
}

