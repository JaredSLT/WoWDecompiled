
undefined4 __fastcall GetTrainerServiceLevelReq(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetTrainerServiceLevelReq_0084a940);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  bVar1 = 0;
  iVar2 = GetTrainerService_RowPtr();
  if (iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + 0x14);
  }
  lua_pushnumber((double)bVar1);
  return 1;
}

