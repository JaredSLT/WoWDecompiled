
undefined4 __fastcall ConsoleExec(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__ConsoleExec__console_comm_00850d18);
    return 0;
  }
  lua_tostring_Index2adr();
  ConsoleClient_ExecLine();
  return 0;
}

