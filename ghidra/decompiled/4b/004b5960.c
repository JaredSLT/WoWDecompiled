
undefined4 Tutorial_PushOneIfMaskByteNotFF(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = DAT_00b711ec << 2;
  pcVar3 = DAT_00b711f0;
  do {
    if (iVar2 == 0) {
      Lua_lua_pushnil();
      return 1;
    }
    cVar1 = *pcVar3;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 == -1);
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

