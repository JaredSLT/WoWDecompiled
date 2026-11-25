
undefined4 Unit_C_FindSilenceMechanic(undefined4 *param_1)

{
  char cVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  cVar1 = Unit_C_FindAuraMechanic(0x1b,param_1);
  if (cVar1 == '\0') {
    cVar1 = Unit_C_FindAuraMechanic(0xc,param_1);
    if (cVar1 == '\0') {
      cVar1 = Unit_C_FindAuraMechanic(0x3c,param_1);
      if (cVar1 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}

