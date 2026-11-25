
undefined4 __fastcall GetCraftIcon(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetTradeSkillIcon_index__0084d3d0);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if (((((iVar2 - 1U < DAT_00bdcfc0) &&
        (piVar1 = *(int **)(DAT_00bdcf78 + (iVar2 - 1U) * 4), piVar1 != (int *)0x0)) &&
       (iVar2 = *piVar1, -1 < iVar2)) &&
      ((iVar2 <= DAT_00c0d78c && (iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar2 != 0)))) &&
     ((iVar2 = *(int *)(iVar2 + 0x1d4), -1 < iVar2 &&
      ((iVar2 <= DAT_00c0d7f0 && (*(int *)(DAT_00c0d7ec + iVar2 * 4) != 0)))))) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

