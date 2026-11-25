
undefined4 __fastcall GetActionText(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetActionText_slot__0084bff4);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (((&DAT_00bc6980)[iVar1 + -1] != 0) &&
     (((&DAT_00bc6980)[iVar1 + -1] & 0xf0000000) == 0x40000000)) {
    iVar1 = InterfaceIcon_FindHashNode();
    if (iVar1 != 0) {
      Lua_PushCStringOrNil();
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

