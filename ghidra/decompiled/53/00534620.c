
undefined4 __fastcall Tooltip_SetBagItem(uint param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint auStack_24 [2];
  int *piStack_1c;
  int iStack_18;
  int *piStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  uStack_2c = param_1;
  auStack_24[0] = DAT_00c0d414;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop();
    piVar9 = (int *)lua_touserdata();
    piStack_1c = piVar9;
    Lua_lua_settop();
    if ((piVar9 == (int *)0x0) || (cVar2 = (**(code **)(*piVar9 + 0x10))(), cVar2 == '\0'))
    goto LAB_005346bc;
    piStack_14 = piStack_1c;
  }
  else {
LAB_005346bc:
    luaL_error(param_1);
    piStack_14 = (int *)0x0;
  }
  uVar11 = 0x90;
  uVar10 = TheActivePlayerGetter();
  uVar4 = TheTypedLookup(uVar10,uVar11);
  if (uVar4 == 0) {
    return 0;
  }
  auStack_24[0] = uVar4;
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    return 0;
  }
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  iVar3 = iVar3 + -1;
  if (iVar3 == -1) {
    piVar9 = (int *)(uVar4 + 0x1d38);
  }
  else {
    if (iVar3 < 0) {
      return 0;
    }
    if (9 < iVar3) {
      return 0;
    }
    uVar11 = 0x103e;
    uVar10 = Bag_RecordPairAtIndex();
    piVar9 = (int *)TheTypedLookup(uVar10,uVar11);
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    piVar9 = (int *)(**(code **)(*piVar9 + 0x10))();
  }
  if (piVar9 == (int *)0x0) {
    return 0;
  }
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  iVar5 = iVar3 + -1;
  if (piVar9 == (int *)(auStack_24[0] + 0x1d38)) {
    iVar5 = iVar3 + 0x16;
  }
  if (((iVar5 < 0) || (*piVar9 <= iVar5)) || (iVar3 = Bag_C_ItemAtSlot(), iVar3 == 0)) {
    Lua_lua_pushnil();
    return 1;
  }
  uStack_28 = 0;
  auStack_24[0] = 0;
  iVar5 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar3 + 8) + 0xc),&uStack_28,0,0,0);
  if (((iVar5 == 0) || (*(int *)(iVar5 + 0x144) == 0)) ||
     (*(int *)(*(int *)(iVar3 + 0x114) + 0x28) != 0)) {
    iStack_18 = 0;
    piStack_1c = (int *)0x0;
    auStack_24[0] = 0;
    ItemStats_ReturnLatestOpenSpellWindow(&piStack_1c,auStack_24);
    piVar9 = piStack_14;
    if (((auStack_24[0] != 0) && (iStack_18 != 0)) && (piStack_1c != (int *)0x0)) {
      piVar1 = piStack_14 + 0xf4;
      Tooltip_ZeroItemFieldsExceptNeg1();
      *piVar1 = 0;
      piVar9[0xfb] = 0;
      piVar9[0xf5] = 0;
      piVar9[0xfc] = 0;
      iVar5 = thunk_ServerLink_TruncTickOrTsc();
      piVar9[0x102] = (int)piStack_1c + (iStack_18 - iVar5);
      piVar9[0x103] = 0;
      iVar5 = *(int *)(iVar3 + 0x114);
      piVar9[0x104] = *(int *)(iVar5 + 0x10);
      piVar9[0x105] = *(int *)(iVar5 + 0x14);
      piVar9[0x10b] = *(uint *)(*(int *)(iVar3 + 0x114) + 0x3c) >> 3 & 1;
      iVar5 = *(int *)(iVar3 + 0x114);
      piVar9[0x106] = *(int *)(iVar5 + 0x18);
      piVar9[0x107] = *(int *)(iVar5 + 0x1c);
      puVar7 = *(uint **)(iVar3 + 8);
      uStack_38 = *puVar7;
      uStack_34 = puVar7[1];
      uStack_40 = *puVar7;
      uStack_3c = puVar7[1];
      piStack_1c = (int *)Tooltip_SetItem(puVar7[3],&uStack_40,&uStack_38,0,0,1,0,0,0);
      goto LAB_00534943;
    }
    puVar6 = *(uint **)(iVar3 + 8);
    uStack_40 = *puVar6;
    uStack_3c = puVar6[1];
    uStack_38 = *puVar6;
    uStack_34 = puVar6[1];
    puVar7 = &uStack_40;
    puVar8 = &uStack_38;
  }
  else {
    puVar6 = *(uint **)(iVar3 + 8);
    uStack_30 = *puVar6;
    uStack_2c = puVar6[1];
    uStack_28 = *puVar6;
    auStack_24[0] = puVar6[1];
    puVar7 = &uStack_30;
    puVar8 = &uStack_28;
  }
  piStack_1c = (int *)Tooltip_SetItem(puVar6[3],puVar8,puVar7,0,0,0,0,0);
LAB_00534943:
  uVar4 = MerchantFrame_ItemRepairCost();
  if (piStack_1c == (int *)0x0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  uStack_3c = 0;
  uStack_40 = uVar4;
  lua_pushnumber((double)uVar4);
  return 2;
}

