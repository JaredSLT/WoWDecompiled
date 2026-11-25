
undefined4 __fastcall EditBox_HighlightText(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 local_8;
  
  if (DAT_00cf4db4 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4db4 = DAT_00ceef6c;
  }
  iVar4 = DAT_00cf4db4;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      if (cVar1 != '\0') goto LAB_007988f9;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
LAB_007988f9:
  local_8 = 0;
  iVar4 = lua_isnumber();
  if (iVar4 != 0) {
    lua_tonumber();
    local_8 = TheTruncateItCalls();
  }
  uVar5 = 0xffffffff;
  iVar4 = lua_isnumber();
  if (iVar4 != 0) {
    lua_tonumber();
    uVar5 = TheTruncateItCalls();
  }
  CSimpleEditBox_StoreHighlightRange(local_8,uVar5);
  return 0;
}

