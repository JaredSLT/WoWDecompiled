
undefined4 GetPetitionInfo(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = DAT_00bdce28;
  if (DAT_00bdce28 == 0) {
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    lua_pushnumber(0,0);
    Lua_lua_pushnil();
  }
  else {
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    lua_pushnumber((double)*(int *)(iVar1 + 0x1118));
    uStack_18 = 0;
    uStack_14 = 0;
    iVar2 = NameCache_GetOrQuery(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),&uStack_18,0,0,0);
    if (iVar2 == 0) {
      Lua_lua_pushnil();
    }
    else {
      Lua_PushCStringOrNil();
    }
    uVar3 = TheActivePlayerGetter();
    if ((*(int *)(iVar1 + 8) == (int)uVar3) &&
       (*(int *)(iVar1 + 0xc) == (int)((ulonglong)uVar3 >> 0x20))) {
      lua_pushnumber(0,0x3ff00000);
      return 6;
    }
  }
  Lua_lua_pushnil();
  return 6;
}

