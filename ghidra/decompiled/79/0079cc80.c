
undefined4 __fastcall FontString_SetAlphaGradient(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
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
    piVar6 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar6 == (int *)0x0) {
      pcVar7 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar6 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_0079cd05;
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
  piVar6 = (int *)0x0;
LAB_0079cd05:
  iVar3 = lua_isnumber();
  if (iVar3 != 0) {
    iVar3 = lua_isnumber();
    if (iVar3 != 0) {
      lua_tonumber();
      uVar4 = TheTruncateItCalls();
      lua_tonumber();
      uVar5 = TheTruncateItCalls();
      cVar1 = CSimpleFontString_StoreShadow118AndFlags11c(uVar4,uVar5);
      if (cVar1 != '\0') {
        lua_pushnumber(0,0x3ff00000);
        return 1;
      }
      Lua_lua_pushnil();
      return 1;
    }
  }
  iVar3 = (**(code **)(*piVar6 + 4))();
  if (iVar3 == 0) {
    pcVar7 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar7 = (char *)(**(code **)(*piVar6 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetAlphaGradient_start_0087c5a0,pcVar7);
  return 0;
}

