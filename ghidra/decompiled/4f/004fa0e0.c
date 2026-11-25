
undefined4 __fastcall UseContainerItem(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int aiStack_50 [6];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;
  
  iVar1 = lua_isnumber();
  if ((iVar1 == 0) || (iVar1 = lua_isnumber(), iVar1 == 0)) {
    luaL_error(param_1,s_Usage__UseContainerItem_index__s_0084d940);
  }
  else {
    uVar7 = 0x90;
    uVar5 = TheActivePlayerGetter(0x90);
    iStack_14 = TheTypedLookup(uVar5,uVar7);
    if ((iStack_14 != 0) && (iVar1 = ContainerFrame_ResolveBagSlot(&uStack_18,&iStack_24), iVar1 != 0)) {
      uStack_30._0_4_ = DAT_00b4e2d8;
      uStack_30._4_4_ = DAT_00b4e2dc;
      iVar1 = FrameScript_CoerceEnabled(0);
      if (iVar1 != 0) {
        uStack_30 = TheActivePlayerGetter();
      }
      INTERFACESOUND_CURSORDROPOBJECT();
      iVar1 = iStack_1c;
      iVar2 = Bag_C_ItemAtSlot(uStack_18);
      if (iVar2 != 0) {
        uStack_20 = **(undefined4 **)(iVar2 + 8);
        iStack_1c = (*(undefined4 **)(iVar2 + 8))[1];
        if ((*(byte *)(iVar2 + 0x314) & 1) == 0) {
          iVar3 = InterfaceCursor_GetMode();
          if (iVar3 == 0x11) {
            iVar3 = MerchantFrame_CanRepair();
            if (iVar3 != 0) {
              uVar7 = **(undefined4 **)(iStack_14 + 8);
              uStack_34 = (*(undefined4 **)(iStack_14 + 8))[1];
              lVar6 = TheActivePlayerGetter();
              if (lVar6 == CONCAT44(uStack_34,uVar7)) {
                uStack_18 = *(uint *)(*(int *)(iStack_14 + 0xe68) + 0xf70);
              }
              else {
                uStack_18 = 0;
              }
              uVar4 = MerchantFrame_ItemRepairCost();
              if (uVar4 <= uStack_18) {
                MasterSoundEffects_PlayNamed();
                uStack_58 = 0;
                uStack_54 = 0;
                aiStack_50[0] = 0;
                aiStack_50[1] = 0;
                aiStack_50[2] = 0xffffffff;
                PacketBuilder_FlushIfFieldSet();
                CDataStore_AppendU32(0x2a8);
                CDataStore_Append8_SendIgnoredGuid(DAT_00bddfa0,DAT_00bddfa4);
                CDataStore_Append8_SendIgnoredGuid(uStack_20,iStack_1c);
                aiStack_50[2] = 0;
                TheSendFanIn();
                if (aiStack_50[0] != -1) {
                  (*(code *)PTR_FUN_00803614)(&uStack_58,&uStack_54,aiStack_50);
                }
                ArmedCallback_InvokeVfunc();
                return 0;
              }
              Player_C_FormatIndexedMessage(0x25);
              return 0;
            }
          }
          iVar3 = iStack_1c;
          uVar7 = uStack_20;
          if (iStack_24 != 0) {
            Player_C_SendAutostoreBankItem(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),uStack_18);
            GameUI_SetItemLockBit(uStack_20,iStack_1c);
            return 0;
          }
          if (DAT_00bdd038 != 0 || DAT_00bdd03c != 0) {
            Player_C_SendAutobankItem(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),uStack_18);
            GameUI_SetItemLockBit(uStack_20,iStack_1c);
            return 0;
          }
          if (DAT_00bddfa0 != 0 || DAT_00bddfa4 != 0) {
            CmsgSellItem_SendVendorItemCount(DAT_00bddfa0,DAT_00bddfa4,uStack_20,iStack_1c);
            GameUI_SetItemLockBit(uVar7,iVar3);
            return 0;
          }
          uStack_38 = 0;
          uStack_34 = 0;
          iStack_24 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar2 + 8) + 0xc),&uStack_38,0,0,0);
          iVar2 = ItemStats_GetInventoryType();
          if ((iVar2 == 0) || ((iStack_24 != 0 && (*(int *)(iStack_24 + 0x1a8) != 0)))) {
            Item_C_Use(&uStack_30,0);
            return 0;
          }
          if ((DAT_00b4b3e4 != 0) ||
             ((*(uint *)(*(int *)(iStack_14 + 0x110) + 0xa0) >> 0x14 & 1) != 0)) {
            Player_C_CursorAutoEquipSlot(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),uStack_18,0);
            iVar1 = ItemStats_GetClass();
            if (iVar1 != 6) {
              GameUI_SetItemLockBit(uStack_20,iStack_1c);
              return 0;
            }
          }
        }
      }
    }
  }
  return 0;
}

