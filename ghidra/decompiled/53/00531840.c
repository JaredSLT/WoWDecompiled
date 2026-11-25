
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GameTooltip_AddDoubleLine(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  float10 fVar10;
  char *pcVar11;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  float local_10;
  float local_c;
  int *local_8;
  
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
      pcVar11 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar5 + 0x10))(iVar6);
      local_8 = piVar5;
      if (cVar1 != '\0') goto LAB_005318d5;
      pcVar11 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar11 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar11);
  local_8 = (int *)0x0;
LAB_005318d5:
  local_20 = 0;
  local_1c = 0;
  local_18 = DAT_00c0d3e8;
  local_14 = DAT_00c0d3e8;
  iVar6 = Lua_TypeTagIs3Or4();
  if (iVar6 != 0) {
    local_20 = lua_tostring_Index2adr();
  }
  iVar6 = Lua_TypeTagIs3Or4();
  if (iVar6 != 0) {
    local_1c = lua_tostring_Index2adr();
  }
  iVar6 = lua_isnumber();
  if (iVar6 != 0) {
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
    lua_tonumber();
    uVar7 = TheTruncateItCalls();
    bVar2 = TheTruncateItCalls();
    bVar3 = TheTruncateItCalls();
    local_18 = ((uVar7 & 0xff | 0xffffff00) << 8 | (uint)bVar2) << 8 | (uint)bVar3;
  }
  iVar6 = lua_isnumber();
  if (iVar6 != 0) {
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
    lua_tonumber();
    uVar7 = TheTruncateItCalls();
    uVar8 = TheTruncateItCalls();
    bVar2 = TheTruncateItCalls();
    local_14 = ((uVar7 & 0xff | 0xffffff00) << 8 | uVar8 & 0xff) << 8 | (uint)bVar2;
  }
  uVar9 = FrameScript_CoerceEnabled(0);
  GameTooltip_AppendDoubleFontLine(local_20,local_1c,&local_18,&local_14,uVar9);
  return 0;
}

