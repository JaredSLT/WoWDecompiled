
undefined4 __fastcall GameTooltip_SetCraftSpell(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  uint uStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  uStack_14 = DAT_00c0d414;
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
      cVar1 = (**(code **)(*piVar3 + 0x10))(uStack_14);
      if (cVar1 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
  }
  iVar2 = lua_isnumber();
  if (iVar2 != 0) {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    if ((iVar2 - 1U < DAT_00bdcfc0) &&
       (piVar3 = *(int **)(DAT_00bdcf78 + (iVar2 - 1U) * 4), piVar3 != (int *)0x0)) {
      uStack_14 = *piVar3;
      if ((-1 < (int)uStack_14) &&
         (((int)uStack_14 <= DAT_00c0d78c &&
          (piVar3 = *(int **)(DAT_00c0d788 + uStack_14 * 4), piVar3 != (int *)0x0)))) {
        uVar4 = 0;
        piVar5 = piVar3 + 0x3d;
        do {
          if (*piVar5 == 0x24) {
            Tooltip_SetSpell(piVar3[uVar4 + 0x6d],0,0,0,0,0,0);
            return 0;
          }
          if (*piVar5 == 0x18) {
            uStack_20 = 0;
            piStack_1c = (int *)0x0;
            iStack_18 = *piVar3;
            uStack_14 = iStack_18 >> 0x1f | 0xb0000000;
            Tooltip_SetItem(piVar3[uVar4 + 0x67],&iStack_18,&uStack_20,0,0,0,0,0,0);
            return 0;
          }
          uVar4 = uVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar4 < 3);
      }
      Tooltip_SetSpell(uStack_14,0,0,0,0,0,0);
      return 0;
    }
  }
  luaL_error(param_1,s_Invalid_craft_in_SetCraftSpell_i_0085544c);
  return 0;
}

