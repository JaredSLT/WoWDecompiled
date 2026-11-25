
undefined4 Lua_PushSpell1d4_FromBc6378(void)

{
  int iVar1;
  
  if ((((-1 < DAT_00bc6378) && (DAT_00bc6378 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + DAT_00bc6378 * 4), iVar1 != 0)) &&
     (((iVar1 = *(int *)(iVar1 + 0x1d4), -1 < iVar1 && (iVar1 <= DAT_00c0d7f0)) &&
      (*(int *)(DAT_00c0d7ec + iVar1 * 4) != 0)))) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

