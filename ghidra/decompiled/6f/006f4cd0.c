
float10 luaL_optnumber(double param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = Lua_TypeFromIndex2adr();
  if (iVar1 < 1) {
    return (float10)param_1;
  }
  fVar2 = (float10)luaL_checknumber();
  return fVar2;
}

