
undefined4 __fastcall GameTooltip_SetUnit(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  longlong local_c;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iVar4 = DAT_00c0d414;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar5 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      if (cVar1 != '\0') goto LAB_00534a3b;
      pcVar5 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar5 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar5);
LAB_00534a3b:
  iVar4 = Lua_TypeTagIs3Or4();
  if (iVar4 == 0) {
    luaL_error(param_1,s_Usage__SetUnit__unit___0084f284);
    return 0;
  }
  lua_tostring_Index2adr();
  local_c = ScriptEvents_ResolveUnitToken();
  if (local_c != 0) {
    iVar4 = Tooltip_SetUnit(&local_c);
    if (iVar4 != 0) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

