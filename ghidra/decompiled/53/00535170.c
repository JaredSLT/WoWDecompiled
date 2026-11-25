
undefined4 __fastcall SetTalent(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int local_10;
  int *local_c;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iVar4 = DAT_00c0d414;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar7 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      if (cVar1 != '\0') goto LAB_00535205;
      pcVar7 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar7 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar7);
LAB_00535205:
  iVar4 = lua_isnumber();
  if ((iVar4 == 0) || (iVar4 = lua_isnumber(), iVar4 == 0)) {
    luaL_error(param_1,s_Usage__SetTalent_tabIndex__talen_0085555c);
  }
  else {
    uVar8 = 0x90;
    uVar6 = TheActivePlayerGetter(0x90);
    iVar4 = TheTypedLookup(uVar6,uVar8);
    if (iVar4 != 0) {
      lua_tonumber();
      iVar4 = TheTruncateItCalls();
      lua_tonumber();
      iVar2 = TheTruncateItCalls();
      if (((iVar4 - 1U < DAT_00bdcd24) &&
          (iVar4 = *(int *)(DAT_00bdcd28 + (iVar4 - 1U) * 4), iVar4 != 0)) &&
         (iVar2 - 1U < *(uint *)(iVar4 + 8))) {
        iVar4 = (iVar2 - 1U) * 0x54 + *(int *)(iVar4 + 0xc);
        if ((*(byte *)(iVar4 + 0x4c) & 1) == 0) {
          Tooltip_TalentRank(iVar4);
          return 0;
        }
        local_c = (int *)(iVar4 + 0x30);
        local_10 = -1;
        iVar2 = 8;
        do {
          if (*local_c != 0) {
            if (local_10 < 0) {
              local_10 = iVar2;
            }
            cVar1 = Unit_TestSpellIdBitOrScan(*local_c);
            iVar5 = iVar2;
            if ((cVar1 != '\0') || (cVar1 = Unit_SpellChainBitOrScan(*local_c), cVar1 != '\0')) break;
          }
          iVar5 = -1;
          iVar2 = iVar2 + -1;
          local_c = local_c + -1;
        } while (-1 < iVar2);
        if ((local_10 == 0) || (iVar5 == -1)) {
          Tooltip_SetSpell(*(undefined4 *)(iVar4 + 0x10),0,0,0,0,iVar4,0);
          return 0;
        }
        Tooltip_SetSpell(*(undefined4 *)(iVar4 + 0x10 + iVar5 * 4),0,0,0,0,iVar4,0);
        if (iVar5 != local_10) {
          Tooltip_SetSpell(*(undefined4 *)(iVar4 + 0x14 + iVar5 * 4),0,0,0,0,iVar4,1);
          return 0;
        }
      }
    }
  }
  return 0;
}

