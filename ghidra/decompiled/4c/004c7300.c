
/* WARNING: Type propagation algorithm not settling */

void __fastcall Player_C_ClickInvSlot(uint param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_2c;
  uint local_28 [2];
  int local_20;
  int local_1c;
  uint local_14;
  
  uVar9 = 0x90;
  local_14 = param_1;
  uVar7 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar7,uVar9);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if ((DAT_00b4b3e4 == 0) && ((*(uint *)(piVar2[0x44] + 0xa0) >> 0x14 & 1) == 0)) {
    return;
  }
  if ((((0x26 < (int)param_1) && ((int)param_1 < 0x3f)) ||
      ((0x3e < (int)param_1 && ((int)param_1 < 0x45)))) && (DAT_00bdd038 == 0 && DAT_00bdd03c == 0))
  {
    return;
  }
  CursorItem_CopyThreeHeldFields(local_28);
  InvCursor_CopyTwoGlobals();
  if (param_1 == 0xffffffff) {
    if (local_40 == 0 && local_3c == 0) {
      if ((local_1c == 0) || (DAT_00b4d900 != 9)) {
        uVar9 = *(undefined4 *)piVar2[2];
        local_34 = ((undefined4 *)piVar2[2])[1];
        lVar8 = TheActivePlayerGetter();
        if ((lVar8 == CONCAT44(local_34,uVar9)) && (*(int *)(piVar2[0x39a] + 0x102c) != 0)) {
          uVar9 = *(undefined4 *)piVar2[2];
          local_34 = ((undefined4 *)piVar2[2])[1];
          lVar8 = TheActivePlayerGetter();
          if (lVar8 == CONCAT44(local_34,uVar9)) {
            uVar9 = *(undefined4 *)(piVar2[0x39a] + 0x102c);
          }
          else {
            uVar9 = 0;
          }
          uVar10 = 0;
          (**(code **)(*piVar2 + 0x10))(uVar9,0);
          iVar3 = Bag_C_SumStackField20(uVar9,uVar10);
          if (iVar3 != 0) {
            local_38 = 0;
            local_34 = 0;
            uVar9 = *(undefined4 *)piVar2[2];
            local_20 = ((undefined4 *)piVar2[2])[1];
            lVar8 = TheActivePlayerGetter();
            if (lVar8 == CONCAT44(local_20,uVar9)) {
              uVar9 = *(undefined4 *)(piVar2[0x39a] + 0x102c);
            }
            else {
              uVar9 = 0;
            }
            local_20 = ItemStats_GetOrQuery(uVar9,&local_38,0,0,0);
            if (local_20 != 0) {
              local_14 = *(uint *)(piVar2[2] + 4);
              TheActivePlayerGetter();
              Cursor_SetHeldAndDropSound(0,9);
            }
            local_68 = 0;
            local_64 = 0;
            local_60 = 0;
            local_5c = 0;
            local_58 = 0xffffffff;
            PacketBuilder_FlushIfFieldSet();
            CDataStore_AppendU32(0x268);
            CDataStore_AppendU32(0);
            local_58 = 0;
            TheSendFanIn();
            goto joined_r0x004c77ed;
          }
        }
        goto LAB_004c794d;
      }
      ClickInvSlot_CtorZeroedFields();
      if (local_60 != -1) {
        (*(code *)PTR_FUN_00803610)(&local_68,&local_64,&local_60);
      }
      CDataStore_AppendU32(0x268);
      CDataStore_AppendU32_SendChat(local_1c);
      local_58 = 0;
      TheSendFanIn();
    }
    else {
      iVar3 = TheTypedLookup(local_40,local_3c,0x126);
      if ((iVar3 == 0) || (iVar4 = ItemStats_GetClass(), iVar4 != 6)) {
        Player_C_AutoEquipCursorItem(0);
        goto LAB_004c794d;
      }
      ClickInvSlot_CtorZeroedFields();
      if (local_60 != -1) {
        (*(code *)PTR_FUN_00803610)(&local_68,&local_64,&local_60);
      }
      CDataStore_AppendU32(0x268);
      CDataStore_AppendU32(*(undefined4 *)(*(int *)(iVar3 + 8) + 0xc));
      local_58 = 0;
      TheSendFanIn();
    }
    if (local_60 != -1) {
      (*(code *)PTR_FUN_00803614)(&local_68,&local_64,&local_60);
    }
    ArmedCallback_InvokeVfunc();
  }
  else {
    if (param_1 < (uint)piVar2[0x74e]) {
      iVar3 = *(int *)(piVar2[0x74f] + param_1 * 8);
      local_34 = *(int *)(piVar2[0x74f] + 4 + local_14 * 8);
    }
    else {
      iVar3 = 0;
      local_34 = 0;
    }
    local_38 = iVar3;
    if (local_40 == 0 && local_3c == 0) {
      if (local_1c == 0) {
        if (iVar3 == 0 && local_34 == 0) {
          return;
        }
        local_20 = TheTypedLookup(iVar3,local_34,0x14c);
        if ((local_20 != 0) && ((*(byte *)(local_20 + 0x314) & 1) != 0)) {
          return;
        }
        cVar1 = IsTargeting();
        if ((cVar1 != '\0') && (cVar1 = Player_ClickInvTargetMask0x4010(), cVar1 != '\0')) {
          GameUI_SpellTargetGuid(local_38,local_34);
          return;
        }
        if (((local_20 == 0) || (iVar3 = InterfaceCursor_GetMode(), iVar3 != 0x11)) ||
           (iVar3 = MerchantFrame_CanRepair(), iVar3 == 0)) {
          iVar4 = local_34;
          iVar3 = local_38;
          Player_C_SetCursorObject(local_38,local_34,*(undefined4 *)piVar2[2],((undefined4 *)piVar2[2])[1],0);
          GameUI_SetItemLockBit(iVar3,iVar4);
          return;
        }
        uVar9 = *(undefined4 *)piVar2[2];
        local_14 = ((undefined4 *)piVar2[2])[1];
        lVar8 = TheActivePlayerGetter();
        if (lVar8 == CONCAT44(local_14,uVar9)) {
          uVar6 = *(uint *)(piVar2[0x39a] + 0xf70);
        }
        else {
          uVar6 = 0;
        }
        uVar5 = MerchantFrame_ItemRepairCost();
        if (uVar6 < uVar5) {
          Player_C_FormatIndexedMessage(0x25);
          return;
        }
        MasterSoundEffects_PlayNamed();
        local_68 = 0;
        local_64 = 0;
        local_60 = 0;
        local_5c = 0;
        local_58 = 0xffffffff;
        PacketBuilder_FlushIfFieldSet();
        CDataStore_AppendU32(0x2a8);
        CDataStore_Append8_SendIgnoredGuid(DAT_00bddfa0,DAT_00bddfa4);
        CDataStore_Append8_SendIgnoredGuid(local_38,local_34);
        local_58 = 0;
        TheSendFanIn();
joined_r0x004c77ed:
        if (local_60 != -1) {
          (*(code *)PTR_FUN_00803614)(&local_68,&local_64,&local_60);
        }
        ArmedCallback_InvokeVfunc();
        return;
      }
      if (DAT_00b4d900 != 5) {
        return;
      }
      if (DAT_00bddfa0 == 0 && DAT_00bddfa4 == 0) {
        return;
      }
      if (local_2c < 0) {
        return;
      }
      if (DAT_00bddfa8 <= local_2c) {
        return;
      }
      if (local_2c * 0x1c == -0xbdd118) {
        return;
      }
      Player_C_SendBuyItemInSlot(DAT_00bddfa0,DAT_00bddfa4,*(undefined4 *)piVar2[2],((undefined4 *)piVar2[2])[1],
                   local_14);
    }
    else if ((iVar3 != local_40) || (local_34 != local_3c)) {
      iVar4 = TheTypedLookup(iVar3,local_34,0x165);
      if ((iVar4 != 0) && ((*(byte *)(iVar4 + 0x314) & 1) != 0)) {
        return;
      }
      iVar4 = Player_C_CanEquipItemInSlot(local_14,local_40,local_3c);
      piVar2 = (int *)piVar2[2];
      if (iVar4 != 0) {
        Player_C_SendItemSwap(local_40,local_3c,local_48,local_44,local_28[0],*piVar2,piVar2[1],local_14,0);
        GameUI_SetItemLockBit(iVar3,local_34);
        return;
      }
      if (((local_48 != *piVar2) || (local_44 != piVar2[1])) || (0x12 < local_28[0])) {
        Player_C_AutoEquipCursorItem(0);
        return;
      }
    }
  }
LAB_004c794d:
  INTERFACESOUND_CURSORDROPOBJECT();
  return;
}

