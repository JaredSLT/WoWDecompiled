
undefined4 __fastcall GameTooltip_SetTradeSkillItem(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uStack_28;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  
  if (DAT_00c0d414 == (int *)0x0) {
    DAT_00c0d414 = (int *)((int)DAT_00ceef6c + 1);
    DAT_00ceef6c = DAT_00c0d414;
  }
  piStack_1c = DAT_00c0d414;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    piStack_18 = piVar3;
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(piStack_1c);
      if (cVar1 != '\0') {
        piStack_14 = piStack_18;
        goto LAB_00533b71;
      }
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
  piStack_14 = (int *)0x0;
LAB_00533b71:
  iVar2 = lua_isnumber();
  if (iVar2 != 0) {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    if (iVar2 - 1U < DAT_00bde04c) {
      piStack_1c = *(int **)(DAT_00bddfc0 + (iVar2 - 1U) * 4);
      if ((((piStack_1c != (int *)0x0) && (iVar2 = *piStack_1c, -1 < iVar2)) &&
          (iVar2 <= DAT_00c0d78c)) && (iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar2 != 0)) {
        iVar4 = lua_isnumber();
        if (iVar4 == 0) {
          iStack_20 = *piStack_1c;
          uStack_28 = 0;
          piStack_24 = (int *)0x0;
          piStack_1c = (int *)(iStack_20 >> 0x1f | 0xb0000000);
          Tooltip_SetItem(*(undefined4 *)(iVar2 + 0x19c),&iStack_20,&uStack_28,0,0,0,0,0,0);
          return 0;
        }
        lua_tonumber();
        piStack_24 = (int *)TheTruncateItCalls();
        uVar5 = 0;
        piStack_18 = (int *)0x0;
        piVar3 = (int *)(iVar2 + 0xa8);
        do {
          if ((*piVar3 != 0) &&
             (piStack_18 = (int *)((int)piStack_18 + 1), piStack_18 == piStack_24)) {
            iStack_20 = *piStack_1c;
            piStack_1c = (int *)(iStack_20 >> 0x1f | 0xb0000000);
            uStack_28 = 0;
            piStack_24 = (int *)0x0;
            Tooltip_SetItem(*(undefined4 *)(iVar2 + 0xa8 + uVar5 * 4),&iStack_20,&uStack_28,0,0,0,0,0,0
                        );
            return 0;
          }
          uVar5 = uVar5 + 1;
          piVar3 = piVar3 + 1;
        } while (uVar5 < 8);
      }
    }
  }
  luaL_error(param_1,s_Invalid_trade_skill_item_in_SetT_008553d8);
  return 0;
}

