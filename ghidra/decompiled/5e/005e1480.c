
void __thiscall Player_C_AutoEquipCursorItem(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  int local_54 [2];
  undefined4 local_4c;
  undefined **local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [4];
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_c = param_1;
  if (DAT_00b4d900 == 9) {
    iVar3 = CursorItem_ReturnHeldDword();
    if (iVar3 == 0) {
      return;
    }
    ClickInvSlot_CtorZeroedFields();
    PacketBuilder_FlushIfFieldSet();
    CDataStore_AppendU32(0x268);
    CDataStore_AppendU32(iVar3);
    local_4c = 0;
    TheSendFanIn();
    INTERFACESOUND_CURSORDROPOBJECT();
    if (local_54[0] != -1) {
      (*(code *)PTR_FUN_00803614)(local_5c,local_58,local_54);
    }
    ArmedCallback_InvokeVfunc();
    return;
  }
  CursorItem_CopyThreeHeldFields(&local_8);
  if (local_30[3] == 0 && local_20 == 0) {
    return;
  }
  if (((local_1c == **(int **)(param_1 + 8)) && (local_18 == (*(int **)(param_1 + 8))[1])) &&
     (local_8 < 0x17)) {
    INTERFACESOUND_CURSORDROPOBJECT();
    return;
  }
  local_14 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0xffffffff;
  local_3c = &PTR_FUN_007ff9e4;
  if (local_1c != 0 || local_18 != 0) {
    iVar3 = TheTypedLookup(local_30[3],local_20,0x15c2);
    if (iVar3 == 0) {
LAB_005e16ce:
      local_3c = &PTR_FUN_007ff9e4;
      if (local_30[0] == -1) {
        return;
      }
      (*(code *)PTR_FUN_007ff9e8)(&local_38,&local_34,local_30);
      return;
    }
    uVar1 = Player_C_BagSlotIndex(local_1c,local_18);
    local_10 = CONCAT31(local_10._1_3_,uVar1);
    cVar2 = Item_C_BindBitOrSpell5c();
    if ((cVar2 == '\0') && (param_2 == 0)) {
      iVar4 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar3 + 8) + 0xc),local_30 + 3,Player_C_RetryAutoEquipOnCache,0,0)
      ;
      if (iVar4 == 0) {
        local_3c = &PTR_FUN_007ff9e4;
        if (local_30[0] == -1) {
          return;
        }
        (*(code *)PTR_FUN_007ff9e8)(&local_38,&local_34,local_30);
        return;
      }
      if ((*(int *)(iVar4 + 0x194) == 2) && (iVar4 = Spell_TestUnitCanUseRecord(iVar4,&param_2), iVar4 != 0)) {
        iVar4 = Player_AllocPendingItemSlot20();
        iVar5 = iVar4 * 0x20;
        *(int *)(iVar5 + DAT_00c4c298) = local_1c;
        *(int *)(iVar5 + 4 + DAT_00c4c298) = local_18;
        *(uint *)(iVar5 + 0x10 + DAT_00c4c298) = local_8;
        *(undefined4 *)(iVar5 + 8 + DAT_00c4c298) = 0;
        *(undefined4 *)(iVar5 + 0xc + DAT_00c4c298) = 0;
        *(undefined4 *)(iVar5 + 0x14 + DAT_00c4c298) = 0;
        *(undefined4 *)(iVar5 + 0x18 + DAT_00c4c298) = *(undefined4 *)(*(int *)(iVar3 + 8) + 0xc);
        FrameScript_SignalEventArgs(0x121,&DAT_00835154,iVar4);
        goto LAB_005e16ce;
      }
    }
    iVar4 = ItemStats_GetClass();
    if (iVar4 == 6) {
      CDataStore_AppendU32(0x268);
      CDataStore_AppendU32(*(undefined4 *)(*(int *)(iVar3 + 8) + 0xc));
    }
    else {
      CDataStore_AppendU32(0x10a);
      CDataStore_AppendU8(local_10);
      CDataStore_AppendU8(local_8);
    }
  }
  local_30[2] = 0;
  TheSendFanIn();
  INTERFACESOUND_CURSORDROPOBJECT();
  local_3c = &PTR_FUN_007ff9e4;
  if (local_30[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_38,&local_34,local_30);
  }
  return;
}

