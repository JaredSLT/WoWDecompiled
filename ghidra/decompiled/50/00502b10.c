
undefined4 __fastcall Player_C_ScriptLoadTabard(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  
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
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      if (cVar1 != '\0') goto LAB_00502b95;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
LAB_00502b95:
  uVar7 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar4 = TheTypedLookup(uVar5,uVar7);
  if (iVar4 != 0) {
    Player_C_FillGuildTabardEmblem(iVar4);
  }
  return 0;
}

