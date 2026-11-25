
undefined4 __fastcall UnitArmor(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = param_1;
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__UnitArmor__unit___00851278);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar2 = ScriptEvents_LookupUnit();
  local_10 = 0;
  local_c = 0;
  local_18 = 0;
  local_1c = 0;
  local_8 = 0;
  if ((iVar2 != 0) && ((*(uint *)(*(longlong **)(iVar2 + 8) + 1) >> 3 & 1) != 0)) {
    lVar1 = **(longlong **)(iVar2 + 8);
    lVar5 = TheActivePlayerGetter();
    if (lVar5 == lVar1) {
      uVar9 = CONCAT44(&local_1c,&local_18);
      piVar8 = &local_c;
      piVar7 = &local_10;
      piVar6 = &local_8;
      uVar3 = Resistances_FlaggedRowIndex(piVar6,piVar7,piVar8,&local_18,&local_1c);
      ActivePlayer_SplitIndexedE68(uVar3,piVar6,piVar7,piVar8,uVar9);
    }
    else {
      iVar4 = Resistances_FlaggedRowIndex();
      if (*(int *)(*(int *)(iVar2 + 0x110) + 0x254 + iVar4 * 4) < 1) {
        local_10 = 0;
        local_c = local_10;
        local_8 = local_10;
      }
      else {
        iVar4 = Resistances_FlaggedRowIndex();
        local_10 = *(int *)(*(int *)(iVar2 + 0x110) + 0x254 + iVar4 * 4);
        local_c = local_10;
        local_8 = local_10;
      }
    }
  }
  lua_pushnumber((double)local_8);
  lua_pushnumber((double)local_c);
  lua_pushnumber((double)local_10);
  lua_pushnumber((double)local_18);
  lua_pushnumber((double)local_1c);
  return 5;
}

