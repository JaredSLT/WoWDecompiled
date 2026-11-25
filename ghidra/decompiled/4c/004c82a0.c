
undefined4 __fastcall GetInventoryItemTexture(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined1 auStack_130 [264];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  int iStack_18;
  undefined *puStack_14;
  
  iStack_18 = 0;
  uStack_1c = param_1;
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetInventoryItemTexture_u_008488f8);
    return 0;
  }
  iVar2 = InventorySlot_StoreTruncMinus1_IfInBand(2);
  if (iVar2 == 0) {
    luaL_error(param_1,s_Invalid_inventory_slot_in_GetInv_008488c4);
    return 0;
  }
  lua_tostring_Index2adr();
  piVar3 = (int *)ScriptEvents_LookupUnit();
  cVar1 = Player_C_CanInspectUnit();
  if (cVar1 == '\0') goto LAB_004c84cd;
  if (iStack_18 != -1) {
    iVar2 = Player_C_VisibleItemSlot(iStack_18);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 8) == 0)) {
      iVar2 = iStack_18;
      (**(code **)(*piVar3 + 0x10))(iStack_18);
      iVar2 = Bag_C_ItemAtSlot(iVar2);
      if ((iVar2 == 0) || (iVar2 = Object_TestE4Mask1(), iVar2 != 0)) goto LAB_004c84cd;
      iVar2 = ItemStats_GetDisplayId();
    }
    else {
      iVar2 = Item_C_StatsDword18();
    }
    if (iVar2 == 0) goto LAB_004c84cd;
    pcVar5 = (char *)ItemRecord_StringAtPlus4();
    puStack_14 = &DAT_00833184;
    if (*pcVar5 == '\0') {
      puStack_14 = &DAT_00882748;
    }
    uVar7 = InventoryIcon_OrQuestionMark();
    goto LAB_004c84a9;
  }
  uVar7 = *(undefined4 *)piVar3[2];
  uStack_24 = ((undefined4 *)piVar3[2])[1];
  lVar6 = TheActivePlayerGetter();
  if (lVar6 == CONCAT44(uStack_24,uVar7)) {
    uVar7 = *(undefined4 *)piVar3[2];
    uStack_24 = ((undefined4 *)piVar3[2])[1];
    lVar6 = TheActivePlayerGetter();
    if (lVar6 != CONCAT44(uStack_24,uVar7)) goto LAB_004c838a;
    iVar2 = *(int *)(piVar3[0x39a] + 0x102c);
  }
  else {
LAB_004c838a:
    iVar2 = 0;
  }
  if (iVar2 != 0) {
    uVar7 = 0;
    iVar4 = iVar2;
    (**(code **)(*piVar3 + 0x10))(iVar2,0);
    iVar4 = Bag_C_SumStackField20(iVar4,uVar7);
    if (iVar4 != 0) {
      uStack_28 = *(undefined4 *)piVar3[2];
      uStack_24 = ((undefined4 *)piVar3[2])[1];
      iVar2 = ItemStats_GetOrQuery(iVar2,&uStack_28,Inventory_FirePlayerChanged,0,0);
      if (iVar2 != 0) {
        pcVar5 = (char *)ItemRecord_StringAtPlus4();
        puStack_14 = &DAT_00833184;
        if (*pcVar5 == '\0') {
          puStack_14 = &DAT_00882748;
        }
        uVar7 = InventoryIcon_OrQuestionMark();
LAB_004c84a9:
        SStr_PrintfVaStack(auStack_130,0x104,s__s_s_s_008362d8,pcVar5,puStack_14,uVar7);
        Lua_PushCStringOrNil();
        return 1;
      }
    }
  }
LAB_004c84cd:
  Lua_lua_pushnil();
  return 1;
}

