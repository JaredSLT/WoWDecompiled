
undefined4 __fastcall Model_SetPosition(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  char *pcVar8;
  
  if (DAT_00cf0c5c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c5c = DAT_00ceef6c;
  }
  iVar1 = DAT_00cf0c5c;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar8 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(iVar1);
      if (cVar2 != '\0') goto LAB_0076dc8b;
      pcVar8 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar8 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar8);
  piVar4 = (int *)0x0;
LAB_0076dc8b:
  fVar5 = (float10)lua_tonumber();
  fVar6 = (float10)lua_tonumber();
  fVar7 = (float10)lua_tonumber();
  piVar4[0xe4] = (int)(float)fVar5;
  piVar4[0xe5] = (int)(float)fVar6;
  piVar4[0xe6] = (int)(float)fVar7;
  return 0;
}

