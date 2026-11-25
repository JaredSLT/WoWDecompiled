
void Player_C_SendWrapItem(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [3];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = TheTypedLookup(DAT_00c4d778,DAT_00c4d77c,0x2467);
  if (local_8 != 0) {
    uVar1 = *(undefined4 *)(*(int *)(local_8 + 0x114) + 8);
    uVar2 = *(undefined4 *)(*(int *)(local_8 + 0x114) + 0xc);
    uVar3 = Player_C_BagSlotIndex(uVar1,uVar2);
    local_c = CONCAT31(local_c._1_3_,uVar3);
    uVar3 = Player_C_ContentSlot(uVar1,uVar2,local_8);
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x114) + 8);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x114) + 0xc);
    local_8 = CONCAT31(local_8._1_3_,uVar3);
    uVar3 = Player_C_BagSlotIndex(uVar1,uVar2);
    local_10 = CONCAT31(local_10._1_3_,uVar3);
    uVar3 = Player_C_ContentSlot(uVar1,uVar2,param_1);
    local_24 = 0;
    local_20 = 0;
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[2] = 0xffffffff;
    CDataStore_AppendU32(0x1d3);
    CDataStore_AppendU8(local_c);
    CDataStore_AppendU8(local_8);
    CDataStore_AppendU8(local_10);
    CDataStore_AppendU8(uVar3);
    local_1c[2] = 0;
    TheSendFanIn();
    GameUI_ClearLockGlobalsSetCursorBlit();
    if (local_1c[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,local_1c);
    }
  }
  return;
}

