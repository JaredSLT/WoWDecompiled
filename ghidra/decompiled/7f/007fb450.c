
undefined4 Lua_lmathlib_math_randomseed(void)

{
  undefined4 uVar1;
  
  luaL_checknumber();
  uVar1 = TheTruncateItCalls();
  Crt_srand(uVar1);
  return 0;
}

