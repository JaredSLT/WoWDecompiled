
undefined4 __fastcall GetTalentTabInfo(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetTalentTabInfo_index__0084cdd4);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if ((((iVar2 - 1U < DAT_00bdcd24) &&
       (piVar1 = *(int **)(DAT_00bdcd28 + (iVar2 - 1U) * 4), piVar1 != (int *)0x0)) &&
      (iVar2 = *piVar1, -1 < iVar2)) &&
     ((iVar2 <= DAT_00c0d6d8 && (iVar2 = *(int *)(DAT_00c0d6d4 + iVar2 * 4), iVar2 != 0)))) {
    Lua_PushCStringOrNil();
    iVar2 = *(int *)(iVar2 + 0x28);
    if (((iVar2 < 0) || (DAT_00c0d7f0 < iVar2)) || (*(int *)(DAT_00c0d7ec + iVar2 * 4) == 0)) {
      Lua_lua_pushnil();
    }
    else {
      Lua_PushCStringOrNil();
    }
    lua_pushnumber((double)(uint)piVar1[1]);
    Lua_PushCStringOrNil();
    return 4;
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  Lua_lua_pushnil();
  return 4;
}

