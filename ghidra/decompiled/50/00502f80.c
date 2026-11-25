
undefined4 __fastcall TabardModel_GetUpperEmblemFileName(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_108 [260];
  
  if (DAT_00be0890 == 0) {
    DAT_00be0890 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00be0890;
  }
  iVar1 = DAT_00be0890;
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
  GuildEmblem_FormatEmblemTexture(piVar4[0xff],local_108,0x104);
  Lua_PushCStringOrNil();
  return 1;
}

