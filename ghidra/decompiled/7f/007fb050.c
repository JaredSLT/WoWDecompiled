
undefined4 Lua_lmathlib_math_pow(void)

{
  float10 fVar1;
  
  luaL_checknumber();
  luaL_checknumber();
  fVar1 = (float10)thunk_Crt_pow_Core();
  lua_pushnumber((double)fVar1);
  return 1;
}

