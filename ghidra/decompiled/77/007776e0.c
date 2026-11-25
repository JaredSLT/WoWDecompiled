
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall CSimpleFrameScript_SetBackdrop(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  float10 fVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar4 = DAT_00cf0c10;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      local_8 = piVar3;
      if (cVar1 != '\0') goto LAB_00777786;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
    luaL_error(param_1,pcVar6);
    local_8 = (int *)0x0;
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    local_8 = (int *)0x0;
  }
LAB_00777786:
  piVar3 = local_8;
  iVar4 = Lua_TypeFromIndex2adr();
  if (iVar4 == 0) {
    CSimpleFrame_ReplaceBackdrop(0);
    return 0;
  }
  iVar4 = Lua_TypeFromIndex2adr();
  if (iVar4 == 5) {
    iVar4 = SMem3_AllocThenZeroIfFlag8(0x68,s_E__build_buildWoW_ENGINE_Source__00879504,0x32f,0);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = ZeroKey_CtorTwoRepsStoreMinus1();
    }
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    local_18 = (float)lua_tostring_Index2adr();
    Lua_lua_settop();
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    pcVar6 = (char *)lua_tostring_Index2adr();
    Lua_lua_settop();
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    local_14 = (float)FrameScript_CoerceEnabled(0);
    Lua_lua_settop();
    if ((pcVar6 == (char *)0x0) || (local_c = 3.57331e-43, *pcVar6 == '\0')) {
      local_c = 0.0;
    }
    ZeroKey_AssignOrEmptyRep(local_18);
    *(float *)(iVar4 + 0x3c) = local_c;
    *(float *)(iVar4 + 0x40) = local_14;
    ZeroKey_AssignOrEmptyRep(pcVar6);
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      fVar7 = (float10)lua_tonumber();
      local_18 = (float)fVar7;
      fVar7 = (float10)GetScreenWidth_LoadAspectTimes075();
      fVar7 = (float10)GetScreenWidth_MulByScaleX((float)((float10)local_18 / (fVar7 * (float10)_DAT_007ffd68)));
      *(float *)(iVar4 + 0x4c) = (float)fVar7;
    }
    Lua_lua_settop();
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      fVar7 = (float10)lua_tonumber();
      local_18 = (float)fVar7;
      fVar7 = (float10)GetScreenWidth_LoadAspectTimes075();
      fVar7 = (float10)GetScreenWidth_MulByScaleX((float)((float10)local_18 / (fVar7 * (float10)_DAT_007ffd68)));
      *(float *)(iVar4 + 0x48) = (float)fVar7;
    }
    Lua_lua_settop();
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    iVar2 = Lua_TypeFromIndex2adr();
    if (iVar2 == 5) {
      local_c = 0.0;
      local_10 = 0.0;
      local_14 = 0.0;
      local_18 = 0.0;
      Lua_PushCStringOrNil();
      luaV_gettable_ReplaceSlot();
      iVar2 = lua_isnumber();
      if (iVar2 != 0) {
        fVar7 = (float10)lua_tonumber();
        local_c = (float)fVar7;
        fVar7 = (float10)GetScreenWidth_LoadAspectTimes075();
        fVar7 = (float10)GetScreenWidth_MulByScaleX((float)((float10)local_c / (fVar7 * (float10)_DAT_007ffd68)));
        local_c = (float)fVar7;
      }
      Lua_lua_settop();
      Lua_PushCStringOrNil();
      luaV_gettable_ReplaceSlot();
      iVar2 = lua_isnumber();
      if (iVar2 != 0) {
        fVar7 = (float10)lua_tonumber();
        local_10 = (float)fVar7;
        fVar7 = (float10)GetScreenWidth_LoadAspectTimes075();
        fVar7 = (float10)GetScreenWidth_MulByScaleX((float)((float10)local_10 / (fVar7 * (float10)_DAT_007ffd68)))
        ;
        local_10 = (float)fVar7;
      }
      Lua_lua_settop();
      Lua_PushCStringOrNil();
      luaV_gettable_ReplaceSlot();
      iVar2 = lua_isnumber();
      if (iVar2 != 0) {
        fVar7 = (float10)lua_tonumber();
        local_14 = (float)fVar7;
        fVar7 = (float10)GetScreenWidth_LoadAspectTimes075();
        fVar7 = (float10)GetScreenWidth_MulByScaleX((float)((float10)local_14 / (fVar7 * (float10)_DAT_007ffd68)))
        ;
        local_14 = (float)fVar7;
      }
      Lua_lua_settop();
      Lua_PushCStringOrNil();
      luaV_gettable_ReplaceSlot();
      iVar2 = lua_isnumber();
      if (iVar2 != 0) {
        fVar7 = (float10)lua_tonumber();
        local_18 = (float)fVar7;
        fVar7 = (float10)GetScreenWidth_LoadAspectTimes075();
        fVar7 = (float10)GetScreenWidth_MulByScaleX((float)((float10)local_18 / (fVar7 * (float10)_DAT_007ffd68)))
        ;
        local_18 = (float)fVar7;
      }
      Lua_lua_settop();
      *(float *)(iVar4 + 0x58) = local_c;
      *(float *)(iVar4 + 0x5c) = local_10;
      *(float *)(iVar4 + 0x50) = local_14;
      *(float *)(iVar4 + 0x54) = local_18;
    }
    Lua_lua_settop();
    CSimpleFrame_ReplaceBackdrop(iVar4);
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    iVar4 = CLayoutFrame_CopyCachedRect(&local_28);
    if (iVar4 != 0) {
      Backdrop_ApplyTextureAndColors(&local_28);
    }
    return 0;
  }
  iVar4 = (**(code **)(*piVar3 + 4))();
  if (iVar4 == 0) {
    luaL_error(param_1,s_Usage___s_SetBackdrop_nil_or__bg_008798a8,s_<unnamed>_0084c7f0);
    return 0;
  }
  uVar5 = (**(code **)(*piVar3 + 4))();
  luaL_error(param_1,s_Usage___s_SetBackdrop_nil_or__bg_008798a8,uVar5);
  return 0;
}

