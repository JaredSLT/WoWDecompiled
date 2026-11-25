
int Tag2_Field8_Tag7_Field8Plus10(void)

{
  int *piVar1;
  
  piVar1 = (int *)Lua_index2adr();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (*piVar1 != 2) {
    if (*piVar1 != 7) {
      return 0;
    }
    return piVar1[2] + 0x10;
  }
  return piVar1[2];
}

