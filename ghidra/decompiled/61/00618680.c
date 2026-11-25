
void MoveInfo_DrainEvents1_ThenDeltaPos(undefined4 param_1,undefined4 param_2)

{
  Movement_DrainEventsForceFixedZ(0,1);
  Movement_SwapTransportAndDropSpline(0,0,param_1,param_2,1,0);
  return;
}

