
undefined4 __fastcall GetActionTexture(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetActionTexture_slot__0084bf78);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = ActionBar_ResolveSlotIcon();
  if (iVar1 != 0) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

