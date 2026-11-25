
undefined4 __fastcall ScrollingMessageFrame_SetFadeDuration_Attempttofindthisinnonta(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  char *pcVar6;
  
  if (DAT_00cf4eec == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4eec = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf4eec;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar4 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_00795469;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
  piVar4 = (int *)0x0;
LAB_00795469:
  iVar3 = lua_isnumber();
  if (iVar3 != 0) {
    fVar5 = (float10)lua_tonumber();
    CSimpleMessageFrame_SetFadeDuration((float)fVar5);
    return 0;
  }
  iVar3 = (**(code **)(*piVar4 + 4))();
  if (iVar3 == 0) {
    pcVar6 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar6 = (char *)(**(code **)(*piVar4 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetFadeDuration_second_0087b93c,pcVar6);
  return 0;
}

