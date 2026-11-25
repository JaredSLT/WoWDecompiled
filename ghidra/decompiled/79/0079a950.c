
undefined4 __fastcall Texture_SetBlendMode(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  if (DAT_00cf4cdc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4cdc = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf4cdc;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar5 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar4 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_0079a9d9;
      pcVar5 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar5 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar5);
  piVar4 = (int *)0x0;
LAB_0079a9d9:
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 != 0) {
    iVar3 = piVar4[0x34];
    lua_tostring_Index2adr();
    iVar2 = FrameXML_LookupAlphaMode();
    if (iVar2 != 0) {
      CSimpleFrame_SetFieldD0OrLayer(iVar3);
      return 0;
    }
  }
  iVar3 = (**(code **)(*piVar4 + 4))();
  if (iVar3 == 0) {
    pcVar5 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar5 = (char *)(**(code **)(*piVar4 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetBlendMode__mode___0087c44c,pcVar5);
  return 0;
}

