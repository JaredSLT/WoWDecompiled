
undefined4 SpellBook_PushPetSpellCount(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (DAT_00b71174 == 0) {
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    return 2;
  }
  lua_pushnumber((double)DAT_00b71174);
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 == 0) {
    Lua_PushCStringOrNil();
    return 2;
  }
  if (DAT_00c0def8 < (int)(uint)*(byte *)(*(int *)(iVar1 + 0x110) + 0x79)) {
    Lua_PushCStringOrNil();
    return 2;
  }
  Lua_PushCStringOrNil();
  return 2;
}

