
undefined4 __fastcall GameTooltip_SetTradeTargetItem(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int *piStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  piStack_14 = (int *)DAT_00c0d414;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    piStack_18 = piVar4;
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(piStack_14);
      if (cVar2 != '\0') {
        piStack_14 = piStack_18;
        goto LAB_005344c1;
      }
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
  piStack_14 = (int *)0x0;
LAB_005344c1:
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Invalid_trade_slot_in_SetTradeTa_008554cc);
  }
  else {
    lua_tonumber();
    iVar3 = TheTruncateItCalls();
    piVar4 = piStack_14;
    if (((-1 < iVar3) && (iVar3 < 7)) &&
       (piStack_18 = (int *)(&DAT_00b714f4)[iVar3], 0 < (int)piStack_18)) {
      piVar1 = piStack_14 + 0xf4;
      Tooltip_ZeroItemFieldsExceptNeg1();
      *piVar1 = (&DAT_00b715c0)[iVar3];
      piVar4[0xfb] = 0;
      piVar4[0xf5] = 0;
      piVar4[0xfc] = 0;
      piVar4[0x102] = 0;
      piVar4[0x103] = 0;
      iVar5 = (&DAT_00b71684)[iVar3 * 2];
      piVar4[0x104] = (&DAT_00b71680)[iVar3 * 2];
      piVar4[0x105] = iVar5;
      piVar4[0x10b] = (&DAT_00b7153c)[iVar3];
      piVar4[0x10c] = (&DAT_00b71628)[iVar3];
      iVar5 = (&DAT_00b7155c)[iVar3 * 2];
      piVar4[0x106] = (&DAT_00b71558)[iVar3 * 2];
      piVar4[0x107] = iVar5;
      piVar4[0x108] = (&DAT_00b715a0)[iVar3];
      piVar4[0x109] = (&DAT_00b714b8)[iVar3];
      piVar4[0x10a] = (&DAT_00b714d8)[iVar3];
      if (iVar3 == 6) {
        iVar5 = Trade_ItemRecordAtSlot();
      }
      else {
        iVar5 = 0;
      }
      piVar4[0x103] = iVar5;
      piVar4[0x10d] = (&DAT_00b71520)[iVar3];
      piVar4[0x10e] = (&DAT_00b71650)[iVar3];
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_28 = DAT_00b71728;
      uStack_24 = DAT_00b7172c;
      Tooltip_SetItem(piStack_18,&uStack_28,&uStack_20,0,0,1,0,0,0);
      return 0;
    }
  }
  return 0;
}

