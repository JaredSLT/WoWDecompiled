
void Player_C_Send1ceRebuildQuestLog(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  uVar5 = 0;
  uVar4 = 0;
  pcVar3 = RebuildQuestLog_ReturnOne;
  uVar2 = 0xf0;
  uVar1 = TheActivePlayerGetter(0xf0,RebuildQuestLog_ReturnOne,0,0);
  CMirrorHandler_PushLookedUpField(uVar1,uVar2,pcVar3,uVar4,uVar5);
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x1ce);
  local_10[2] = 0;
  TheSendFanIn();
  DAT_00bb7498 = 0;
  Player_C_RebuildQuestLog();
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
  }
  return;
}

