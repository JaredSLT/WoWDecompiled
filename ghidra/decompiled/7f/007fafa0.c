
undefined4 Lua_lmathlib_math_floor(void)

{
  float10 fVar1;
  
  fVar1 = (float10)luaL_checknumber();
  fVar1 = (float10)Crt_RoundDoubleViaFrnd((double)fVar1);
  lua_pushnumber((double)fVar1);
  return 1;
}

