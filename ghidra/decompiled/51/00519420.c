
undefined4 __fastcall UnitCharacterPoints(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int local_c;
  int local_8;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__UnitCharacterPoints__unit_00851294);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar2 = ScriptEvents_LookupUnit();
  if ((iVar2 != 0) && ((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 4 & 1) != 0)) {
    local_8 = 0xe48;
    do {
      lVar1 = **(longlong **)(iVar2 + 8);
      lVar3 = TheActivePlayerGetter();
      if (lVar3 == lVar1) {
        local_c = *(int *)(local_8 + *(int *)(iVar2 + 0xe68));
      }
      else {
        local_c = 0;
      }
      lua_pushnumber((double)local_c);
      local_8 = local_8 + 4;
    } while (local_8 < 0xe50);
    return 2;
  }
  iVar2 = 2;
  do {
    lua_pushnumber();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 2;
}

