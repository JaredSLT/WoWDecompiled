
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall luaB_setfenv(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  
  luaL_checktype(5);
  luaB_getfunc();
  iVar1 = luaB_has_fenv();
  if (iVar1 == 0) {
    Lua_lua_settop();
  }
  else {
    luaL_error(param_1,s__setfenv__cannot_change_a_protec_00872b3c);
  }
  Lua_lua_pushvalue();
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    fVar2 = (float10)lua_tonumber();
    if (fVar2 == (float10)_DAT_00802970) {
      lua_replace();
      return 0;
    }
  }
  iVar1 = lua_setfenv();
  if (iVar1 == 0) {
    luaL_error(param_1,s__setfenv__cannot_change_environm_00872b04);
  }
  return 0;
}

