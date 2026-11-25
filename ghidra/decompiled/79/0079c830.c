
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FontString_SetVertexColor(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  float10 fVar9;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  if (DAT_00cf2ccc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf2ccc = DAT_00ceef6c;
  }
  iVar6 = DAT_00cf2ccc;
  iVar5 = Lua_TypeFromIndex2adr();
  if (iVar5 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar8 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar8 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      piVar8 = (int *)0x0;
    }
    else {
      cVar1 = (**(code **)(*piVar8 + 0x10))(iVar6);
      if (cVar1 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
        piVar8 = (int *)0x0;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piVar8 = (int *)0x0;
  }
  local_1c = 0;
  local_8 = piVar8;
  UiRegion_ReadPackedColor(&local_1c);
  local_18 = 0;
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
  fVar9 = (float10)lua_tonumber();
  if ((float10)DAT_007ffd74 <= fVar9) {
    if (fVar9 < (float10)_DAT_007ff9d8) {
      local_14 = (float)fVar9;
    }
    else {
      local_14 = 1.0;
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
  uVar7 = TheTruncateItCalls();
  bVar4 = TheTruncateItCalls();
  local_18 = ((uint)CONCAT11(uVar2,uVar3) << 8 | uVar7 & 0xff) << 8 | (uint)bVar4;
  iVar6 = lua_isnumber();
  piVar8 = local_8;
  if (iVar6 == 0) {
    local_18 = CONCAT13(local_1c._3_1_,(undefined3)local_18);
  }
  GfxColorTex_ApplyRgbaIfChanged(&local_18);
  piVar8[0x35] = piVar8[0x35] & 0xfffffffb;
  return 0;
}

