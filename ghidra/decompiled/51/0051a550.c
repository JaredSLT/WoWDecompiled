
undefined4 GetPVPYesterdayStats(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    lua_pushnumber((double)*(ushort *)(*(int *)(iVar1 + 0xe68) + 0x109c));
    lua_pushnumber((double)*(ushort *)(*(int *)(iVar1 + 0xe68) + 0x109e));
    lua_pushnumber((double)*(uint *)(*(int *)(iVar1 + 0xe68) + 0x10b4));
    return 3;
  }
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  return 3;
}

