
undefined4 __fastcall SetAuctionSellItem(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int local_c;
  int local_8;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iVar4 = DAT_00c0d414;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar5 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      if (cVar1 != '\0') goto LAB_0053578b;
      pcVar5 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar5 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar5);
LAB_0053578b:
  local_c = DAT_00b72608;
  local_8 = DAT_00b7260c;
  if (DAT_00b72608 != 0 || DAT_00b7260c != 0) {
    iVar4 = TheTypedLookup(DAT_00b72608,DAT_00b7260c,0x118d);
    if (iVar4 != 0) {
      iVar4 = Tooltip_SetItem(*(undefined4 *)(*(int *)(iVar4 + 8) + 0xc),&local_c,&local_c,0,0,0,0,0,0)
      ;
      if (iVar4 != 0) {
        lua_pushnumber(0,0x3ff00000);
        return 1;
      }
    }
  }
  Lua_lua_pushnil();
  return 1;
}

