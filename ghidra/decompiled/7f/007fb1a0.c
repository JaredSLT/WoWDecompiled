
undefined4 Lua_lmathlib_math_frexp(void)

{
  float10 fVar1;
  int local_8;
  
  fVar1 = (float10)luaL_checknumber(&local_8);
  fVar1 = (float10)Crt_FrexpDoubleStoreExp((double)fVar1);
  lua_pushnumber((double)fVar1);
  lua_pushnumber((double)local_8);
  return 2;
}

