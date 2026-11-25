
undefined4 lua_isnumber(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Lua_index2adr();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if ((*piVar1 != 3) && (iVar2 = luaV_tonumber(), iVar2 == 0)) {
    return 0;
  }
  return 1;
}

