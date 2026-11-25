
undefined4 __fastcall GameTooltip_SetLootItem(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iStack_1c = DAT_00c0d414;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    piStack_14 = piVar3;
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iStack_1c);
      if (cVar1 != '\0') goto LAB_00533521;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
  piStack_14 = (int *)0x0;
LAB_00533521:
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Invalid_loot_slot_in_SetInventor_00855310);
  }
  else {
    lua_tonumber();
    iStack_1c = TheTruncateItCalls();
    iVar2 = LootSlot_ItemId();
    piVar3 = piStack_14;
    if (0 < iVar2) {
      piVar5 = piStack_14 + 0xf4;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar5 = 0;
        piVar5 = piVar5 + 1;
      }
      piVar5 = piStack_14 + 0xfb;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar5 = 0;
        piVar5 = piVar5 + 1;
      }
      piStack_14[0x102] = 0;
      piStack_14[0x103] = 0;
      piStack_14[0x104] = 0;
      piStack_14[0x105] = 0;
      piStack_14[0x106] = 0;
      piStack_14[0x107] = 0;
      piStack_14[0x108] = 0;
      piStack_14[0x109] = 0;
      piStack_14[0x10a] = -1;
      piStack_14[0x10b] = 0;
      piStack_14[0x10c] = 0;
      piStack_14[0x10d] = 0;
      piStack_14[0x10e] = 0;
      iVar4 = LootSlot_Field0c();
      piVar3[0x108] = iVar4;
      iVar4 = LootSlot_Field10();
      piVar3[0x109] = iVar4;
      uStack_20 = 0;
      iStack_1c = 0;
      Tooltip_SetItem(iVar2,&DAT_00b71b48,&uStack_20,0,0,1,0,0,0);
      return 0;
    }
  }
  return 0;
}

