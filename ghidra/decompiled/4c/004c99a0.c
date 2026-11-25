
undefined4 HasWandEquipped(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar3,uVar4);
  if ((iVar2 != 0) && (0x11 < *(uint *)(iVar2 + 0x1d38))) {
    iVar1 = *(int *)(*(int *)(iVar2 + 0x1d3c) + 0x88);
    iVar2 = *(int *)(*(int *)(iVar2 + 0x1d3c) + 0x8c);
    if (iVar1 != 0 || iVar2 != 0) {
      iVar2 = TheTypedLookup(iVar1,iVar2,0x4db);
      if (iVar2 != 0) {
        iVar2 = ItemStats_GetSubClass();
        if (iVar2 == 0x13) {
          lua_pushnumber(0,0x3ff00000);
          return 1;
        }
      }
    }
  }
  Lua_lua_pushnil();
  return 1;
}

