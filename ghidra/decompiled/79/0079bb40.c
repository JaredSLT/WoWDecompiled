
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Texture_SetTexture(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  if (DAT_00cf4cdc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4cdc = DAT_00ceef6c;
  }
  iVar7 = DAT_00cf4cdc;
  iVar6 = Lua_TypeFromIndex2adr();
  if (iVar6 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar9 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar9 == (int *)0x0) {
      pcVar13 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar9 + 0x10))(iVar7);
      if (cVar1 != '\0') goto LAB_0079bbcb;
      pcVar13 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar13 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar13);
  piVar9 = (int *)0x0;
LAB_0079bbcb:
  local_8 = piVar9;
  iVar7 = lua_isnumber();
  if (iVar7 != 0) {
    local_18 = 0;
    fVar10 = (float10)lua_tonumber();
    if ((float10)DAT_007ffd74 <= fVar10) {
      if ((float10)_DAT_007ff9d8 <= fVar10) {
        local_c = 1.0;
      }
      else {
        local_c = (float)fVar10;
      }
    }
    else {
      local_c = 0.0;
    }
    fVar10 = (float10)lua_tonumber();
    if ((float10)DAT_007ffd74 <= fVar10) {
      if ((float10)_DAT_007ff9d8 <= fVar10) {
        local_10 = 1.0;
      }
      else {
        local_10 = (float)fVar10;
      }
    }
    else {
      local_10 = 0.0;
    }
    fVar10 = (float10)lua_tonumber();
    if ((float10)DAT_007ffd74 <= fVar10) {
      if (fVar10 < (float10)_DAT_007ff9d8) {
        local_14 = (float)fVar10;
      }
      else {
        local_14 = 1.0;
      }
    }
    else {
      local_14 = 0.0;
    }
    iVar7 = lua_isnumber();
    if (iVar7 != 0) {
      lua_tonumber();
    }
    uVar2 = TheTruncateItCalls();
    uVar3 = TheTruncateItCalls();
    uVar4 = TheTruncateItCalls();
    uVar5 = TheTruncateItCalls();
    local_18 = CONCAT31(CONCAT21(CONCAT11(uVar2,uVar3),uVar4),uVar5);
    CSimpleFrame_SetSolidTextureCC(&local_18);
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  iVar7 = Lua_TypeTagIs3Or4();
  uVar14 = 0;
  if (iVar7 == 0) {
    CSimpleTexture_LoadPathOrKeepCc(0,0,DAT_00878cf0,0);
  }
  else {
    uVar11 = 0;
    uVar12 = DAT_00878cf0;
    uVar8 = lua_tostring_Index2adr(0,DAT_00878cf0);
    iVar7 = CSimpleTexture_LoadPathOrKeepCc(uVar8,uVar11,uVar12,uVar14);
    if (iVar7 == 0) {
      Lua_lua_pushnil();
      return 1;
    }
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

