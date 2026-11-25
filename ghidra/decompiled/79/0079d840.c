
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall CSimpleFontString_GetTextColor(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  
  if (DAT_00cf2ccc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf2ccc = DAT_00ceef6c;
  }
  iVar5 = Lua_TypeFromIndex2adr();
  if (iVar5 == 5) {
    luaH_getnum_CopyFourAdvanceTop();
    piVar6 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar6 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
    }
    else {
      cVar4 = (**(code **)(*piVar6 + 0x10))();
      if (cVar4 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
  }
  UiRegion_ReadPackedColor();
  fVar1 = _DAT_0081c6b4 * 0.0;
  fVar2 = _DAT_0081c6b4 * 0.0;
  fVar3 = _DAT_0081c6b4 * 0.0;
  lua_pushnumber((double)(_DAT_0081c6b4 * 0.0));
  lua_pushnumber((double)fVar2);
  lua_pushnumber((double)fVar3);
  lua_pushnumber((double)fVar1);
  return 4;
}

