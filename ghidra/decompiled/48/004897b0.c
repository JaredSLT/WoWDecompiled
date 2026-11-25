
undefined4 GameUI_SendDestroyCursorItem(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28 [4];
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar5);
  if (iVar2 != 0) {
    CursorItem_CopyThreeHeldFields(&local_c);
    if (local_14 != 0 || local_10 != 0) {
      uVar1 = Player_C_BagSlotIndex(local_28[3],local_18);
      local_8 = CONCAT31(local_8._1_3_,uVar1);
      iVar2 = TheTypedLookup(local_14,local_10,0x4b8);
      if (iVar2 != 0) {
        uVar3 = (*(code *)**(undefined4 **)(iVar2 + 0x110))();
        if ((uVar3 & 0x20) != 0) {
          Player_C_FormatIndexedMessage(0x152);
          return 0;
        }
      }
      local_30 = 0;
      local_2c = 0;
      local_28[0] = 0;
      local_28[1] = 0;
      local_28[2] = 0xffffffff;
      CDataStore_AppendU32(0x111);
      CDataStore_AppendU8(local_8);
      CDataStore_AppendU8(local_c);
      CDataStore_AppendU32_SendChat(DAT_00b4b40c);
      local_28[2] = 0;
      TheSendFanIn();
      INTERFACESOUND_CURSORDROPOBJECT();
      GameUI_SetItemLockBit(local_14,local_10);
      if (local_28[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_30,&local_2c,local_28);
      }
    }
  }
  return 0;
}

