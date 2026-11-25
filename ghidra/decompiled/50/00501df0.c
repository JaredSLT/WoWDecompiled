
undefined4 QuestFrame_PushSpellBe0830(void)

{
  int iVar1;
  int iVar2;
  
  if ((((DAT_00be0830 == 0) || (DAT_00be0830 < 0)) || (DAT_00c0d78c < DAT_00be0830)) ||
     (iVar1 = *(int *)(DAT_00c0d788 + DAT_00be0830 * 4), iVar1 == 0)) {
    Lua_lua_pushnil();
    Lua_lua_pushnil();
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x1d4);
    if (((iVar2 < 0) || (DAT_00c0d7f0 < iVar2)) || (*(int *)(DAT_00c0d7ec + iVar2 * 4) == 0)) {
      Lua_lua_pushnil();
    }
    else {
      Lua_PushCStringOrNil();
    }
    Lua_PushCStringOrNil();
    if ((*(byte *)(iVar1 + 0x18) & 0x20) != 0) {
      lua_pushnumber(0,0x3ff00000);
      return 3;
    }
  }
  Lua_lua_pushnil();
  return 3;
}

