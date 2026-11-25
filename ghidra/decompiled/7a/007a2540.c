
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FrameScript_SetPoint(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  char *pcVar11;
  undefined4 local_1c;
  float local_14;
  float local_10;
  int *local_8;
  
  if (DAT_00cf0c3c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c3c = DAT_00ceef6c;
  }
  iVar4 = DAT_00cf0c3c;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar8 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar8 == (int *)0x0) {
      pcVar11 = s_Attempt_to_find__this__in_non_fr_00847ec0;
      goto LAB_007a25c0;
    }
    cVar2 = (**(code **)(*piVar8 + 0x10))(iVar4);
    if (cVar2 == '\0') {
      pcVar11 = s_Wrong_object_type_for_member_fun_00847e98;
      goto LAB_007a25c0;
    }
  }
  else {
    pcVar11 = s_Attempt_to_find__this__in_non_ta_00847ef8;
LAB_007a25c0:
    luaL_error(param_1,pcVar11);
    piVar8 = (int *)0x0;
  }
  iVar4 = Lua_TypeTagIs3Or4();
  if ((iVar4 == 0) ||
     ((((iVar4 = Lua_TypeFromIndex2adr(), iVar4 != 4 && (iVar4 = Lua_TypeFromIndex2adr(), iVar4 != 5)) &&
       (iVar4 = Lua_TypeFromIndex2adr(), iVar4 != 0)) && (iVar4 = Lua_TypeFromIndex2adr(), iVar4 != 3)))) {
    iVar4 = (**(code **)(*piVar8 + 4))();
    if (iVar4 == 0) {
      pcVar11 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar11 = (char *)(**(code **)(*piVar8 + 4))();
    }
    luaL_error(param_1,s_Usage___s_SetPoint__point_____re_0087cc28,pcVar11);
    return 0;
  }
  piVar1 = piVar8 + 9;
  piVar5 = (int *)(**(code **)(piVar8[9] + 0xc))();
  local_14 = 0.0;
  local_10 = 0.0;
  lua_tostring_Index2adr();
  iVar4 = FrameXML_LookupAnchorPoint();
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*piVar8 + 4))();
    if (iVar4 != 0) {
      uVar6 = (**(code **)(*piVar8 + 4))();
      luaL_error(param_1,s__s_SetPoint____Unknown_region_po_0087cd04,uVar6);
      return 0;
    }
    goto LAB_007a285f;
  }
  iVar4 = Lua_TypeFromIndex2adr();
  if (iVar4 == 4) {
    uVar6 = lua_tostring_Index2adr();
    local_8 = (int *)(**(code **)(*piVar1 + 0x28))(uVar6);
LAB_007a2718:
    piVar5 = local_8;
  }
  else {
    iVar4 = Lua_TypeFromIndex2adr();
    if (iVar4 == 5) {
      luaH_getnum_CopyFourAdvanceTop(0);
      iVar4 = lua_touserdata();
      if (iVar4 == 0) {
        local_8 = (int *)0x0;
        Lua_lua_settop();
      }
      else {
        local_8 = (int *)(iVar4 + 0x24);
        Lua_lua_settop();
      }
      goto LAB_007a2718;
    }
    iVar4 = Lua_TypeFromIndex2adr();
    local_8 = DAT_00cf0bd8;
    if (iVar4 == 0) goto LAB_007a2718;
  }
  local_8 = piVar5;
  if (local_8 == (int *)0x0) {
    iVar4 = (**(code **)(*piVar8 + 4))();
    if (iVar4 == 0) {
      pcVar11 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar11 = (char *)(**(code **)(*piVar8 + 4))();
    }
    uVar6 = lua_tostring_Index2adr();
    luaL_error(param_1,s__s_SetPoint____Couldn_t_find_reg_0087ccd4,pcVar11,uVar6);
    return 0;
  }
  if (local_8 == piVar1) {
    iVar4 = (**(code **)(*piVar8 + 4))();
    if (iVar4 == 0) {
      luaL_error(param_1,s__s_SetPoint____trying_to_anchor_t_0087cca8,s_<unnamed>_0084c7f0);
      return 0;
    }
    uVar6 = (**(code **)(*piVar8 + 4))();
    luaL_error(param_1,s__s_SetPoint____trying_to_anchor_t_0087cca8,uVar6);
    return 0;
  }
  iVar4 = CSimpleFrame_FindLayerChildIdRecursive(piVar1);
  if (iVar4 != 0) {
    iVar4 = (**(code **)(local_8[-9] + 4))();
    if (iVar4 == 0) {
      pcVar11 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar11 = (char *)(**(code **)(local_8[-9] + 4))();
    }
    iVar4 = (**(code **)(*piVar8 + 4))();
    if (iVar4 == 0) {
      pcVar7 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar7 = (char *)(**(code **)(*piVar8 + 4))();
    }
    luaL_error(param_1,s__s_SetPoint_____s_is_dependent_o_0087cc80,pcVar7,pcVar11);
    return 0;
  }
  iVar4 = Lua_TypeFromIndex2adr();
  if (iVar4 == 4) {
    lua_tostring_Index2adr();
    iVar4 = FrameXML_LookupAnchorPoint();
    if (iVar4 == 0) {
      iVar4 = (**(code **)(*piVar8 + 4))();
      if (iVar4 != 0) {
        uVar6 = (**(code **)(*piVar8 + 4))();
        luaL_error(param_1,s__s_SetPoint____Unknown_region_po_0087cd04,uVar6);
        return 0;
      }
LAB_007a285f:
      luaL_error(param_1,s__s_SetPoint____Unknown_region_po_0087cd04,s_<unnamed>_0084c7f0);
      return 0;
    }
  }
  iVar4 = lua_isnumber();
  if ((iVar4 != 0) && (iVar4 = lua_isnumber(), iVar4 != 0)) {
    fVar9 = (float10)lua_tonumber();
    fVar10 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar9 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar9 / (fVar10 * (float10)_DAT_007ffd68))
                                 );
    local_14 = (float)fVar9;
    fVar9 = (float10)lua_tonumber();
    fVar10 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar9 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar9 / (fVar10 * (float10)_DAT_007ffd68))
                                 );
    local_10 = (float)fVar9;
  }
  CLayoutFrame_SetPoint(local_1c,local_8,local_1c,local_14,local_10,1);
  return 0;
}

