
undefined4 __fastcall FrameScript_CheckMemberThis(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  
  iVar3 = FrameScript_CheckMemberThis_ReturnGlobal();
  if (iVar3 == 0) {
    return 0;
  }
  if (DAT_00cf4cdc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4cdc = DAT_00ceef6c;
  }
  iVar1 = DAT_00cf4cdc;
  iVar4 = Lua_TypeFromIndex2adr();
  if (iVar4 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar2 = (**(code **)(*piVar5 + 0x10))(iVar1);
      if (cVar2 != '\0') goto LAB_004dcae9;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
LAB_004dcae9:
  CSimpleFrame_SetTextureRefCC(iVar3);
  return 0;
}

