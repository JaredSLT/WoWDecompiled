
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall SetText(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  float10 fVar11;
  char *pcVar12;
  uint local_18;
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iVar6 = DAT_00c0d414;
  iVar5 = Lua_TypeFromIndex2adr();
  if (iVar5 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar10 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar10 == (int *)0x0) {
      pcVar12 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar10 + 0x10))(iVar6);
      if (cVar1 != '\0') goto LAB_00531c1b;
      pcVar12 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar12 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar12);
  piVar10 = (int *)0x0;
LAB_00531c1b:
  local_8 = piVar10;
  iVar6 = Lua_TypeTagIs3Or4();
  if (iVar6 == 0) {
    luaL_error(param_1,s_Usage__SetText__text_____color___00855184);
    return 0;
  }
  uVar7 = lua_tostring_Index2adr();
  local_18 = DAT_00c0d3e8;
  iVar6 = lua_isnumber();
  if (iVar6 != 0) {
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
        local_10 = 1.0;
      }
      else {
        local_10 = (float)fVar11;
      }
    }
    else {
      local_10 = 0.0;
    }
    fVar11 = (float10)lua_tonumber();
    if ((float10)DAT_007ffd74 <= fVar11) {
      if ((float10)_DAT_007ff9d8 <= fVar11) {
        local_14 = 1.0;
      }
      else {
        local_14 = (float)fVar11;
      }
    }
    else {
      local_14 = 0.0;
    }
    iVar6 = lua_isnumber();
    if (iVar6 != 0) {
      lua_tonumber();
    }
    uVar2 = TheTruncateItCalls();
    uVar3 = TheTruncateItCalls();
    uVar4 = TheTruncateItCalls();
    uVar8 = TheTruncateItCalls();
    local_18 = (uint)CONCAT21(CONCAT11(uVar2,uVar3),uVar4) << 8 | uVar8 & 0xff;
    piVar10 = local_8;
  }
  uVar9 = FrameScript_CoerceEnabled(0);
  GameTooltip_ResetLineFields();
  GameTooltip_AppendLineLeftNull(uVar7,&local_18,uVar9);
  piVar10[0x34] = 1;
  (**(code **)(*piVar10 + 0x88))();
  return 0;
}

