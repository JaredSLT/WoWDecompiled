
undefined4 GetSelectedBattlefield(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00b6e864 != 0) {
    do {
      if (*(int *)(DAT_00b6e868 + uVar1 * 4) == DAT_00b6eba0) goto LAB_004ab38d;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b6e864);
  }
  uVar1 = 0xffffffff;
LAB_004ab38d:
  lua_pushnumber((double)(int)(uVar1 + 1));
  return 1;
}

