
undefined4 __fastcall Lua_TypeFromIndex2adr_luaH_getnum_CopyFourAdvanceTop_lua_touserdata_Lua_lua_sett(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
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
    piStack_1c = piVar4;
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar8 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(piStack_14);
      if (cVar2 != '\0') {
        piStack_14 = piStack_1c;
        goto LAB_00534291;
      }
      pcVar8 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar8 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar8);
  piStack_14 = (int *)0x0;
LAB_00534291:
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Invalid_trade_slot_in_SetTradePl_008554a0);
  }
  else {
    lua_tonumber();
    piStack_1c = (int *)TheTruncateItCalls();
    if (((int)piStack_1c < 0) || (6 < (int)piStack_1c)) {
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar6 = (&DAT_00b716d0)[(int)piStack_1c * 2];
      uVar5 = (&DAT_00b716d4)[(int)piStack_1c * 2];
    }
    iStack_24 = TheTypedLookup(uVar6,uVar5,0xff9);
    piVar4 = piStack_14;
    if (iStack_24 != 0) {
      piVar7 = piStack_14 + 0xf4;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar7 = 0;
        piVar7 = piVar7 + 1;
      }
      piVar7 = piStack_14 + 0xfb;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar7 = 0;
        piVar7 = piVar7 + 1;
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
      piStack_14[0xf4] = 0;
      piStack_14[0xfb] = 0;
      piStack_14[0xf5] = 0;
      piStack_14[0xfc] = 0;
      piStack_14[0x102] = 0;
      piStack_14[0x103] = 0;
      iVar3 = *(int *)(iStack_24 + 0x114);
      piStack_14[0x104] = *(int *)(iVar3 + 0x10);
      piStack_14[0x105] = *(int *)(iVar3 + 0x14);
      piStack_14[0x10b] = *(uint *)(*(int *)(iStack_24 + 0x114) + 0x3c) >> 3 & 1;
      iVar3 = *(int *)(iStack_24 + 0x114);
      piStack_14[0x106] = *(int *)(iVar3 + 0x18);
      piStack_14[0x107] = *(int *)(iVar3 + 0x1c);
      if (piStack_1c == (int *)0x6) {
        iVar3 = Trade_ItemRecordAtSlot();
      }
      else {
        iVar3 = 0;
      }
      piVar4[0x103] = iVar3;
      puVar1 = *(undefined4 **)(iStack_24 + 8);
      uStack_28 = *puVar1;
      iStack_24 = puVar1[1];
      uStack_20 = *puVar1;
      piStack_1c = (int *)puVar1[1];
      Tooltip_SetItem(puVar1[3],&uStack_20,&uStack_28,0,0,1,0,0,0);
      return 0;
    }
  }
  return 0;
}

