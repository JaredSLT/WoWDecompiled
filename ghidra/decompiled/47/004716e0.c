
undefined4 Lua_PushC0def4RowOrEmpty(void)

{
  int iVar1;
  
  if ((DAT_008380f0 < 0) || (DAT_00c0def8 < DAT_008380f0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(DAT_00c0def4 + DAT_008380f0 * 4);
  }
  Lua_PushCStringOrNil();
  if (iVar1 == 0) {
    Lua_PushCStringOrNil();
    return 2;
  }
  Lua_PushCStringOrNil();
  return 2;
}

