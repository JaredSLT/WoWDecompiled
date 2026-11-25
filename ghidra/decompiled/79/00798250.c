
undefined4 __fastcall EditBox_SetBlinkSpeed(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  char *pcVar7;
  
  if (DAT_00cf4db4 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4db4 = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf4db4;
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
      if (cVar1 != '\0') goto LAB_007982d5;
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
  piVar5 = (int *)0x0;
LAB_007982d5:
  iVar3 = lua_isnumber();
  if (iVar3 != 0) {
    fVar6 = (float10)lua_tonumber();
    piVar5[0xdc] = (int)(float)fVar6;
    return 0;
  }
  iVar3 = (**(code **)(*piVar5 + 4))();
  if (iVar3 != 0) {
    uVar4 = (**(code **)(*piVar5 + 4))();
    luaL_error(param_1,s_Usage___s_SetBlinkSpeed_speed__0087be90,uVar4);
    return 0;
  }
  luaL_error(param_1,s_Usage___s_SetBlinkSpeed_speed__0087be90,s_<unnamed>_0084c7f0);
  return 0;
}

