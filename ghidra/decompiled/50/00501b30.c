
undefined4 __fastcall GetActiveTitle(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetActiveTitle_index__0084ecfc);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00be0838) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_PushCStringOrNil();
  return 1;
}

