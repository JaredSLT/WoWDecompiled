
undefined4 __fastcall GetPlayerBuffTexture(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetPlayerBuffTexture_buff_0084bc6c);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = GetPlayerBuff_SlotPtr();
  if (iVar1 == 0) {
    Lua_lua_pushnil();
    return 1;
  }
  iVar1 = *(int *)(iVar1 + 4);
  if (((iVar1 < 0) || (DAT_00c0d78c < iVar1)) ||
     (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 == 0)) {
    Lua_lua_pushnil();
    return 1;
  }
  iVar1 = *(int *)(iVar1 + 0x1d4);
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0d7f0)) && (*(int *)(DAT_00c0d7ec + iVar1 * 4) != 0)) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

