
undefined4 __fastcall ScrollFrame_SetScrollChild(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  
  if (DAT_00cf4f14 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4f14 = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf4f14;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar7 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar7 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      piVar7 = (int *)0x0;
    }
    else {
      cVar1 = (**(code **)(*piVar7 + 0x10))(iVar3);
      if (cVar1 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
        piVar7 = (int *)0x0;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piVar7 = (int *)0x0;
  }
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 0) {
    CSimpleFrame_PropagateMask2000_2(0);
    return 0;
  }
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 == 0) {
    iVar3 = Lua_TypeFromIndex2adr();
    if (iVar3 != 5) goto LAB_007911ac;
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      iVar3 = (**(code **)(*piVar7 + 4))();
      if (iVar3 == 0) {
        luaL_error(param_1,s__s_SetScrollChild____Couldn_t_fi_0087b538,s_<unnamed>_0084c7f0);
        return 0;
      }
      uVar6 = (**(code **)(*piVar7 + 4))();
      luaL_error(param_1,s__s_SetScrollChild____Couldn_t_fi_0087b538,uVar6);
      return 0;
    }
    if (DAT_00cf0c10 == 0) {
      DAT_00ceef6c = DAT_00ceef6c + 1;
      DAT_00cf0c10 = DAT_00ceef6c;
    }
    cVar1 = (**(code **)(*piVar4 + 0x10))(DAT_00cf0c10);
    if (cVar1 == '\0') {
      iVar3 = (**(code **)(*piVar7 + 4))();
      if (iVar3 == 0) {
        luaL_error(param_1,s__s_SetScrollChild____Wrong_child_0087b4f8,s_<unnamed>_0084c7f0);
        return 0;
      }
      uVar6 = (**(code **)(*piVar7 + 4))();
      luaL_error(param_1,s__s_SetScrollChild____Wrong_child_0087b4f8,uVar6);
      return 0;
    }
  }
  else {
    if (DAT_00cf0c10 == 0) {
      DAT_00ceef6c = DAT_00ceef6c + 1;
      DAT_00cf0c10 = DAT_00ceef6c;
    }
    lua_tostring_Index2adr();
    piVar4 = (int *)FrameScript_UserdataFromTableIfV10();
  }
  if (piVar4 != (int *)0x0) {
    CSimpleFrame_PropagateMask2000_2(piVar4);
    return 0;
  }
LAB_007911ac:
  iVar3 = (**(code **)(*piVar7 + 4))();
  if (iVar3 == 0) {
    pcVar5 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar5 = (char *)(**(code **)(*piVar7 + 4))();
  }
  uVar6 = lua_tostring_Index2adr();
  luaL_error(param_1,s__s_SetScrollChild____Couldn_t_fi_0087b4c4,pcVar5,uVar6);
  return 0;
}

