
void __thiscall Lua_ReportStackOverflow(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = luaD_checkstack();
  if (iVar1 == 0) {
    luaL_error(param_1,s_stack_overflow___s__008716b0,param_2);
  }
  return;
}

