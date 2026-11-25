
undefined4 __fastcall SetPlayerBuff(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  undefined1 local_24 [32];
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iVar3 = DAT_00c0d414;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar5 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_00532b8b;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
  piVar5 = (int *)0x0;
LAB_00532b8b:
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__SetPlayerBuff_buffIndex__00855258);
  }
  else {
    lua_tonumber();
    TheTruncateItCalls();
    iVar3 = GetPlayerBuff_SlotPtr();
    if (iVar3 != 0) {
      Tooltip_FillSpellNameAndExpandedDesc(*(undefined4 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 8),*(undefined1 *)(iVar3 + 9),
                   *(undefined1 *)(iVar3 + 10));
      if (*(int *)(iVar3 + 0xc) == 0) {
        uVar4 = PlayerBuff_MsUntilExpiry();
        FormatDurationMilliseconds(uVar4,s_SPELL_TIME_REMAINING_00855278,0,1);
        GameTooltip_AppendLineColorC0d3e8(local_24,0,0);
      }
      piVar5[0x34] = 1;
      (**(code **)(*piVar5 + 0x88))();
      return 0;
    }
  }
  return 0;
}

