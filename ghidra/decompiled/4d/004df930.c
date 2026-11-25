
undefined4 GetQuestLogTitle(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error();
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  iVar1 = iVar1 + -1;
  QuestLog_HeaderText();
  Lua_PushCStringOrNil();
  iVar2 = QuestLog_QueryCacheField8();
  lua_pushnumber((double)iVar2);
  QuestLog_CachedLocaleText();
  Lua_PushCStringOrNil();
  if (((iVar1 < 0) || (DAT_00bb7478 <= iVar1)) || ((&DAT_00bb71c8)[iVar1 * 4] == 0)) {
    Lua_lua_pushnil();
LAB_004df9fc:
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
    uVar3 = QuestLog_IndexForQuestId();
    if ((0x13 < uVar3) || ((1 << ((byte)uVar3 & 0x1f) & DAT_00bb748c) != 0)) goto LAB_004df9fc;
    lua_pushnumber(0,0x3ff00000);
  }
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter();
  iVar2 = TheTypedLookup(uVar4,uVar5);
  if (iVar2 != 0) {
    if ((((iVar1 < 0) || (DAT_00bb7478 <= iVar1)) ||
        (((&DAT_00bb71c8)[iVar1 * 4] != 0 ||
         (((uVar3 = (&DAT_00bb71c4)[iVar1 * 4], (int)uVar3 < 0 || (0x14 < uVar3)) ||
          (iVar1 = *(int *)(iVar2 + 0xe68) + 0x28 + uVar3 * 0xc, iVar1 == 0)))))) ||
       ((*(byte *)(iVar1 + 7) & 2) == 0)) {
      iVar1 = Player_C_QuestLogRowPresent();
      if (iVar1 == 0) {
        iVar1 = Player_C_QuestLogRowComplete();
        if (iVar1 != 0) {
          lua_pushnumber(0,0x3ff00000);
          return 6;
        }
        goto LAB_004dfaaf;
      }
    }
    lua_pushnumber(0,0xbff00000);
    return 6;
  }
LAB_004dfaaf:
  Lua_lua_pushnil();
  return 6;
}

