
void Player_C_SendSplitItem(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  if (param_3 != 0 || param_4 != 0) {
    uVar1 = Player_C_BagSlotIndex(param_3,param_4);
    uVar2 = Player_C_BagSlotIndex(param_6,param_7);
    CDataStore_AppendU32(0x10e);
    CDataStore_AppendU8(uVar1);
    CDataStore_AppendU8(param_5);
    CDataStore_AppendU8(uVar2);
    CDataStore_AppendU8(param_8);
    CDataStore_AppendU8(param_9);
    local_10[2] = 0;
    TheSendFanIn();
  }
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
  }
  return;
}

