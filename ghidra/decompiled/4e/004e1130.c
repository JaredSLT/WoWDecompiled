
undefined4 GetQuestLogRewardSpell(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  iVar2 = QuestCache_GetOrQuery(DAT_00bb7480,&uStack_18,0,0,0);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x30);
    if ((((iVar2 != 0) && (-1 < iVar2)) && (iVar2 <= DAT_00c0d78c)) &&
       (iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar2 != 0)) {
      iVar1 = *(int *)(iVar2 + 0x1d4);
      if (((iVar1 < 0) || (DAT_00c0d7f0 < iVar1)) || (*(int *)(DAT_00c0d7ec + iVar1 * 4) == 0)) {
        Lua_lua_pushnil();
      }
      else {
        Lua_PushCStringOrNil();
      }
      Lua_PushCStringOrNil();
      if ((*(byte *)(iVar2 + 0x18) & 0x20) != 0) {
        lua_pushnumber(0,0x3ff00000);
        return 3;
      }
      goto LAB_004e120a;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
LAB_004e120a:
  Lua_lua_pushnil();
  return 3;
}

