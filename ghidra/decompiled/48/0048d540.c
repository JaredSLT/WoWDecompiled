
undefined4 Player_GetZonePVPInfo(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  bVar1 = false;
  if ((((-1 < DAT_00b4e318) && (DAT_00b4e318 <= DAT_00c0e04c)) &&
      (iVar5 = *(int *)(DAT_00c0e048 + DAT_00b4e318 * 4), iVar5 != 0)) &&
     (*(char *)(iVar5 + 0x10) < '\0')) {
    bVar1 = true;
  }
  if ((DAT_00b4e314 < 0) || (DAT_00c0e04c < DAT_00b4e314)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(DAT_00c0e048 + DAT_00b4e314 * 4);
  }
  uVar7 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar6,uVar7);
  if ((((iVar5 == 0) || (iVar2 == 0)) ||
      ((DAT_0088272c == 0 && ((*(byte *)(iVar5 + 0x10) & 0x10) == 0)))) ||
     (((iVar2 = *(int *)(*(int *)(iVar2 + 0x110) + 0x74), iVar2 < 0 || (DAT_00c0dd40 < iVar2)) ||
      (*(int *)(DAT_00c0dd3c + iVar2 * 4) == 0)))) {
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    if (bVar1) {
      lua_pushnumber(0,0x3ff00000);
      return 3;
    }
  }
  else {
    Lua_PushCStringOrNil();
    uVar4 = 0;
    if (DAT_00c0dd60 != 0) {
      iVar2 = DAT_00c0dd5c;
      do {
        if (((int)uVar4 < 0) || (iVar3 = iVar2, (int)DAT_00c0dd60 <= (int)uVar4)) {
          iVar3 = 0;
        }
        if (((*(uint *)(iVar5 + 0x50) & 1 << ((byte)*(undefined4 *)(iVar3 + 4) & 0x1f)) != 0) &&
           (**(char **)(iVar3 + 0xc + DAT_00c0e080 * 4) != '\0')) break;
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + 0x30;
      } while (uVar4 < DAT_00c0dd60);
    }
    Lua_PushCStringOrNil();
    if (bVar1) {
      lua_pushnumber(0,0x3ff00000);
      return 3;
    }
  }
  Lua_lua_pushnil();
  return 3;
}

