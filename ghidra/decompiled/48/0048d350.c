
undefined4 Player_GetRestState(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter();
  iVar2 = TheTypedLookup(uVar4,uVar5);
  if (((iVar2 != 0) &&
      (uVar3 = (uint)*(byte *)(*(int *)(iVar2 + 0xe68) + 0x1b), (int)uVar3 <= DAT_00c0dd7c)) &&
     (piVar1 = *(int **)(DAT_00c0dd78 + uVar3 * 4), piVar1 != (int *)0x0)) {
    lua_pushnumber((double)*piVar1);
    Lua_PushCStringOrNil();
    lua_pushnumber((double)(float)piVar1[2]);
    return 3;
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  return 3;
}

