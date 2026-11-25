
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 lua_tonumber(void)

{
  int *piVar1;
  
  piVar1 = (int *)Lua_index2adr();
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 3) {
      piVar1 = (int *)luaV_tonumber();
      if (piVar1 == (int *)0x0) goto LAB_006f3649;
    }
    return (float10)*(double *)(piVar1 + 2);
  }
LAB_006f3649:
  return (float10)_DAT_00802970;
}

