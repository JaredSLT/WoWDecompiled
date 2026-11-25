
undefined4 Lua_lmathlib_math_asin(void)

{
  float10 fVar1;
  
  luaL_checknumber();
  fVar1 = (float10)CRT_asin_from_st0();
  lua_pushnumber((double)fVar1);
  return 1;
}

