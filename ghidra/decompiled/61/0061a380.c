
void Movement_QueueWaterWalk(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  CPlayerMoveEvent_FillInsertAndRelink(param_1,0x22 - (uint)(param_3 != 0),1,param_2,&local_10,0,0);
  return;
}

