
void PlayerMove_InsertEventFlagIfParam2Zero(undefined4 param_1,int param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  CPlayerMoveEvent_FillInsertAndRelink(param_1,param_2 == 0,1,0,&local_10,0,0);
  return;
}

