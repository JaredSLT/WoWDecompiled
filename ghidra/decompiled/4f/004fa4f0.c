
undefined4 __fastcall SetBagPortaitTexture(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 local_10c [260];
  undefined *local_8;
  
  if (DAT_00cf4cdc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4cdc = DAT_00ceef6c;
  }
  iVar4 = DAT_00cf4cdc;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar3 + 0x10))(iVar4);
      if (cVar1 != '\0') goto LAB_004fa57e;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
LAB_004fa57e:
  iVar4 = lua_isnumber();
  if (iVar4 == 0) {
    luaL_error(param_1,s_Usage__SetBagPortaitTexture_text_0084d9c4);
    return 0;
  }
  lua_tonumber();
  iVar4 = TheTruncateItCalls();
  if (-1 < iVar4 + -1) {
    if (iVar4 + -1 < 10) {
      CSimpleFrame_SetTextureRefCC(0);
      uVar7 = 0x315;
      uVar5 = Bag_RecordPairAtIndex(0x315);
      iVar4 = TheTypedLookup(uVar5,uVar7);
      if (iVar4 != 0) {
        pcVar6 = (char *)ItemRecord_StringAtPlus4();
        local_8 = &DAT_00833184;
        if (*pcVar6 == '\0') {
          local_8 = &DAT_00882748;
        }
        uVar7 = ItemIcon_DisplayIdOrQuestion();
        SStr_PrintfVaStack(local_10c,0x104,s__s_s_s_008362d8,pcVar6,local_8,uVar7);
        ITEMPORTRAIT_LoadPortrait2();
        return 0;
      }
    }
    else {
      luaL_error(param_1,s_Invalid_slot_in_SetBagPortaitTex_0084d99c);
    }
  }
  return 0;
}

