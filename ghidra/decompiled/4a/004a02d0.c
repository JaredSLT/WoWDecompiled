
int GetChannelList(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_8;
  
  uVar2 = 0;
  local_8 = 0;
  if (DAT_00b4fe00 == 0) {
    return 0;
  }
  iVar3 = 0;
  iVar1 = DAT_00b4fe04;
  do {
    if ((*(int *)(iVar3 + iVar1) != 0) && (*(int *)(iVar3 + 0x9c + iVar1) == 0)) {
      lua_pushnumber((double)*(int *)(iVar3 + iVar1));
      Lua_PushCStringOrNil();
      local_8 = local_8 + 1;
      iVar1 = DAT_00b4fe04;
    }
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 0xa0;
  } while (uVar2 < DAT_00b4fe00);
  return local_8 * 2;
}

