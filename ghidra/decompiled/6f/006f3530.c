
undefined4 Lua_IsUserdata_Tag7Or2(void)

{
  int *piVar1;
  
  piVar1 = (int *)Lua_index2adr();
  if ((piVar1 != (int *)0x0) && ((*piVar1 == 7 || (*piVar1 == 2)))) {
    return 1;
  }
  return 0;
}

