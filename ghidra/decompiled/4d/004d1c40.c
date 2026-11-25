
undefined4 Player_C_GuildRight10000(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if ((iVar1 != 0) && (*(int *)(*(int *)(iVar1 + 0xe68) + 0xc) != 0)) {
    uVar2 = *(uint *)(*(int *)(iVar1 + 0xe68) + 0x10);
    if (uVar2 < 10) {
      uVar2 = (&DAT_00b726d0)[uVar2];
    }
    else {
      uVar2 = 0;
    }
    if ((uVar2 & 0x10000) != 0) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

