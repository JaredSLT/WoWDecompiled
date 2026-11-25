
int Lua_ToThread_Tag8(void)

{
  int *piVar1;
  
  piVar1 = (int *)Lua_index2adr();
  if ((piVar1 != (int *)0x0) && (*piVar1 == 8)) {
    return piVar1[2];
  }
  return 0;
}

