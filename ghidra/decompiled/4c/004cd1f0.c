
undefined4 AuctionHouse_OnOwnerNotification(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_140 [260];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  CDataStore_ReadU32(&iStack_14);
  CDataStore_ReadU32_ObjectUpdate(&iStack_18);
  CDataStore_ReadU32_ObjectUpdate(&uStack_2c);
  TheEightByteReader(&iStack_28);
  CDataStore_ReadU32(&uStack_1c);
  CDataStore_ReadU32(&uStack_3c);
  if (iStack_28 == 0 && iStack_24 == 0) {
    uStack_38 = 0;
    uStack_34 = 0;
    iVar1 = ItemStats_GetOrQuery(uStack_1c,&uStack_38,0,0,0);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Ui__0084937c,0x348,0);
      *puVar3 = uStack_3c;
      puVar3[1] = 0x17d - (uint)(iStack_18 != 0);
      uStack_38 = 0;
      uStack_34 = 0;
      ItemStats_GetOrQuery(uStack_1c,&uStack_38,AuctionHouse_ItemSuffixCallback,puVar3,0);
    }
    else {
      ITEM_SUFFIX_TEMPLATE(uStack_1c,uStack_3c);
      if (iStack_18 == 0) {
        uVar5 = 0x17d;
      }
      else {
        uVar5 = 0x17c;
      }
      Player_C_FormatIndexedMessage(uVar5,auStack_140);
    }
    AuctionLists_RemoveIdAndSignal();
  }
  else if (DAT_00b725f8 != 0 || DAT_00b725fc != 0) {
    uVar4 = 0;
    if (DAT_00b72624 != 0) {
      do {
        if (*(int *)((&DAT_00b72340)[uVar4] + 4) == iStack_14) {
          *(int *)((&DAT_00b72340)[uVar4] + 0x40) = iStack_18;
          *(undefined4 *)((&DAT_00b72340)[uVar4] + 0x2c) = uStack_2c;
          iVar1 = (&DAT_00b72340)[uVar4];
          *(int *)(iVar1 + 0x38) = iStack_28;
          *(int *)(iVar1 + 0x3c) = iStack_24;
          uVar2 = *(uint *)((&DAT_00b72340)[uVar4] + 0x34);
          iVar1 = thunk_ServerLink_TruncTickOrTsc();
          if (uVar2 <= iVar1 + 90000U) {
            iVar1 = thunk_ServerLink_TruncTickOrTsc();
            uVar2 = iVar1 + 90000;
          }
          *(uint *)((&DAT_00b72340)[uVar4] + 0x34) = uVar2;
          if (DAT_00b72648 == 0) {
            FrameScript_SignalEvent();
          }
          break;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < DAT_00b72624);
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
      *(undefined4 *)((&DAT_00b72278)[uVar4] + 0x2c) = uStack_2c;
      iVar1 = (&DAT_00b72278)[uVar4];
      *(int *)(iVar1 + 0x38) = iStack_28;
      *(int *)(iVar1 + 0x3c) = iStack_24;
      uVar2 = *(uint *)((&DAT_00b72278)[uVar4] + 0x34);
      iVar1 = thunk_ServerLink_TruncTickOrTsc();
      if (uVar2 <= iVar1 + 90000U) {
        iVar1 = thunk_ServerLink_TruncTickOrTsc();
        uVar2 = iVar1 + 90000;
      }
      *(uint *)((&DAT_00b72278)[uVar4] + 0x34) = uVar2;
      if (DAT_00b72644 == 0) {
        FrameScript_SignalEvent();
        return 1;
      }
    }
  }
  return 1;
}

