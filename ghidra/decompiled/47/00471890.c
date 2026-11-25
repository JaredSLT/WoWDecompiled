
undefined4 __fastcall CycleCharCustomization(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      lua_tonumber();
      TheTruncateItCalls();
      lua_tonumber();
      TheTruncateItCalls();
      CharCreate_CycleFeatureBySwitch();
      return 0;
    }
  }
  luaL_error(param_1,s_Usage__CycleCharCustomization_in_00838510);
  return 0;
}

