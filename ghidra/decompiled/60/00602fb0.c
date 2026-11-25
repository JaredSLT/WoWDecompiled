
void __thiscall Unit_C_TeleportAckC7(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_48 [12];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  SegmentCount_Splat3(0);
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  MovementInfo_ReadRecord();
  iVar1 = ObjectMgr_GetDwordAtC8();
  if (iVar1 == 0) {
    Unit_C_EndLocalAndReleaseLoot(1,0);
    Movement_C_QueueTeleport26(param_2,param_3,local_48,local_3c);
    return;
  }
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  local_1c = &PTR_FUN_007ff9e4;
  CDataStore_AppendU32(199);
  CDataStore_Append8_SendIgnoredGuid(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
  CDataStore_AppendU32_SendChat(param_3);
  CDataStore_AppendU32_CmsgPing(param_2);
  local_10[2] = 0;
  TheSendFanIn();
  local_1c = &PTR_FUN_007ff9e4;
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return;
}

