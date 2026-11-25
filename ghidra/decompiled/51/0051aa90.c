
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 GetPVPRankProgress(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    lua_pushnumber((double)((float)*(byte *)(*(int *)(iVar1 + 0xe68) + 0x10c0) * _DAT_008026c8));
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

