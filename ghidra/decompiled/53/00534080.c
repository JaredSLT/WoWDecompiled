
undefined4 __fastcall GameTooltip_SetMerchantItem(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  int iStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iStack_14 = DAT_00c0d414;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    piStack_1c = piVar3;
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iStack_14);
      if (cVar1 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
  }
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Invalid_merchant_slot_in_SetMerc_00855474);
  }
  else {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    if ((((-1 < iVar2) && (iVar2 < DAT_00bddfa8)) && (DAT_00bddfa0 != 0 || DAT_00bddfa4 != 0)) &&
       ((iVar2 * 0x1c != -0xbdd118 && (*(int *)(&DAT_00bdd11c + iVar2 * 0x1c) != 0)))) {
      iStack_18 = DAT_00bddfa0;
      uStack_20 = 0;
      piStack_1c = (int *)0x0;
      iStack_14 = DAT_00bddfa4;
      Tooltip_SetItem(*(int *)(&DAT_00bdd11c + iVar2 * 0x1c),&iStack_18,&uStack_20,0,0,0,0,0,0);
      return 0;
    }
  }
  return 0;
}

