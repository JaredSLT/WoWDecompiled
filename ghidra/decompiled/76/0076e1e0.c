
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FrameScript_SetLight(undefined4 param_1)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  float10 fVar11;
  undefined1 local_a0 [8];
  int local_98;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_40;
  float local_2c;
  uint local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int *local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_00cf0c5c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c5c = DAT_00ceef6c;
  }
  iVar8 = DAT_00cf0c5c;
  iVar6 = Lua_TypeFromIndex2adr();
  if (iVar6 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar7 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar7 == (int *)0x0) {
      pcVar9 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar2 = (**(code **)(*piVar7 + 0x10))(iVar8);
      local_14 = piVar7;
      if (cVar2 != '\0') goto LAB_0076e289;
      pcVar9 = s_Wrong_object_type_for_member_fun_00847e98;
    }
    luaL_error(param_1,pcVar9);
    local_14 = (int *)0x0;
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    local_14 = (int *)0x0;
  }
LAB_0076e289:
  piVar7 = local_14;
  iVar8 = lua_isnumber();
  if (iVar8 != 0) {
    M2Light_ResetDefaults();
    lua_tonumber();
    iVar8 = TheTruncateItCalls();
    LightRec_SetEnabledAndLink(iVar8 != 0);
    if (local_40 == 0) {
      thunk_LightRec_Unlink64();
      return 0;
    }
    iVar8 = lua_isnumber();
    if ((((iVar8 != 0) && (iVar8 = lua_isnumber(), iVar8 != 0)) &&
        (iVar8 = lua_isnumber(), iVar8 != 0)) &&
       ((iVar8 = lua_isnumber(), iVar8 != 0 && (iVar8 = lua_isnumber(), iVar8 != 0)))) {
      lua_tonumber();
      iVar8 = TheTruncateItCalls();
      LightRec_StoreTypeAndRelink(iVar8 != 0);
      if (local_98 == 1) {
        fVar11 = (float10)lua_tonumber();
        local_c = (float)fVar11;
        fVar11 = (float10)lua_tonumber();
        local_8 = (float)fVar11;
        fVar11 = (float10)lua_tonumber();
        local_1c = local_8;
        local_20 = (float)fVar11;
        local_18 = local_c;
        LightRec_SetPosAndRelink(&local_20);
      }
      else {
        fVar11 = (float10)lua_tonumber();
        local_c = (float)fVar11;
        fVar11 = (float10)lua_tonumber();
        local_8 = (float)fVar11;
        fVar11 = (float10)lua_tonumber();
        local_1c = local_8;
        local_20 = (float)fVar11;
        local_18 = local_c;
        CharacterModelBase_CopyNormalizeVec3(&local_20);
      }
      fVar11 = (float10)lua_tonumber();
      local_10 = (float)fVar11;
      local_28 = 0xffffffff;
      if (((_DAT_008029d4 <= ABS(local_10)) && (iVar8 = lua_isnumber(), iVar8 != 0)) &&
         ((iVar8 = lua_isnumber(), iVar8 != 0 && (iVar8 = lua_isnumber(), iVar8 != 0)))) {
        fVar11 = (float10)lua_tonumber();
        if ((float10)DAT_007ffd74 <= fVar11) {
          if ((float10)_DAT_007ff9d8 <= fVar11) {
            local_8 = 1.0;
          }
          else {
            local_8 = (float)fVar11;
          }
        }
        else {
          local_8 = 0.0;
        }
        fVar11 = (float10)lua_tonumber();
        if ((float10)DAT_007ffd74 <= fVar11) {
          if ((float10)_DAT_007ff9d8 <= fVar11) {
            local_c = 1.0;
          }
          else {
            local_c = (float)fVar11;
          }
        }
        else {
          local_c = 0.0;
        }
        fVar11 = (float10)lua_tonumber();
        if ((float10)DAT_007ffd74 <= fVar11) {
          if ((float10)_DAT_007ff9d8 <= fVar11) {
            local_24 = 1.0;
          }
          else {
            local_24 = (float)fVar11;
          }
        }
        else {
          local_24 = 0.0;
        }
        TheTruncateItCalls_PackBeU32(0x3f800000,local_8,local_c,local_24);
      }
      local_8 = (float)(local_28 & 0xff);
      local_2c = (float)(int)local_8 * _DAT_008026c8;
      local_70 = (float)(local_28 >> 0x10 & 0xff) * _DAT_008026c8 * local_10;
      local_6c = (float)(local_28 >> 8 & 0xff) * _DAT_008026c8 * local_10;
      local_68 = local_2c * local_10;
      local_20 = local_70;
      local_1c = local_6c;
      local_18 = local_68;
      iVar8 = lua_isnumber();
      if (iVar8 != 0) {
        fVar11 = (float10)lua_tonumber();
        local_10 = (float)fVar11;
        uVar10 = 0xffffffff;
        local_8 = -NAN;
        if ((((_DAT_008029d4 <= ABS(local_10)) && (iVar8 = lua_isnumber(), iVar8 != 0)) &&
            (iVar8 = lua_isnumber(), iVar8 != 0)) && (iVar8 = lua_isnumber(), iVar8 != 0)) {
          fVar11 = (float10)lua_tonumber();
          if ((float10)DAT_007ffd74 <= fVar11) {
            if ((float10)_DAT_007ff9d8 <= fVar11) {
              local_8 = 1.0;
            }
            else {
              local_8 = (float)fVar11;
            }
          }
          else {
            local_8 = 0.0;
          }
          fVar11 = (float10)lua_tonumber();
          if ((float10)DAT_007ffd74 <= fVar11) {
            if ((float10)_DAT_007ff9d8 <= fVar11) {
              local_c = 1.0;
            }
            else {
              local_c = (float)fVar11;
            }
          }
          else {
            local_c = 0.0;
          }
          lua_tonumber();
          uVar3 = TheTruncateItCalls();
          uVar4 = TheTruncateItCalls();
          uVar5 = TheTruncateItCalls();
          uVar10 = (uint)CONCAT21(CONCAT11(uVar3,uVar4),uVar5);
          local_8 = (float)uVar10;
        }
        uVar1 = (uint)local_8 >> 0x10;
        local_8 = (float)(uVar10 & 0xff);
        local_2c = (float)(int)local_8 * _DAT_008026c8;
        local_64 = (float)(uVar1 & 0xff) * _DAT_008026c8 * local_10;
        local_60 = (float)(uVar10 >> 8 & 0xff) * _DAT_008026c8 * local_10;
        local_5c = local_2c * local_10;
        local_20 = local_64;
        local_1c = local_60;
        local_18 = local_5c;
      }
      FrameScript_SetLight_Copy27Dwords(local_a0);
      thunk_LightRec_Unlink64();
      return 0;
    }
    thunk_LightRec_Unlink64();
  }
  iVar8 = (**(code **)(*piVar7 + 4))();
  if (iVar8 == 0) {
    pcVar9 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar9 = (char *)(**(code **)(*piVar7 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetLight_enabled___omn_00878c00,pcVar9);
  return 0;
}

