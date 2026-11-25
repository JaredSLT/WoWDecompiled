
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GameTooltip_AddLine(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  float10 fVar9;
  char *pcVar10;
  undefined4 local_18;
  uint local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iVar5 = DAT_00c0d414;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar10 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar4 + 0x10))(iVar5);
      local_8 = piVar4;
      if (cVar1 != '\0') goto LAB_005316c5;
      pcVar10 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar10 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar10);
  local_8 = (int *)0x0;
LAB_005316c5:
  local_14 = DAT_00c0d3e8;
  local_18 = 0;
  iVar5 = Lua_TypeTagIs3Or4();
  if (iVar5 != 0) {
    local_18 = lua_tostring_Index2adr();
  }
  iVar5 = lua_isnumber();
  if (iVar5 != 0) {
    fVar9 = (float10)lua_tonumber();
    if ((float10)DAT_007ffd74 <= fVar9) {
      if ((float10)_DAT_007ff9d8 <= fVar9) {
        local_c = 1.0;
      }
      else {
        local_c = (float)fVar9;
      }
    }
    else {
      local_c = 0.0;
    }
    fVar9 = (float10)lua_tonumber();
    if ((float10)DAT_007ffd74 <= fVar9) {
      if ((float10)_DAT_007ff9d8 <= fVar9) {
        local_10 = 1.0;
      }
      else {
        local_10 = (float)fVar9;
      }
    }
    else {
      local_10 = 0.0;
    }
    lua_tonumber();
    uVar6 = TheTruncateItCalls();
    bVar2 = TheTruncateItCalls();
    uVar7 = TheTruncateItCalls();
    local_14 = ((uVar6 & 0xff | 0xffffff00) << 8 | (uint)bVar2) << 8 | uVar7 & 0xff;
  }
  uVar8 = FrameScript_CoerceEnabled(0);
  GameTooltip_AppendLineLeftNull(local_18,&local_14,uVar8);
  return 0;
}

