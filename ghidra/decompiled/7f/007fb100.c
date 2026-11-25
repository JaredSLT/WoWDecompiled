
undefined4 Lua_lmathlib_math_exp(void)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)luaL_checknumber();
  fVar2 = ROUND((float10)1.4426950408889634 * fVar1);
  fVar1 = (float10)f2xm1((float10)1.4426950408889634 * fVar1 - fVar2);
  fVar1 = (float10)fscale((float10)1 + fVar1,fVar2);
  lua_pushnumber((double)fVar1);
  return 1;
}

