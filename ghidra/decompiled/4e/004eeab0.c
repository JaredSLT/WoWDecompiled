
undefined4 __fastcall Minimap_SetPlayerModel(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  
  if (DAT_00bc8290 == 0) {
    DAT_00bc8290 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00bc8290;
  }
  iVar3 = DAT_00bc8290;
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
      if (cVar1 != '\0') goto LAB_004eeb35;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
  piVar5 = (int *)0x0;
LAB_004eeb35:
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 != 0) {
    uVar4 = lua_tostring_Index2adr();
    iVar3 = MinimapFrame_LoadModelThenStoreScale(uVar4);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar5 + 4))();
      if (iVar3 == 0) {
        pcVar6 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar6 = (char *)(**(code **)(*piVar5 + 4))();
      }
      uVar4 = lua_tostring_Index2adr();
      luaL_error(param_1,s__s_SetPlayerModel____Couldn_t_lo_0084c918,pcVar6,uVar4);
    }
    return 0;
  }
  iVar3 = (**(code **)(*piVar5 + 4))();
  if (iVar3 != 0) {
    uVar4 = (**(code **)(*piVar5 + 4))();
    luaL_error(param_1,s_Usage___s_SetPlayerModel__file___0084c948,uVar4);
    return 0;
  }
  luaL_error(param_1,s_Usage___s_SetPlayerModel__file___0084c948,s_<unnamed>_0084c7f0);
  return 0;
}

