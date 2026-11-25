
undefined4 __fastcall SetShapeshift(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  local_14 = DAT_00c0d414;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      local_8 = (int *)0x0;
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(local_14);
      local_8 = piVar4;
      if (cVar2 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
        local_8 = (int *)0x0;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    local_8 = (int *)0x0;
  }
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__SetShapeshift_slot__0085523c);
    Lua_lua_pushnil();
    return 1;
  }
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  uVar6 = iVar3 - 1;
  if (uVar6 < DAT_00b71104) {
    local_10 = 0;
    local_c = 0;
    local_14 = 0;
    SpellHistory_PickLatestWindow_Cat0(&local_c,&local_10,&local_14);
    uVar5 = 1;
    iVar3 = StormHashC4edb0_FindEqualName();
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x28) != 0)) {
      uVar5 = 0;
    }
    if (((local_14 == 0) || (local_10 == 0)) || (local_c == 0)) {
      Tooltip_SetSpell(*(undefined4 *)(DAT_00b71108 + uVar6 * 4),uVar5,0,0,1,0,0);
    }
    else {
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 1;
      uVar7 = 0;
      puVar1 = (undefined4 *)(DAT_00b71108 + uVar6 * 4);
      iVar3 = thunk_ServerLink_TruncTickOrTsc(0,1,0,0);
      iVar3 = Tooltip_SetSpell(*puVar1,uVar5,(local_c + local_10) - iVar3,uVar7,uVar8,uVar9,uVar10);
      if (iVar3 != 0) {
        lua_pushnumber(0,0x3ff00000);
        return 1;
      }
    }
  }
  Lua_lua_pushnil();
  return 1;
}

