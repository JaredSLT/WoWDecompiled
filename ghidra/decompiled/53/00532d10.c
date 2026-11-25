
undefined4 __fastcall GameTooltip_SetSpell(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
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
      pcVar8 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      local_8 = piVar3;
      if (cVar1 != '\0') goto LAB_00532da5;
      pcVar8 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar8 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar8);
  local_8 = (int *)0x0;
LAB_00532da5:
  iVar4 = lua_isnumber();
  if ((iVar4 != 0) && (iVar4 = Lua_TypeTagIs3Or4(), iVar4 != 0)) {
    lua_tonumber();
    uVar5 = TheTruncateItCalls();
    if ((-1 < (int)uVar5) && (uVar5 < 0x400)) {
      uVar6 = lua_tostring_Index2adr();
      iVar4 = SStr_CmpNI(&DAT_00846960,uVar6,0x7fffffff);
      if (iVar4 != 0) {
        iVar2 = (&DAT_00b700f0)[uVar5];
      }
      else {
        iVar2 = (&DAT_00b6f098)[uVar5];
      }
      uVar5 = (uint)(iVar4 == 0);
      if (0 < iVar2) {
        local_10 = 0;
        local_c = 0;
        local_14 = 0;
        SpellHistory_PickLatestWindow_Cat0(&local_c,&local_10,&local_14);
        if (((local_14 == 0) || (local_10 == 0)) || (local_c == 0)) {
          uVar9 = 0;
          uVar7 = 0;
          uVar6 = 0;
          iVar4 = 0;
        }
        else {
          uVar9 = 0;
          uVar7 = 0;
          uVar6 = 0;
          iVar4 = thunk_ServerLink_TruncTickOrTsc(uVar5,0,0,0);
          iVar4 = (local_c + local_10) - iVar4;
        }
        iVar4 = Tooltip_SetSpell(iVar2,0,iVar4,uVar5,uVar6,uVar7,uVar9);
        if (iVar4 != 0) {
          lua_pushnumber(0,0x3ff00000);
          return 1;
        }
      }
      Lua_lua_pushnil();
      return 1;
    }
  }
  luaL_error(param_1,s_Invalid_spell_slot_in_SetSpell_00855290);
  return 0;
}

