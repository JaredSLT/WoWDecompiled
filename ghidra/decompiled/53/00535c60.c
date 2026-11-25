
undefined4 __fastcall GameTooltip_SetQuestLogRewardSpell_Plus30(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_20;
  int *piStack_1c;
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
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  iVar2 = QuestCache_GetOrQuery(DAT_00bb7480,&uStack_20,0,0,0);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x30) != 0)) {
    Tooltip_SetSpell(*(int *)(iVar2 + 0x30),0,0,0,0,0,0);
  }
  return 0;
}

