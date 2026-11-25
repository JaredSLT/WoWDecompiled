
undefined4 __fastcall ScrollingMessageFrame_GetFadeDuration_Attempttofindthisinnonta(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (DAT_00cf4eec == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4eec = DAT_00ceef6c;
  }
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop();
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      piVar3 = (int *)0x0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))();
      if (cVar1 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
        piVar3 = (int *)0x0;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piVar3 = (int *)0x0;
  }
  lua_pushnumber((double)(float)piVar3[0xd4]);
  return 1;
}

