
undefined4 PetCanBeAbandoned(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x465);
  if (iVar1 != 0) {
    uVar2 = TheActivePlayerGetter();
    iVar1 = *(int *)(iVar1 + 0x110);
    if (((*(int *)(iVar1 + 0x18) == (int)uVar2) &&
        (*(int *)(iVar1 + 0x1c) == (int)((ulonglong)uVar2 >> 0x20))) &&
       ((*(byte *)(iVar1 + 0xa0) & 0x20) != 0)) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

