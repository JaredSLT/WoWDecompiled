
undefined4 __fastcall CSimpleMessageScrollFrame_SetScrollOffset(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    return 0;
  }
  if (DAT_00cf4f2c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4f2c = DAT_00ceef6c;
  }
  iVar2 = DAT_00cf4f2c;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar4 + 0x10))(iVar2);
      if (cVar1 != '\0') goto LAB_00793107;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
LAB_00793107:
  lua_tonumber();
  uVar5 = TheTruncateItCalls();
  SeekWrappedOff33c_OrFlush348(uVar5);
  return 0;
}

