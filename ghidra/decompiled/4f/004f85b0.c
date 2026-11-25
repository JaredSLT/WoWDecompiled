
undefined4 GetNumBankSlots(void)

{
  int iVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (iVar1 == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = *(byte *)(*(int *)(iVar1 + 0xe68) + 0x1a);
  }
  lua_pushnumber((double)bVar2);
  if (5 < bVar2) {
    lua_pushnumber(0,0x3ff00000);
    return 2;
  }
  Lua_lua_pushnil();
  return 2;
}

