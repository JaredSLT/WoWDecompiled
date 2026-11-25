
undefined4 __fastcall Lua_lstrlib_str_dump(undefined4 param_1)

{
  int iVar1;
  undefined1 local_210 [524];
  
  luaL_checktype(6);
  luaL_buffinit();
  iVar1 = Lua_lua_dump_ZeroUpvalues(local_210);
  if (iVar1 == 0) {
    luaL_error(param_1,s_unable_to_dump_given_function_00882284);
  }
  Lua_StrbufConcatSetLevel1();
  return 1;
}

