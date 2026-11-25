
undefined4 __fastcall FontString_SetFontObject_Attempttofindthisinnonta(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  
  if (DAT_00cf2ccc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf2ccc = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf2ccc;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      pcVar7 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar5 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_0079d229;
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
  piVar5 = (int *)0x0;
LAB_0079d229:
  piVar6 = (int *)0x0;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar6 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar6 == (int *)0x0) {
      iVar3 = (**(code **)(*piVar5 + 4))();
      if (iVar3 == 0) {
        luaL_error(param_1,s__s_SetFontObject____Couldn_t_fin_0087c664,s_<unnamed>_0084c7f0);
        return 0;
      }
      uVar4 = (**(code **)(*piVar5 + 4))();
      luaL_error(param_1,s__s_SetFontObject____Couldn_t_fin_0087c664,uVar4);
      return 0;
    }
    if (DAT_00cf4ea8 == 0) {
      DAT_00ceef6c = DAT_00ceef6c + 1;
      DAT_00cf4ea8 = DAT_00ceef6c;
    }
    cVar1 = (**(code **)(*piVar6 + 0x10))(DAT_00cf4ea8);
    if (cVar1 == '\0') {
      iVar3 = (**(code **)(*piVar5 + 4))();
      if (iVar3 == 0) {
        luaL_error(param_1,s__s_SetFontObject____Wrong_object_0087c62c,s_<unnamed>_0084c7f0);
        return 0;
      }
      uVar4 = (**(code **)(*piVar5 + 4))();
      luaL_error(param_1,s__s_SetFontObject____Wrong_object_0087c62c,uVar4);
      return 0;
    }
  }
  else {
    iVar3 = Lua_TypeFromIndex2adr();
    if (iVar3 == 4) {
      lua_tostring_Index2adr();
      piVar6 = (int *)GatedString_find_or_insert();
      if (piVar6 == (int *)0x0) {
        iVar3 = (**(code **)(*piVar5 + 4))();
        if (iVar3 == 0) {
          pcVar7 = s_<unnamed>_0084c7f0;
        }
        else {
          pcVar7 = (char *)(**(code **)(*piVar5 + 4))();
        }
        uVar4 = lua_tostring_Index2adr();
        luaL_error(param_1,s__s_SetFontObject____Couldn_t_fin_0087c5fc,pcVar7,uVar4);
        return 0;
      }
    }
    else {
      iVar3 = Lua_TypeFromIndex2adr();
      if (iVar3 != 0) {
        iVar3 = (**(code **)(*piVar5 + 4))();
        if (iVar3 == 0) {
          luaL_error(param_1,s_Usage___s_SetFontObject_font_or___0087c5cc,s_<unnamed>_0084c7f0);
          return 0;
        }
        uVar4 = (**(code **)(*piVar5 + 4))();
        luaL_error(param_1,s_Usage___s_SetFontObject_font_or___0087c5cc,uVar4);
        return 0;
      }
    }
  }
  CSimpleFontString_BindFontParent(piVar6);
  return 0;
}

