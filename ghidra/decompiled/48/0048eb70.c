
undefined4 Player_PlayerFlagsBit12(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if ((iVar1 != 0) && (uVar2 = *(uint *)(*(int *)(iVar1 + 0xe68) + 8) >> 0xc, (uVar2 & 1) != 0)) {
    lua_pushnumber((double)(uVar2 & 1));
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

