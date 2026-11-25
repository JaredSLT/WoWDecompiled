
undefined4 __fastcall EditBox_AddHistoryLine(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  
  if (DAT_00cf4db4 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4db4 = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf4db4;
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
      if (cVar1 != '\0') goto LAB_007989e5;
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
  piVar6 = (int *)0x0;
LAB_007989e5:
  iVar3 = Lua_lua_gettop();
  if (iVar3 == 2) {
    uVar4 = DAT_00ceeac0;
    uVar5 = lua_tostring_Index2adr(DAT_00ceeac0);
    CSimpleEditBox_AddHistoryLine(uVar5,uVar4);
    return 0;
  }
  iVar3 = (**(code **)(*piVar6 + 4))();
  if (iVar3 != 0) {
    uVar4 = (**(code **)(*piVar6 + 4))();
    luaL_error(param_1,s_Usage___s_AddHistoryLine__text___0087becc,uVar4);
    return 0;
  }
  luaL_error(param_1,s_Usage___s_AddHistoryLine__text___0087becc,s_<unnamed>_0084c7f0);
  return 0;
}

