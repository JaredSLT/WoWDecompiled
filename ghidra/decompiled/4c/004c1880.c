
undefined4 __fastcall Script_SetSlot_StoreTruncMinus1_Field4dc(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  if (DAT_00b71b8c == 0) {
    DAT_00b71b8c = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00b71b8c;
  }
  iVar3 = DAT_00b71b8c;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar5 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar4 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_004c1905;
      pcVar5 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar5 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar5);
  piVar4 = (int *)0x0;
LAB_004c1905:
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__SetSlot_index__00847e80);
    return 0;
  }
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  piVar4[0x137] = iVar3 + -1;
  return 0;
}

