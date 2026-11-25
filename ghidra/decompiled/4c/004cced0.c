
undefined4 AuctionHouse_OnBidderNotification(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_140 [256];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  CDataStore_ReadU32(&iStack_20);
  CDataStore_ReadU32(&iStack_14);
  TheEightByteReader(&uStack_40);
  CDataStore_ReadU32_ObjectUpdate(&iStack_18);
  CDataStore_ReadU32_ObjectUpdate(&uStack_24);
  CDataStore_ReadU32(&uStack_1c);
  CDataStore_ReadU32(&uStack_34);
  uStack_30 = 0;
  uStack_2c = 0;
  iVar1 = ItemStats_GetOrQuery(uStack_1c,&uStack_30,0,0,0);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Ui__0084937c,0x2e1,0);
    *puVar2 = uStack_34;
    puVar2[1] = 0x17b - (uint)(iStack_18 != 0);
    uStack_30 = 0;
    uStack_2c = 0;
    iVar1 = ItemStats_GetOrQuery(uStack_1c,&uStack_30,AuctionHouse_ItemSuffixCallback,puVar2,0);
  }
  ITEM_SUFFIX_TEMPLATE(uStack_1c,uStack_34);
  if (iStack_18 == 0) {
    if (iVar1 != 0) {
      Player_C_FormatIndexedMessage(0x17b,auStack_140);
    }
    AuctionLists_RemoveIdAndSignal();
  }
  else {
    if (iVar1 != 0) {
      Player_C_FormatIndexedMessage(0x17a,auStack_140);
      LCD_PushOutbidAlert();
    }
    AuctionHouse_AppendOutbidPair();
    if (DAT_00b72600 == iStack_20) {
      uVar4 = 0;
      if (DAT_00b7262c != 0) {
        do {
          if (*(int *)((&DAT_00b72470)[uVar4] + 4) == iStack_14) {
            *(int *)((&DAT_00b72470)[uVar4] + 0x40) = iStack_18;
            *(undefined4 *)((&DAT_00b72470)[uVar4] + 0x2c) = uStack_24;
            iVar1 = (&DAT_00b72470)[uVar4];
            *(undefined4 *)(iVar1 + 0x38) = uStack_40;
            *(undefined4 *)(iVar1 + 0x3c) = uStack_3c;
            uVar3 = *(uint *)((&DAT_00b72470)[uVar4] + 0x34);
            iVar1 = thunk_ServerLink_TruncTickOrTsc();
            if (uVar3 <= iVar1 + 90000U) {
              iVar1 = thunk_ServerLink_TruncTickOrTsc();
              uVar3 = iVar1 + 90000;
            }
            *(uint *)((&DAT_00b72470)[uVar4] + 0x34) = uVar3;
            if (DAT_00b7264c == 0) {
              FrameScript_SignalEvent();
            }
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < DAT_00b7262c);
      }
      uVar4 = 0;
      if (DAT_00b7261c != 0) {
        while (*(int *)((&DAT_00b72278)[uVar4] + 4) != iStack_14) {
          uVar4 = uVar4 + 1;
          if (DAT_00b7261c <= uVar4) {
            return 1;
          }
        }
        *(int *)((&DAT_00b72278)[uVar4] + 0x40) = iStack_18;
        *(undefined4 *)((&DAT_00b72278)[uVar4] + 0x2c) = uStack_24;
        iVar1 = (&DAT_00b72278)[uVar4];
        *(undefined4 *)(iVar1 + 0x38) = uStack_40;
        *(undefined4 *)(iVar1 + 0x3c) = uStack_3c;
        uVar3 = *(uint *)((&DAT_00b72278)[uVar4] + 0x34);
        iVar1 = thunk_ServerLink_TruncTickOrTsc();
        if (uVar3 <= iVar1 + 90000U) {
          iVar1 = thunk_ServerLink_TruncTickOrTsc();
          uVar3 = iVar1 + 90000;
        }
        *(uint *)((&DAT_00b72278)[uVar4] + 0x34) = uVar3;
        if (DAT_00b72644 == 0) {
          FrameScript_SignalEvent();
          return 1;
        }
      }
    }
  }
  return 1;
}

