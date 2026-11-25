
undefined4 __fastcall CSimpleFrameScript_GetScript(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *pcVar7;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf0c10;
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
      if (cVar1 != '\0') goto LAB_00774805;
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
  piVar6 = (int *)0x0;
LAB_00774805:
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piVar6 + 4))();
    if (iVar3 == 0) {
      pcVar7 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar7 = (char *)(**(code **)(*piVar6 + 4))();
    }
    luaL_error(param_1,s_Usage___s_GetScript__type___00879698,pcVar7);
    return 0;
  }
  iVar3 = *piVar6;
  uVar4 = lua_tostring_Index2adr();
  puVar5 = (undefined4 *)(**(code **)(iVar3 + 0xc))(uVar4);
  if (puVar5 == (undefined4 *)0x0) {
    iVar3 = (**(code **)(*piVar6 + 4))();
    if (iVar3 == 0) {
      pcVar7 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar7 = (char *)(**(code **)(*piVar6 + 4))();
    }
    uVar4 = lua_tostring_Index2adr();
    luaL_error(param_1,s__s_doesn_t_have_a___s__script_00879678,pcVar7,uVar4);
    return 0;
  }
  if ((puVar5[1] != 0) && (DAT_00ceeac4 != 0)) {
    DAT_00ceeac0 = puVar5[1];
  }
  luaH_getnum_CopyFourAdvanceTop(*puVar5);
  return 1;
}

