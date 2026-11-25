
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Lua_lmathlib_math_deg(void)

{
  float10 fVar1;
  
  fVar1 = (float10)luaL_checknumber();
  lua_pushnumber((double)(fVar1 * (float10)_DAT_00822d28));
  return 1;
}

