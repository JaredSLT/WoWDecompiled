
void __thiscall luaL_typerror(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  Lua_TypeFromIndex2adr();
  uVar1 = lua_typename();
  uVar1 = lua_pushfstring(param_1,s__s_expected__got__s_00871690,param_2,uVar1);
  luaL_argerror(uVar1);
  return;
}

