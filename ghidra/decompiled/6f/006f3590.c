
undefined4 lua_equal_Index2adr(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)Lua_index2adr();
  piVar2 = (int *)Lua_index2adr();
  if (((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) && (*piVar1 == *piVar2)) {
    iVar3 = luaV_equalval(piVar2);
    if (iVar3 != 0) {
      return 1;
    }
  }
  return 0;
}

