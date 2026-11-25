
undefined4 __fastcall Button_SetFontString(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  
  if (DAT_00cf4d88 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4d88 = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf4d88;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar6 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar6 == (int *)0x0) {
      pcVar7 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar6 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_00780ae9;
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
  piVar6 = (int *)0x0;
LAB_00780ae9:
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 != 5) {
    iVar3 = (**(code **)(*piVar6 + 4))();
    if (iVar3 == 0) {
      pcVar7 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar7 = (char *)(**(code **)(*piVar6 + 4))();
    }
    luaL_error(param_1,s_Usage___s_SetFontString_fontstri_0087a100,pcVar7);
    return 0;
  }
  luaH_getnum_CopyFourAdvanceTop(0);
  piVar4 = (int *)lua_touserdata();
  Lua_lua_settop();
  if (piVar4 == (int *)0x0) {
    iVar3 = (**(code **)(*piVar6 + 4))();
    if (iVar3 != 0) {
      uVar5 = (**(code **)(*piVar6 + 4))();
      luaL_error(param_1,s__s_SetFontString____Couldn_t_fin_0087a160,uVar5);
      return 0;
    }
    luaL_error(param_1,s__s_SetFontString____Couldn_t_fin_0087a160,s_<unnamed>_0084c7f0);
    return 0;
  }
  if (DAT_00cf2ccc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf2ccc = DAT_00ceef6c;
  }
  cVar1 = (**(code **)(*piVar4 + 0x10))(DAT_00cf2ccc);
  if (cVar1 == '\0') {
    iVar3 = (**(code **)(*piVar6 + 4))();
    if (iVar3 != 0) {
      uVar5 = (**(code **)(*piVar6 + 4))();
      luaL_error(param_1,s__s_SetFontString____Wrong_object_0087a124,uVar5);
      return 0;
    }
    luaL_error(param_1,s__s_SetFontString____Wrong_object_0087a124,s_<unnamed>_0084c7f0);
    return 0;
  }
  CSimpleButton_SetTextFontString(piVar4);
  return 0;
}

