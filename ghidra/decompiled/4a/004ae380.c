
undefined4 __fastcall SelectStationery(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SelectStationery_index__00846318);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00b6efb0) {
    DAT_00b6efb4 = **(undefined4 **)(DAT_00b6ee30 + (iVar1 - 1U) * 4);
    return 0;
  }
  DAT_00b6efb4 = 0;
  return 0;
}

