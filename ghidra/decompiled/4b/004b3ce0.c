
undefined4 GetSpellTabInfo(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error();
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if (iVar2 - 1U < DAT_00b71170) {
    piVar1 = *(int **)(DAT_00b71160 + (iVar2 - 1U) * 4);
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      if (iVar2 == 0) {
        FrameScript_GetText();
        Lua_PushCStringOrNil();
        Lua_PushCStringOrNil();
      }
      else {
        if (((iVar2 < 0) || (DAT_00c0d930 < iVar2)) ||
           (iVar2 = *(int *)(DAT_00c0d92c + iVar2 * 4), iVar2 == 0)) {
          Lua_lua_pushnil();
        }
        else {
          Lua_PushCStringOrNil();
          iVar2 = *(int *)(iVar2 + 0x54);
          if (((-1 < iVar2) && (iVar2 <= DAT_00c0d7f0)) && (*(int *)(DAT_00c0d7ec + iVar2 * 4) != 0)
             ) {
            Lua_PushCStringOrNil();
            goto LAB_004b3dcb;
          }
        }
        Lua_lua_pushnil();
      }
LAB_004b3dcb:
      uVar3 = GetSpellTabInfo_PriorSum();
      lua_pushnumber((double)uVar3);
      lua_pushnumber((double)(uint)piVar1[1]);
      return 4;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber();
  lua_pushnumber();
  return 4;
}

