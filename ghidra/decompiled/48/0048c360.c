
int Lua_PushCGxFormatTriples(void)

{
  uint uVar1;
  int iVar2;
  
  CGxFormat_EnsureList();
  luaD_checkstack();
  uVar1 = 0;
  if (DAT_00b4b440 != 0) {
    iVar2 = 0;
    do {
      lua_pushnumber((double)*(int *)(iVar2 + DAT_00b4b444));
      lua_pushnumber((double)*(int *)(iVar2 + 4 + DAT_00b4b444));
      lua_pushnumber((double)*(int *)(iVar2 + 8 + DAT_00b4b444));
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar1 < DAT_00b4b440);
  }
  return DAT_00b4b440 * 3;
}

