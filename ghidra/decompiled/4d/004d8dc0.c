
undefined4 __fastcall GetTrainerServiceInfo(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetTrainerServiceInfo_ind_0084a884);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  TrainerService_GetLocalizedText();
  Lua_PushCStringOrNil();
  GetTrainerServiceInfo_NamePtr();
  Lua_PushCStringOrNil();
  TrainerServiceInfo_StatusString();
  Lua_PushCStringOrNil();
  iVar1 = GetTrainerServiceInfo_HeaderBitClear();
  if (iVar1 != 0) {
    Lua_lua_pushnil();
    return 4;
  }
  lua_pushnumber(0,0x3ff00000);
  return 4;
}

