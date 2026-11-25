
undefined4 GetPVPSessionStats(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    lua_pushnumber((double)*(ushort *)(*(int *)(iVar1 + 0xe68) + 0x1098));
    lua_pushnumber((double)*(ushort *)(*(int *)(iVar1 + 0xe68) + 0x109a));
    return 2;
  }
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  return 2;
}

