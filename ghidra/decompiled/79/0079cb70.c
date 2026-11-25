
undefined4 __fastcall FontString_SetAlpha(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 local_8;
  
  if (DAT_00cf2ccc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf2ccc = DAT_00ceef6c;
  }
  iVar4 = DAT_00cf2ccc;
  local_8 = param_1;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar5 + 0x10))(iVar4);
      if (cVar1 != '\0') goto LAB_0079cbf9;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
  piVar5 = (int *)0x0;
LAB_0079cbf9:
  iVar4 = lua_isnumber();
  if (iVar4 != 0) {
    local_8 = 0;
    UiRegion_ReadPackedColor(&local_8);
    lua_tonumber();
    uVar2 = TheTruncateItCalls();
    local_8 = CONCAT13(uVar2,(undefined3)local_8);
    GfxColorTex_ApplyRgbaIfChanged(&local_8);
    return 0;
  }
  iVar4 = (**(code **)(*piVar5 + 4))();
  if (iVar4 == 0) {
    pcVar6 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar6 = (char *)(**(code **)(*piVar5 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetAlpha_alpha__0087c51c,pcVar6);
  return 0;
}

