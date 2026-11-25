
undefined4 __fastcall FrameScript_SetAllPoints(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int *local_8;
  
  if (DAT_00cf0c3c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c3c = DAT_00ceef6c;
  }
  iVar5 = DAT_00cf0c3c;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    local_8 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (local_8 == (int *)0x0) {
      pcVar8 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar2 = (**(code **)(*local_8 + 0x10))(iVar5);
      if (cVar2 != '\0') goto LAB_007a29d3;
      pcVar8 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar8 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar8);
  local_8 = (int *)0x0;
LAB_007a29d3:
  piVar1 = local_8 + 9;
  piVar4 = (int *)(**(code **)(local_8[9] + 0xc))();
  iVar5 = Lua_TypeTagIs3Or4();
  if (iVar5 == 0) {
    iVar5 = Lua_TypeFromIndex2adr();
    if (iVar5 == 5) {
      luaH_getnum_CopyFourAdvanceTop(0);
      iVar5 = lua_touserdata();
      if (iVar5 == 0) {
        Lua_lua_settop();
        piVar4 = (int *)0x0;
      }
      else {
        Lua_lua_settop();
        piVar4 = (int *)(iVar5 + 0x24);
      }
    }
    else {
      iVar5 = Lua_TypeFromIndex2adr();
      if (iVar5 == 0) {
        piVar4 = DAT_00cf0bd8;
      }
    }
  }
  else {
    uVar6 = lua_tostring_Index2adr();
    piVar4 = (int *)(**(code **)(*piVar1 + 0x28))(uVar6);
  }
  if (piVar4 == (int *)0x0) {
    iVar5 = (**(code **)(*local_8 + 4))();
    if (iVar5 == 0) {
      pcVar8 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar8 = (char *)(**(code **)(*local_8 + 4))();
    }
    uVar6 = lua_tostring_Index2adr();
    luaL_error(param_1,s__s_SetAllPoints____Couldn_t_find_0087cd84,pcVar8,uVar6);
    return 0;
  }
  if (piVar4 != piVar1) {
    iVar5 = CSimpleFrame_FindLayerChildIdRecursive(piVar1);
    if (iVar5 == 0) {
      SetAllPoints(piVar4,1);
      return 0;
    }
    iVar5 = (**(code **)(piVar4[-9] + 4))();
    if (iVar5 == 0) {
      pcVar8 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar8 = (char *)(**(code **)(piVar4[-9] + 4))();
    }
    iVar5 = (**(code **)(*local_8 + 4))();
    if (iVar5 == 0) {
      pcVar7 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar7 = (char *)(**(code **)(*local_8 + 4))();
    }
    luaL_error(param_1,s__s_SetAllPoints_____s_is_depende_0087cd28,pcVar7,pcVar8);
    return 0;
  }
  iVar5 = (**(code **)(*local_8 + 4))();
  if (iVar5 == 0) {
    luaL_error(param_1,s__s_SetAllPoints____trying_to_anc_0087cd54,s_<unnamed>_0084c7f0);
    return 0;
  }
  uVar6 = (**(code **)(*local_8 + 4))();
  luaL_error(param_1,s__s_SetAllPoints____trying_to_anc_0087cd54,uVar6);
  return 0;
}

