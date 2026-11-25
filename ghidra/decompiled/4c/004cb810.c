
undefined4 StableInfo_PushSelectedPetIndex(void)

{
  uint uVar1;
  int *piVar2;
  
  if (DAT_00b72250 == -1) {
    uVar1 = 0xffffffff;
  }
  else {
    if (DAT_00b72250 != 0) {
      uVar1 = 0;
      if (DAT_00b72248 != 0) {
        piVar2 = &DAT_00b720c8;
        do {
          if (*piVar2 == DAT_00b72250) goto LAB_004cb851;
          uVar1 = uVar1 + 1;
          piVar2 = piVar2 + 0x19;
        } while (uVar1 < DAT_00b72248);
      }
    }
    uVar1 = 0xfffffffe;
  }
LAB_004cb851:
  lua_pushnumber((double)(int)(uVar1 + 1));
  return 1;
}

