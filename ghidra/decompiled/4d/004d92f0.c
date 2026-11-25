
undefined4 __fastcall GetTrainerServiceCost(undefined4 param_1)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetTrainerServiceCost_ind_0084a91c);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = GetTrainerService_RowPtr();
  if (iVar1 == 0) {
    local_10 = 0;
    local_8 = 0;
    local_c = 0;
  }
  else {
    local_8 = *(int *)(iVar1 + 8);
    local_10 = *(int *)(iVar1 + 0xc);
    local_c = *(int *)(iVar1 + 0x10);
  }
  lua_pushnumber((double)local_8);
  lua_pushnumber((double)local_10);
  lua_pushnumber((double)local_c);
  return 3;
}

