
undefined4 __fastcall SelectTrainerService(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SelectTrainerService_inde_0084a8a8);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  SelectTrainerService_StoreRowId();
  return 0;
}

