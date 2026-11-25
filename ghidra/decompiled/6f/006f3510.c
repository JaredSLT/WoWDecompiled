
undefined4 Lua_TypeTagIs3Or4(void)

{
  int iVar1;
  
  iVar1 = Lua_TypeFromIndex2adr();
  if ((iVar1 != 4) && (iVar1 != 3)) {
    return 0;
  }
  return 1;
}

