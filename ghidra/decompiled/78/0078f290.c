
undefined4 __fastcall StatusBar_SetOrientation(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  
  if (DAT_00cf4e5c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4e5c = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf4e5c;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar5 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_0078f319;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
  piVar5 = (int *)0x0;
LAB_0078f319:
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piVar5 + 4))();
    if (iVar3 == 0) {
      pcVar6 = s_<unnamed>_0084c7f0;
    }
    else {
      pcVar6 = (char *)(**(code **)(*piVar5 + 4))();
    }
    luaL_error(param_1,s_Usage___s_SetOrientation__orient_0087b108,pcVar6);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar3 = FrameXML_LookupOrientation();
  if (iVar3 != 0) {
    CSimpleStatusBar_StoreOrientation(param_1);
    return 0;
  }
  iVar3 = (**(code **)(*piVar5 + 4))();
  if (iVar3 == 0) {
    pcVar6 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar6 = (char *)(**(code **)(*piVar5 + 4))();
  }
  uVar4 = lua_tostring_Index2adr();
  luaL_error(param_1,s__s_SetOrientation____Unknown_ori_0087b130,pcVar6,uVar4);
  return 0;
}

