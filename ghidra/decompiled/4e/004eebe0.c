
undefined4 Lua_PushReturnConst6(void)

{
  uint uVar1;
  
  uVar1 = ReturnConst6();
  lua_pushnumber((double)uVar1);
  return 1;
}

