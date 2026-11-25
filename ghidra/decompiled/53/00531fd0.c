
undefined4 __fastcall SetHyperlink(undefined4 param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  uStack_2c = param_1;
  iStack_24 = DAT_00c0d414;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    piStack_20 = piVar4;
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
      goto LAB_0053206c;
    }
    cVar2 = (**(code **)(*piVar4 + 0x10))(iStack_24);
    if (cVar2 == '\0') {
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
      goto LAB_0053206c;
    }
    piStack_14 = piStack_20;
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
LAB_0053206c:
    luaL_error(param_1,pcVar6);
    piStack_14 = (int *)0x0;
  }
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__SetHyperlink_link__008551c4);
    return 0;
  }
  iVar3 = lua_tostring_Index2adr();
  iStack_34 = iVar3;
  iVar5 = SStr_CmpNI(iVar3,s_item__00842d60,5);
  if (iVar5 != 0) goto LAB_00532210;
  pcVar6 = (char *)(iVar3 + 5);
  iStack_24 = SStr_AtoiSigned(pcVar6);
  if ((piStack_14[0x34] != 0) && (iStack_24 == piStack_14[0xe6])) {
    piStack_14[0x34] = 0;
    (**(code **)(*piStack_14 + 0x84))();
    return 0;
  }
  cVar2 = *pcVar6;
  iStack_18 = 0;
  piStack_20 = (int *)0x0;
  iStack_1c = 0;
  while (cVar2 != '\0') {
    if (cVar2 == ':') {
      if (*pcVar6 != '\0') {
        pcVar6 = pcVar6 + 1;
        iStack_18 = SStr_AtoiSigned(pcVar6);
        cVar2 = *pcVar6;
        if (cVar2 != '\0') goto LAB_00532133;
      }
      break;
    }
    pcVar1 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
    cVar2 = *pcVar1;
  }
  goto LAB_00532175;
  while( true ) {
    cVar2 = pcVar6[1];
    pcVar6 = pcVar6 + 1;
    if (cVar2 == '\0') break;
LAB_00532133:
    if (cVar2 == ':') {
      if (*pcVar6 != '\0') {
        pcVar6 = pcVar6 + 1;
        piStack_20 = (int *)SStr_AtoiSigned(pcVar6);
        cVar2 = *pcVar6;
        if (cVar2 != '\0') goto LAB_00532156;
      }
      break;
    }
  }
  goto LAB_00532175;
  while( true ) {
    cVar2 = pcVar6[1];
    pcVar6 = pcVar6 + 1;
    if (cVar2 == '\0') break;
LAB_00532156:
    if (cVar2 == ':') {
      if (*pcVar6 != '\0') {
        iStack_1c = SStr_AtoiSigned(pcVar6 + 1);
      }
      break;
    }
  }
LAB_00532175:
  param_1 = uStack_2c;
  iVar3 = iStack_34;
  if (0 < iStack_24) {
    piVar4 = piStack_14 + 0xf4;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    piVar4 = piStack_14 + 0xfb;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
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
    piStack_14[0xf4] = iStack_18;
    piStack_14[0x108] = iStack_1c;
    piStack_14[0x109] = (int)piStack_20;
    uStack_38 = 0;
    iStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    Tooltip_SetItem(iStack_24,&uStack_30,&uStack_38,0,0,1,0,0,0);
    return 0;
  }
LAB_00532210:
  iVar5 = SStr_CmpNI(iVar3,s_enchant__008551f4,8);
  if ((((iVar5 == 0) && (iVar3 = SStr_AtoiSigned(iVar3 + 8), 0 < iVar3)) && (iVar3 <= DAT_00c0d78c)) &&
     ((iVar5 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar5 != 0 && (*(int *)(iVar5 + 0xc) == 3)))) {
    Tooltip_SetSpell(iVar3,0,0,0,0,0,0);
    return 0;
  }
  luaL_error(param_1,s_Unknown_link_type_008551e0);
  return 0;
}

