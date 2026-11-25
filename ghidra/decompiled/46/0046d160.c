
undefined4 __fastcall DefaultServerLogin(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    iVar1 = Lua_TypeTagIs3Or4();
    if (iVar1 != 0) {
      lua_tostring_Index2adr();
      lua_tostring_Index2adr();
      GlueLogin_SubmitAccount();
      return 0;
    }
  }
  luaL_error(param_1,s_Usage__DefaultServerLogin__accou_00837cbc);
  return 0;
}

