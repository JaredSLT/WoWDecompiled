
undefined4 Player_C_GuildRight8000(void)

{
  uint uVar1;
  char cVar3;
  int iVar2;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar5);
  if ((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0xe68) + 0xc) != 0)) {
    uVar1 = *(uint *)(*(int *)(iVar2 + 0xe68) + 0x10);
    if (uVar1 < 10) {
      cVar3 = (char)((uint)(&DAT_00b726d0)[uVar1] >> 8);
    }
    else {
      cVar3 = '\0';
    }
    if (cVar3 < '\0') {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

