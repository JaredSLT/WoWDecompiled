
undefined4 GetActionBarToggles(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x90;
  bVar2 = 0;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar4,uVar5);
  if (iVar1 != 0) {
    bVar2 = *(byte *)(*(int *)(iVar1 + 0xe68) + 0x102a);
  }
  luaD_checkstack();
  uVar3 = 0;
  do {
    if (((uint)bVar2 & 1 << ((byte)uVar3 & 0x1f)) == 0) {
      Lua_lua_pushnil();
    }
    else {
      lua_pushnumber(0,0x3ff00000);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return 4;
}

