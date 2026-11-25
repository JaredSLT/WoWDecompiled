
undefined4 CanGuildPromote(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar4,uVar5);
  if ((iVar3 != 0) && (*(int *)(*(int *)(iVar3 + 0xe68) + 0xc) != 0)) {
    uVar1 = *(uint *)(*(int *)(iVar3 + 0xe68) + 0x10);
    if (uVar1 < 10) {
      cVar2 = (char)(&DAT_00b726d0)[uVar1];
    }
    else {
      cVar2 = '\0';
    }
    if (cVar2 < '\0') {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

