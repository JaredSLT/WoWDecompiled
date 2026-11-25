
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FrameScript_SetBackdropBorderColor(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  float10 fVar9;
  char *pcVar10;
  uint local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar6 = DAT_00cf0c10;
  iVar5 = Lua_TypeFromIndex2adr();
  if (iVar5 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar8 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar8 == (int *)0x0) {
      pcVar10 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar8 + 0x10))(iVar6);
      if (cVar1 != '\0') goto LAB_0077815b;
      pcVar10 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar10 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar10);
  piVar8 = (int *)0x0;
LAB_0077815b:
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
  iVar6 = lua_isnumber();
  if (iVar6 != 0) {
    lua_tonumber();
  }
  uVar2 = TheTruncateItCalls();
  uVar3 = TheTruncateItCalls();
  uVar4 = TheTruncateItCalls();
  uVar7 = TheTruncateItCalls();
  local_14 = (uint)CONCAT21(CONCAT11(uVar2,uVar3),uVar4) << 8 | uVar7 & 0xff;
  if (piVar8[0x6b] != 0) {
    Backdrop_StoreByte64ColorApplyChildren(&local_14);
  }
  return 0;
}

