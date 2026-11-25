
undefined4 __fastcall GetPlayerBuffDispelType(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetPlayerBuffDispelType_b_0084bc94);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = GetPlayerBuff_SlotPtr();
  if ((((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 4), -1 < iVar1)) && (iVar1 <= DAT_00c0d78c)) &&
     (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)) {
    iVar1 = *(int *)(iVar1 + 0x10);
    if ((((iVar1 != 0) && (-1 < iVar1)) &&
        ((iVar1 <= DAT_00c0d840 &&
         ((iVar1 = *(int *)(DAT_00c0d83c + iVar1 * 4), iVar1 != 0 && (*(int *)(iVar1 + 0x28) != 0)))
         ))) && (*(int *)(iVar1 + 0x2c) != 0)) {
      Lua_PushCStringOrNil();
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

