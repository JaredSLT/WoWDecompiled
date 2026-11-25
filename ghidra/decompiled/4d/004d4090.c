
undefined4 SkillInfo_PushSelectedIndex(void)

{
  uint uVar1;
  
  if ((DAT_00b731c4 != 0) && (uVar1 = 0, DAT_00b731c0 != 0)) {
    do {
      if (**(int **)(DAT_00b7318c + uVar1 * 4) == DAT_00b731c4) goto LAB_004d40c2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b731c0);
  }
  uVar1 = 0xffffffff;
LAB_004d40c2:
  lua_pushnumber((double)(int)(uVar1 + 1));
  return 1;
}

