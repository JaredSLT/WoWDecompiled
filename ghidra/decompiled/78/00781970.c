
undefined4 __fastcall Button_SetNamedTexture(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
      if (cVar1 != '\0') goto LAB_007819fe;
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
  piVar6 = (int *)0x0;
LAB_007819fe:
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 != 5) {
    iVar3 = Lua_TypeTagIs3Or4();
    if (iVar3 != 0) {
      uVar5 = lua_tostring_Index2adr();
      Button_LoadIndexedTexture(param_2,uVar5);
      return 0;
    }
    iVar3 = Lua_TypeFromIndex2adr();
    if (iVar3 == 0) {
      CSimpleButton_SetStateTexture4b8(param_2,0);
      return 0;
    }
    iVar3 = (**(code **)(*piVar6 + 4))();
    if (iVar3 == 0) {
      pcVar7 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar7 = (char *)(**(code **)(*piVar6 + 4))();
    }
    luaL_error(param_1,s_Usage___s__s_texture_or__texture_0087a1b4,pcVar7,param_3);
    return 0;
  }
  luaH_getnum_CopyFourAdvanceTop(0);
  piVar4 = (int *)lua_touserdata();
  Lua_lua_settop();
  if (piVar4 == (int *)0x0) {
    iVar3 = (**(code **)(*piVar6 + 4))();
    if (iVar3 != 0) {
      uVar5 = (**(code **)(*piVar6 + 4))();
      luaL_error(param_1,s__s__s____Couldn_t_find__this__in_0087a210,uVar5,param_3);
      return 0;
    }
    luaL_error(param_1,s__s__s____Couldn_t_find__this__in_0087a210,s_<unnamed>_0084c7f0,param_3);
    return 0;
  }
  if (DAT_00cf4cdc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4cdc = DAT_00ceef6c;
  }
  cVar1 = (**(code **)(*piVar4 + 0x10))(DAT_00cf4cdc);
  if (cVar1 == '\0') {
    iVar3 = (**(code **)(*piVar6 + 4))();
    if (iVar3 != 0) {
      uVar5 = (**(code **)(*piVar6 + 4))();
      luaL_error(param_1,s__s__s____Wrong_object_type__expe_0087a1e0,uVar5,param_3);
      return 0;
    }
    luaL_error(param_1,s__s__s____Wrong_object_type__expe_0087a1e0,s_<unnamed>_0084c7f0,param_3);
    return 0;
  }
  CSimpleButton_SetStateTexture4b8(param_2,piVar4);
  return 0;
}

