
undefined4 lua_tostring(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Lua_index2adr();
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 4) {
      return *(undefined4 *)(piVar1[2] + 0xc);
    }
    iVar2 = luaV_tostring();
    if (iVar2 != 0) {
      return *(undefined4 *)(piVar1[2] + 0xc);
    }
  }
  return 0;
}

