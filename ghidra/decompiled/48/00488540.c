
undefined4 StoreTruncOrOne_At_cf0bd8_Plus_cf8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    uVar2 = TheTruncateItCalls();
    *(undefined4 *)(DAT_00cf0bd8 + 0xcf8) = uVar2;
    return 0;
  }
  *(undefined4 *)(DAT_00cf0bd8 + 0xcf8) = 1;
  return 0;
}

