
undefined4 __fastcall SetWaterDetail(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetWaterDetail_value__00842408);
  }
  return 0;
}

