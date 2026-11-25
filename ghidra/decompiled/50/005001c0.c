
undefined4 TradeSkill_LuaPushFirstPositiveIndex(void)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00bde054 != 0) {
    do {
      if (((uVar2 < DAT_00bde04c) &&
          (piVar1 = *(int **)(DAT_00bddfc0 + uVar2 * 4), piVar1 != (int *)0x0)) && (0 < *piVar1)) {
        lua_pushnumber((double)(uVar2 + 1));
        return 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00bde054);
  }
  lua_pushnumber(0,0);
  return 1;
}

