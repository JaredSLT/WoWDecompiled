
undefined4 __fastcall SetTrainerServiceTypeFilter(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetTrainerServiceTypeFilt_0084ab60);
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  iVar1 = SStr_CmpNI(uVar2,&PTR_LAB_0082e94c,0x7fffffff);
  if (iVar1 == 0) {
    Trainer_StoreServiceTypeMaskResort();
    return 0;
  }
  iVar1 = TrainerService_ParseStatus();
  if (iVar1 == 6) {
    luaL_error(param_1,s_Bad_service_type_in_SetTrainerSe_0084ab2c);
    return 0;
  }
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Missing_on__off_parameter_in_Set_0084aaf0);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 == 0) {
    Trainer_StoreServiceTypeMaskResort();
    return 0;
  }
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    if (iVar1 != 0) {
      Trainer_StoreServiceTypeMaskResort();
      return 0;
    }
  }
  Trainer_StoreServiceTypeMaskResort();
  return 0;
}

