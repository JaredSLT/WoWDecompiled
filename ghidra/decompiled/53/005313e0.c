
undefined4 __fastcall GameTooltip_GetAnchorType(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iVar1 = DAT_00c0d414;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar5 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(iVar1);
      if (cVar2 != '\0') goto LAB_00531465;
      pcVar5 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar5 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar5);
  piVar4 = (int *)0x0;
LAB_00531465:
  switch(piVar4[0xc6]) {
  case 0:
    Lua_PushCStringOrNil();
    return 1;
  case 1:
    Lua_PushCStringOrNil();
    return 1;
  case 2:
    Lua_PushCStringOrNil();
    return 1;
  case 3:
    Lua_PushCStringOrNil();
    return 1;
  case 4:
    Lua_PushCStringOrNil();
    return 1;
  case 5:
    Lua_PushCStringOrNil();
    return 1;
  case 6:
    Lua_PushCStringOrNil();
    return 1;
  default:
    Lua_PushCStringOrNil();
    return 1;
  case 8:
    Lua_PushCStringOrNil();
    return 1;
  }
}

