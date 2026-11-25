
undefined4 Battlefield_PushSelectedFloatA4OrOne(void)

{
  int iVar1;
  
  if (DAT_008457cc < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (&DAT_00b6e9d0)[DAT_008457cc * 8];
    if (iVar1 < 0) goto LAB_004ac416;
  }
  if ((iVar1 <= DAT_00c0daac) && (iVar1 = *(int *)(DAT_00c0daa8 + iVar1 * 4), iVar1 != 0)) {
    lua_pushnumber((double)*(float *)(iVar1 + 0xa4));
    return 1;
  }
LAB_004ac416:
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

