
undefined4 __fastcall FrameScript_GetName(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  
  if (DAT_00cf0c3c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c3c = DAT_00ceef6c;
  }
  iVar1 = DAT_00cf0c3c;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      piVar5 = (int *)0x0;
    }
    else {
      cVar2 = (**(code **)(*piVar5 + 0x10))(iVar1);
      if (cVar2 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
        piVar5 = (int *)0x0;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piVar5 = (int *)0x0;
  }
  pcVar4 = (char *)(**(code **)(*piVar5 + 4))();
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

