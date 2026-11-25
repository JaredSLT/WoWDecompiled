
undefined4 __fastcall GetInventoryAlertStatus(undefined4 param_1)

{
  int iVar1;
  int local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetInventoryAlertStatus_i_00848cbc);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < DAT_00b71f5c) {
    local_8 = *(int *)(DAT_00b71f60 + (iVar1 - 1U) * 4);
  }
  else {
    local_8 = 0;
  }
  lua_pushnumber((double)local_8);
  return 1;
}

