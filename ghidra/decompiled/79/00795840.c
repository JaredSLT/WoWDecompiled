
undefined4 __fastcall ScrollingMessageFrame_Clear_Attempttofindthisinnonta(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  if (DAT_00cf4eec == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4eec = DAT_00ceef6c;
  }
  iVar1 = DAT_00cf4eec;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 != 5) {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    CSimpleMessageFrame_ReleaseLinesThenFreeData();
    return 0;
  }
  luaH_getnum_CopyFourAdvanceTop(0);
  piVar4 = (int *)lua_touserdata();
  Lua_lua_settop();
  if (piVar4 == (int *)0x0) {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
    CSimpleMessageFrame_ReleaseLinesThenFreeData();
    return 0;
  }
  cVar2 = (**(code **)(*piVar4 + 0x10))(iVar1);
  if (cVar2 == '\0') {
    luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
    CSimpleMessageFrame_ReleaseLinesThenFreeData();
    return 0;
  }
  CSimpleMessageFrame_ReleaseLinesThenFreeData();
  return 0;
}

