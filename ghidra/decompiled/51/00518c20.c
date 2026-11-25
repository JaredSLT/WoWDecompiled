
undefined4 __fastcall UnitDamage(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int local_8;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__UnitDamage__unit___00851200);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar2 = ScriptEvents_LookupUnit();
  if (iVar2 == 0) {
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    return 7;
  }
  lua_pushnumber((double)*(float *)(*(int *)(iVar2 + 0x110) + 0x200));
  lua_pushnumber((double)*(float *)(*(int *)(iVar2 + 0x110) + 0x204));
  lua_pushnumber((double)*(float *)(*(int *)(iVar2 + 0x110) + 0x208));
  lua_pushnumber((double)*(float *)(*(int *)(iVar2 + 0x110) + 0x20c));
  if ((*(uint *)(*(longlong **)(iVar2 + 8) + 1) >> 4 & 1) == 0) {
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    lua_pushnumber(0,0x3ff00000);
    return 7;
  }
  lVar1 = **(longlong **)(iVar2 + 8);
  lVar3 = TheActivePlayerGetter();
  if (lVar3 == lVar1) {
    local_8 = *(int *)(*(int *)(iVar2 + 0xe68) + 0xfd4);
  }
  else {
    local_8 = 0;
  }
  lua_pushnumber((double)local_8);
  lVar1 = **(longlong **)(iVar2 + 8);
  lVar3 = TheActivePlayerGetter();
  if (lVar3 == lVar1) {
    local_8 = *(int *)(*(int *)(iVar2 + 0xe68) + 0xff0);
  }
  else {
    local_8 = 0;
  }
  lua_pushnumber((double)local_8);
  lVar1 = **(longlong **)(iVar2 + 8);
  lVar3 = TheActivePlayerGetter();
  if (lVar3 != lVar1) {
    lua_pushnumber((double)DAT_007ffd74);
    return 7;
  }
  lua_pushnumber((double)*(float *)(*(int *)(iVar2 + 0xe68) + 0x100c));
  return 7;
}

