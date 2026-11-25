
undefined4 __fastcall SetPetAction(undefined4 param_1)

{
  uint *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iVar6 = DAT_00c0d414;
  iVar4 = Lua_TypeFromIndex2adr();
  if (iVar4 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
    }
    else {
      cVar3 = (**(code **)(*piVar5 + 0x10))(iVar6);
      if (cVar3 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
  }
  iVar6 = lua_isnumber();
  if (iVar6 != 0) {
    lua_tonumber();
    iVar6 = TheTruncateItCalls();
    uVar7 = iVar6 - 1;
    if ((DAT_00b714a0 != 0 || DAT_00b714a4 != 0) && (uVar7 < 10)) {
      puVar1 = &DAT_00b71438 + uVar7;
      if ((puVar1 != (uint *)0x0) && (*puVar1 != 0)) {
        bVar2 = *(byte *)((int)&DAT_00b71438 + uVar7 * 4 + 3);
        local_c = 0;
        local_8 = 0;
        local_10 = 0;
        if (((((bVar2 & 0x3f) == 0) || (5 < (bVar2 & 0x3f))) ||
            (SpellHistory_PickLatestWindow_Cat0(&local_8,&local_c,&local_10), local_10 == 0)) ||
           ((local_c == 0 || (local_8 == 0)))) {
          Tooltip_SetSpell(*puVar1 & 0xffff,0,0,1,1,0,0);
        }
        else {
          uVar7 = *puVar1;
          uVar11 = 0;
          uVar10 = 0;
          uVar9 = 1;
          uVar8 = 1;
          iVar6 = thunk_ServerLink_TruncTickOrTsc(1,1,0,0);
          iVar6 = Tooltip_SetSpell(uVar7 & 0xffff,0,(local_8 + local_c) - iVar6,uVar8,uVar9,uVar10,
                               uVar11);
          if (iVar6 != 0) {
            lua_pushnumber(0,0x3ff00000);
            return 1;
          }
        }
      }
    }
    Lua_lua_pushnil();
    return 1;
  }
  luaL_error(param_1,s_Usage__SetPetAction_slot__00855220);
  Lua_lua_pushnil();
  return 1;
}

