
undefined4 __fastcall CycleVariation(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_00be0890 == 0) {
    DAT_00be0890 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00be0890;
  }
  iVar4 = DAT_00be0890;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      if (cVar1 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
  }
  iVar4 = lua_isnumber();
  if ((iVar4 != 0) && (iVar4 = lua_isnumber(), iVar4 != 0)) {
    lua_tonumber();
    iVar4 = TheTruncateItCalls();
    if (iVar4 - 1U < 5) {
      lua_tonumber();
      uVar5 = TheTruncateItCalls();
      Player_C_WrapGuildTabardSlot(iVar4 - 1U,uVar5);
      return 0;
    }
    luaL_error(param_1,s_Invalid_variationIndex_in_CycleV_0084ef9c);
    return 0;
  }
  luaL_error(param_1,s_Usage__CycleVariation_variationI_0084ef6c);
  return 0;
}

