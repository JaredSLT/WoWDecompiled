
undefined4 __fastcall GetItemInfo(undefined4 param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined1 auStack_930 [2048];
  undefined1 auStack_130 [264];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;
  undefined *puStack_14;
  
  uStack_18 = 0;
  puStack_14 = (undefined *)0x0;
  uStack_20 = 0;
  pcStack_1c = (char *)0x0;
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    iVar3 = Lua_TypeTagIs3Or4();
    if (iVar3 == 0) {
      luaL_error(param_1,s_Usage__GetItemInfo_itemID__iteml_00842d24);
      return 0;
    }
    iVar3 = lua_tostring_Index2adr();
    iVar4 = SStr_CmpNI(iVar3,s_item__00842d60,5);
    if (iVar4 == 0) {
      pcVar8 = (char *)(iVar3 + 5);
      uStack_18 = SStr_AtoiSigned();
      cVar2 = *pcVar8;
      while (cVar2 != '\0') {
        if (cVar2 == ':') {
          if (*pcVar8 != '\0') {
            pcVar8 = pcVar8 + 1;
            puStack_14 = (undefined *)SStr_AtoiSigned();
            cVar2 = *pcVar8;
            if (cVar2 != '\0') goto LAB_0048e126;
          }
          break;
        }
        pcVar1 = pcVar8 + 1;
        pcVar8 = pcVar8 + 1;
        cVar2 = *pcVar1;
      }
    }
  }
  else {
    lua_tonumber();
    uStack_18 = TheTruncateItCalls();
  }
  goto LAB_0048e16d;
  while( true ) {
    cVar2 = pcVar8[1];
    pcVar8 = pcVar8 + 1;
    if (cVar2 == '\0') break;
LAB_0048e126:
    if (cVar2 == ':') {
      if (*pcVar8 != '\0') {
        pcVar8 = pcVar8 + 1;
        uStack_20 = SStr_AtoiSigned();
        cVar2 = *pcVar8;
        if (cVar2 != '\0') goto LAB_0048e150;
      }
      break;
    }
  }
  goto LAB_0048e16d;
  while( true ) {
    cVar2 = pcVar8[1];
    pcVar8 = pcVar8 + 1;
    if (cVar2 == '\0') break;
LAB_0048e150:
    if (cVar2 == ':') {
      if (*pcVar8 != '\0') {
        pcStack_1c = (char *)SStr_AtoiSigned();
      }
      break;
    }
  }
LAB_0048e16d:
  uStack_28 = 0;
  uStack_24 = 0;
  piVar5 = (int *)ItemStats_GetOrQuery(uStack_18,&uStack_28,0,0,0);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  ITEM_SUFFIX_TEMPLATE(uStack_18,uStack_20);
  Lua_PushCStringOrNil();
  SStr_PrintfVaStack(auStack_930,0x400,s_item__d__d__d__d_00842d4c,uStack_18,puStack_14,uStack_20,
               pcStack_1c);
  Lua_PushCStringOrNil();
  lua_pushnumber((double)piVar5[7]);
  lua_pushnumber((double)piVar5[0xf]);
  Lua_PushCStringOrNil();
  iVar3 = 0;
  piVar6 = DAT_00c0db90;
  if (0 < DAT_00c0db94) {
    do {
      if ((((-1 < iVar3) && (iVar3 < DAT_00c0db94)) && (piVar6 != (int *)0x0)) &&
         ((*piVar6 == *piVar5 && (piVar6[1] == piVar5[1])))) break;
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 0x1d;
    } while (iVar3 < DAT_00c0db94);
  }
  Lua_PushCStringOrNil();
  lua_pushnumber((double)piVar5[0x18]);
  Lua_PushCStringOrNil();
  pcStack_1c = (char *)ItemRecord_StringAtPlus4();
  puStack_14 = &DAT_00833184;
  if (*pcStack_1c == '\0') {
    puStack_14 = &DAT_00882748;
  }
  uVar7 = InventoryIcon_OrQuestionMark();
  SStr_PrintfVaStack(auStack_130,0x104,s__s_s_s_008362d8,pcStack_1c,puStack_14,uVar7);
  Lua_PushCStringOrNil();
  return 9;
}

