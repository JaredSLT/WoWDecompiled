
undefined4 __fastcall GetTrainerServiceTypeFilter(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetTrainerServiceTypeFilt_0084ac78);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = TrainerService_ParseStatus();
  if (iVar1 == 6) {
    luaL_error(param_1,s_Bad_service_type_in_GetTrainerSe_0084ac48);
    return 0;
  }
  if ((1 << ((byte)iVar1 & 0x1f) & DAT_00b73a1c) != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

