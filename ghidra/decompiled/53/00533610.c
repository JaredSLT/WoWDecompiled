
undefined4 __fastcall GameTooltip_SetQuestItem(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uStack_20;
  int *piStack_1c;
  int *piStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  piStack_14 = (int *)DAT_00c0d414;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    piStack_1c = piVar3;
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar4 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(piStack_14);
      if (cVar1 != '\0') {
        piStack_14 = piStack_1c;
        goto LAB_005336c1;
      }
      pcVar4 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar4 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar4);
  piStack_14 = (int *)0x0;
LAB_005336c1:
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 != 0) {
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      lua_tonumber();
      TheTruncateItCalls();
      lua_tostring_Index2adr();
      iVar2 = QuestItem_IdForType();
      if (0 < iVar2) {
        uStack_20 = 0;
        piStack_1c = (int *)0x0;
        Tooltip_SetItem(iVar2,&DAT_00be0810,&uStack_20,0,0,0,0,0,0);
        return 0;
      }
    }
  }
  luaL_error(param_1,s_Invalid_quest_item_in_SetQuestIt_00855338);
  return 0;
}

