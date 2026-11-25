
undefined4 __fastcall GameTooltip_SetCraftItem(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  int iStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iStack_18 = DAT_00c0d414;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    piStack_14 = piVar3;
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar5 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iStack_18);
      if (cVar1 != '\0') goto LAB_00533d81;
      pcVar5 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar5 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar5);
  piStack_14 = (int *)0x0;
LAB_00533d81:
  iVar2 = lua_isnumber();
  if ((iVar2 != 0) && (iVar2 = lua_isnumber(), iVar2 != 0)) {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    if (((iVar2 - 1U < DAT_00bdcfc0) &&
        (((piStack_24 = *(int **)(DAT_00bdcf78 + (iVar2 - 1U) * 4), piStack_24 != (int *)0x0 &&
          (iVar2 = *piStack_24, -1 < iVar2)) && (iVar2 <= DAT_00c0d78c)))) &&
       (iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar2 != 0)) {
      lua_tonumber();
      iStack_1c = TheTruncateItCalls();
      uVar4 = 0;
      iStack_18 = 0;
      piVar3 = (int *)(iVar2 + 0xa8);
      do {
        if ((*piVar3 != 0) && (iStack_18 = iStack_18 + 1, iStack_18 == iStack_1c)) {
          iStack_28 = *piStack_24;
          piStack_24 = (int *)(iStack_28 >> 0x1f | 0xb0000000);
          uStack_20 = 0;
          iStack_1c = 0;
          Tooltip_SetItem(*(undefined4 *)(iVar2 + 0xa8 + uVar4 * 4),&iStack_28,&uStack_20,0,0,0,0,0,0);
          return 0;
        }
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar4 < 8);
    }
  }
  luaL_error(param_1,s_Invalid_craft_item_in_SetCraftIt_00855418);
  return 0;
}

