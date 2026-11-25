
undefined4 __fastcall Button_GetTextureByIndex(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  if (DAT_00cf4d88 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4d88 = DAT_00ceef6c;
  }
  iVar1 = DAT_00cf4d88;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      piVar4 = (int *)0x0;
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(iVar1);
      if (cVar2 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
        piVar4 = (int *)0x0;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piVar4 = (int *)0x0;
  }
  iVar1 = piVar4[param_2 + 0x12e];
  if (iVar1 == 0) {
    Lua_lua_pushnil();
    return 1;
  }
  if (*(int *)(iVar1 + 4) == 0) {
    FrameScript_CreateFramescriptMeta(0);
  }
  luaH_getnum_CopyFourAdvanceTop(*(undefined4 *)(iVar1 + 8));
  return 1;
}

