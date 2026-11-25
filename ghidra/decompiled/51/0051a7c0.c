
undefined4 GetPVPLifetimeStats(void)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter();
  iVar2 = TheTypedLookup(uVar3,uVar4);
  if (iVar2 == 0) {
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
  }
  else {
    lua_pushnumber((double)*(uint *)(*(int *)(iVar2 + 0xe68) + 0x10ac));
    lua_pushnumber((double)*(uint *)(*(int *)(iVar2 + 0xe68) + 0x10b0));
    bVar1 = *(byte *)(*(int *)(iVar2 + 0xe68) + 0x102b);
    if (4 < bVar1) {
      lua_pushnumber((double)bVar1);
      return 3;
    }
  }
  lua_pushnumber(0,0);
  return 3;
}

