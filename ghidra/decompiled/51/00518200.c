
undefined4 __fastcall UnitRace(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitRace__unit___008510c8);
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  iVar1 = SStr_CmpNI(uVar2,s_player_00847894,0x7fffffff);
  if (iVar1 == 0) {
    uVar3 = UnitRace_ReturnStoredByte();
    uVar3 = uVar3 & 0xff;
    if (DAT_00c0dee4 < (int)uVar3) goto LAB_00518327;
  }
  else {
    uVar4 = ScriptEvents_ResolveUnitToken();
    iVar1 = TheTypedLookup(uVar4,0x529);
    if (iVar1 == 0) {
      uStack_20 = 0;
      uStack_1c = 0;
      iVar1 = NameCache_GetOrQuery(uVar4,&uStack_20,0,0,0);
      if (iVar1 == 0) goto LAB_00518327;
      uVar3 = *(uint *)(iVar1 + 0x138);
    }
    else {
      uVar3 = (uint)*(byte *)(*(int *)(iVar1 + 0x110) + 0x78);
    }
    if (((int)uVar3 < 0) || (DAT_00c0dee4 < (int)uVar3)) goto LAB_00518327;
  }
  if (*(int *)(DAT_00c0dee0 + uVar3 * 4) != 0) {
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    return 2;
  }
LAB_00518327:
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  return 2;
}

