
undefined4 __fastcall InboxItemCanDelete(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__InboxItemCanDelete_index__00846508);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (((iVar1 - 1U < DAT_00b6efc0) &&
      (iVar1 = *(int *)(DAT_00b6ef54 + (iVar1 - 1U) * 4), iVar1 != 0)) &&
     ((((*(byte *)(iVar1 + 0x148) & 10) != 0 || (*(int *)(iVar1 + 4) != 0)) ||
      ((*(int *)(iVar1 + 0x120) == 0 && (*(int *)(iVar1 + 0x140) == 0)))))) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

