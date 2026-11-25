
undefined4 Lua_IsCFunction_Tag6Flag6(void)

{
  int *piVar1;
  
  piVar1 = (int *)Lua_index2adr();
  if (((piVar1 != (int *)0x0) && (*piVar1 == 6)) && (*(char *)(piVar1[2] + 6) != '\0')) {
    return 1;
  }
  return 0;
}

