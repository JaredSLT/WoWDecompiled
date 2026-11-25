
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FrameScript_SetAlpha(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf0c10;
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
      if (cVar1 != '\0') goto LAB_00774f15;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
  piVar5 = (int *)0x0;
LAB_00774f15:
  iVar3 = lua_isnumber();
  if (iVar3 != 0) {
    lua_tonumber();
    iVar3 = *piVar5;
    uVar4 = TheTruncateItCalls();
    (**(code **)(iVar3 + 0x28))(uVar4);
    return 0;
  }
  iVar3 = (**(code **)(*piVar5 + 4))();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage___s_SetAlpha_alpha_0_to_1__00879724,s_<unnamed>_0084c7f0);
    return 0;
  }
  uVar4 = (**(code **)(*piVar5 + 4))();
  luaL_error(param_1,s_Usage___s_SetAlpha_alpha_0_to_1__00879724,uVar4);
  return 0;
}

