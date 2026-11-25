
undefined4 __fastcall PickupContainerItem(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c [6];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar5 = lua_isnumber();
  if ((iVar5 == 0) || (iVar5 = lua_isnumber(), iVar5 == 0)) {
    luaL_error(param_1,s_Usage__PickupContainerItem_index_0084d8e8);
  }
  else {
    uVar12 = 0x90;
    uVar10 = TheActivePlayerGetter(0x90);
    local_c = TheTypedLookup(uVar10,uVar12);
    if (((local_c != 0) &&
        (((DAT_00b4b3e4 != 0 || ((*(uint *)(*(int *)(local_c + 0x110) + 0xa0) >> 0x14 & 1) != 0)) &&
         (iVar6 = ContainerFrame_ResolveBagSlot(&local_10,&local_20), iVar5 = local_8, iVar6 != 0)))) &&
       ((*(char *)(local_8 + 0x10) == '\0' ||
        ((((local_10 < 0x27 || (0x3e < local_10)) && ((local_10 < 0x3f || (0x44 < local_10)))) ||
         (DAT_00bdd038 != 0 || DAT_00bdd03c != 0)))))) {
      CursorItem_CopyThreeHeldFields(&local_14);
      InvCursor_CopyTwoGlobals();
      iVar6 = Bag_C_ItemAtSlot(local_10);
      if (iVar6 == 0) {
        iVar9 = 0;
        local_20 = 0;
      }
      else {
        iVar9 = **(int **)(iVar6 + 8);
        local_20 = (*(int **)(iVar6 + 8))[1];
      }
      if (local_34 == 0 && local_30 == 0) {
        if (local_1c != 0) {
          if (DAT_00b4d900 == 6) {
            puVar1 = (undefined4 *)(local_8 + 0xc);
            puVar2 = (undefined4 *)(local_8 + 8);
            local_8 = iVar6;
            Player_C_SendThreeBytes_109(*puVar2,*puVar1,local_10,local_18);
            INTERFACESOUND_CURSORDROPOBJECT();
            return 0;
          }
          if (DAT_00b4d900 == 5) {
            if (DAT_00bddfa0 == 0 && DAT_00bddfa4 == 0) {
              return 0;
            }
            puVar1 = (undefined4 *)(local_8 + 8);
            puVar2 = (undefined4 *)(local_8 + 0xc);
            local_8 = iVar6;
            Player_C_SendBuyItemInSlot(DAT_00bddfa0,DAT_00bddfa4,*puVar1,*puVar2,local_10);
            iVar6 = local_8;
          }
          local_8 = iVar6;
          INTERFACESOUND_CURSORDROPOBJECT();
          return 0;
        }
        if (iVar6 != 0) {
          local_8 = iVar6;
          cVar4 = IsTargeting();
          if ((cVar4 != '\0') && (cVar4 = Player_ClickInvTargetMask0x4010(), cVar4 != '\0')) {
            GameUI_SpellTargetGuid(iVar9,local_20);
            return 0;
          }
          iVar6 = InterfaceCursor_GetMode();
          if ((iVar6 == 0x11) && (iVar6 = MerchantFrame_CanRepair(), iVar6 != 0)) {
            lVar3 = **(longlong **)(local_c + 8);
            lVar11 = TheActivePlayerGetter();
            if (lVar11 == lVar3) {
              uVar8 = *(uint *)(*(int *)(local_c + 0xe68) + 0xf70);
            }
            else {
              uVar8 = 0;
            }
            uVar7 = MerchantFrame_ItemRepairCost();
            if (uVar7 <= uVar8) {
              MasterSoundEffects_PlayNamed();
              local_54 = 0;
              local_50 = 0;
              local_4c[0] = 0;
              local_4c[1] = 0;
              local_4c[2] = 0xffffffff;
              PacketBuilder_FlushIfFieldSet();
              CDataStore_AppendU32(0x2a8);
              CDataStore_Append8_SendIgnoredGuid(DAT_00bddfa0,DAT_00bddfa4);
              CDataStore_Append8_SendIgnoredGuid(iVar9,local_20);
              local_4c[2] = 0;
              TheSendFanIn();
              if (local_4c[0] != -1) {
                (*(code *)PTR_FUN_00803614)(&local_54,&local_50,local_4c);
              }
              ArmedCallback_InvokeVfunc();
              return 0;
            }
            Player_C_FormatIndexedMessage(0x25);
            return 0;
          }
          cVar4 = CursorDrop_ObjectIsHeld();
          iVar6 = local_20;
          if (cVar4 == '\0') {
            if ((*(byte *)(local_8 + 0x314) & 1) == 0) {
              Player_C_SetCursorObject(iVar9,local_20,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),0)
              ;
              GameUI_SetItemLockBit(iVar9,iVar6);
              return 0;
            }
          }
          else {
            uVar12 = 0x90;
            uVar10 = TheActivePlayerGetter(0x90);
            iVar5 = TheTypedLookup(uVar10,uVar12);
            if (iVar5 != 0) {
              Player_C_SendWrapItem(local_8);
              return 0;
            }
          }
        }
      }
      else {
        if ((iVar9 == local_34) && (local_20 == local_30)) {
          local_8 = iVar6;
          INTERFACESOUND_CURSORDROPOBJECT();
          return 0;
        }
        if (DAT_00b4b40c != 0) {
          puVar1 = (undefined4 *)(local_8 + 0xc);
          puVar2 = (undefined4 *)(local_8 + 8);
          local_8 = iVar6;
          Player_C_SendSplitItem(local_34,local_30,local_2c,local_28,local_14,*puVar2,*puVar1,local_10,
                       DAT_00b4b40c);
          INTERFACESOUND_CURSORDROPOBJECT();
          return 0;
        }
        if (((iVar9 == 0 && local_20 == 0) || (local_2c != 0 || local_28 != 0)) &&
           ((iVar6 == 0 || ((*(byte *)(iVar6 + 0x314) & 1) == 0)))) {
          local_8 = iVar6;
          GameUI_SetItemLockBit(iVar9,local_20);
          Player_C_SendItemSwap(local_34,local_30,local_2c,local_28,local_14,*(undefined4 *)(iVar5 + 8),
                       *(undefined4 *)(iVar5 + 0xc),local_10,0);
          INTERFACESOUND_CURSORDROPOBJECT();
          return 0;
        }
      }
    }
  }
  return 0;
}

