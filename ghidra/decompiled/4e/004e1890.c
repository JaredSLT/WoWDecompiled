
undefined4 __fastcall IsQuestWatched(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__IsQuestWatched_index__0084b764);
    return 0;
  }
  bVar1 = false;
  lua_tonumber();
  TheTruncateItCalls();
  iVar2 = QuestLog_IdIfSlotClear();
  if (iVar2 != 0) {
    uVar3 = 0;
    if (DAT_00bb7488 != 0) {
      do {
        if (uVar3 < 5) {
          iVar4 = (&DAT_00bb70a0)[uVar3];
        }
        else {
          iVar4 = 0;
        }
        if (iVar4 == iVar2) {
          bVar1 = true;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < DAT_00bb7488);
      if (bVar1) {
        lua_pushnumber(0,0x3ff00000);
        return 1;
      }
    }
  }
  Lua_lua_pushnil();
  return 1;
}

