
undefined4 Lua_TruthyFromIndex2adr(void)

{
  int *piVar1;
  
  piVar1 = (int *)Lua_index2adr();
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && ((*piVar1 != 1 || (piVar1[2] != 0)))) {
    return 1;
  }
  return 0;
}

