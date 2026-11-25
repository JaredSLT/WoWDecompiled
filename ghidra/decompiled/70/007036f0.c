
int __fastcall Lua_os_time_GetDateField(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  Lua_PushCStringOrNil();
  luaV_gettable_ReplaceSlot();
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    if (param_3 == -2) {
      iVar1 = luaL_error(param_1,s_field___s__missing_in_date_table_00872c48,param_2);
      return iVar1;
    }
  }
  else {
    lua_tonumber();
    param_3 = TheTruncateItCalls();
  }
  Lua_lua_settop();
  return param_3;
}

