
undefined4 GetSelectedFaction(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00b73764 != 0) {
    do {
      if (*(int *)(*(int *)(DAT_00b73258 + uVar1 * 4) + 4) == DAT_00b73768) goto LAB_004d6c30;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b73764);
  }
  uVar1 = 0xffffffff;
LAB_004d6c30:
  lua_pushnumber((double)(int)(uVar1 + 1));
  return 1;
}

