
undefined4 __fastcall GetCraftSkillLine(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetCraftSkillLine_index__0084d3f0);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((((iVar1 - 1U < DAT_00bdcfc0) &&
       (iVar1 = *(int *)(DAT_00bdcf78 + (iVar1 - 1U) * 4), iVar1 != 0)) &&
      (iVar1 = *(int *)(iVar1 + 4), -1 < iVar1)) &&
     ((iVar1 <= DAT_00c0d930 && (*(int *)(DAT_00c0d92c + iVar1 * 4) != 0)))) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

