
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Button_SetHighlightTextColor(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  char *pcVar10;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_00cf4d88 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4d88 = DAT_00ceef6c;
  }
  iVar8 = DAT_00cf4d88;
  iVar6 = Lua_TypeFromIndex2adr();
  if (iVar6 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar7 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar7 == (int *)0x0) {
      pcVar10 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar7 + 0x10))(iVar8);
      if (cVar1 != '\0') goto LAB_0078166b;
      pcVar10 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar10 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar10);
LAB_0078166b:
  local_14 = 0;
  fVar9 = (float10)lua_tonumber();
  if ((float10)DAT_007ffd74 <= fVar9) {
    if ((float10)_DAT_007ff9d8 <= fVar9) {
      local_8 = 1.0;
    }
    else {
      local_8 = (float)fVar9;
    }
  }
  else {
    local_8 = 0.0;
  }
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
    if (fVar9 < (float10)_DAT_007ff9d8) {
      local_10 = (float)fVar9;
    }
    else {
      local_10 = 1.0;
    }
  }
  else {
    local_10 = 0.0;
  }
  iVar8 = lua_isnumber();
  if (iVar8 != 0) {
    lua_tonumber();
  }
  uVar2 = TheTruncateItCalls();
  uVar3 = TheTruncateItCalls();
  uVar4 = TheTruncateItCalls();
  uVar5 = TheTruncateItCalls();
  local_14 = CONCAT31(CONCAT21(CONCAT11(uVar2,uVar3),uVar4),uVar5);
  Button_SetHighlightTextColor_Store(&local_14);
  return 0;
}

