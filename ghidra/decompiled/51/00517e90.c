
undefined4 __fastcall UnitSex(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  double dVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitSex__unit___00851094);
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  iVar1 = SStr_CmpNI(uVar2,s_player_00847894,0x7fffffff);
  if (iVar1 == 0) {
    uVar3 = UnitSex_ReturnStoredByte();
    lua_pushnumber((double)*(int *)(&DAT_00808be4 + (uVar3 & 0xff) * 4));
    return 1;
  }
  uVar4 = ScriptEvents_ResolveUnitToken();
  iVar1 = TheTypedLookup(uVar4,0x4d6);
  if (iVar1 == 0) {
    uStack_20 = 0;
    uStack_1c = 0;
    iVar1 = NameCache_GetOrQuery(uVar4,&uStack_20,0,0,0);
    if (iVar1 == 0) {
      dVar5 = 2.0;
    }
    else {
      dVar5 = (double)*(int *)(&DAT_00808be4 + *(int *)(iVar1 + 0x13c) * 4);
    }
  }
  else {
    dVar5 = (double)*(int *)(&DAT_00808be4 + (uint)*(byte *)(*(int *)(iVar1 + 0x110) + 0x7a) * 4);
  }
  lua_pushnumber(dVar5);
  return 1;
}

