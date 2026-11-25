
void Movement_C_FinishNearSpline(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  Movement_DrainEventsForceFixedZ(0,0);
  Movement_SendStopBaBeC1();
  MoveInfo_ResetStoredPos_ThenDrainUnlink0(param_2);
  Movement_C_StoreSplineId28(param_1);
  Movement_C_CommitSplinePosSetBit1();
  iVar1 = thunk_ObjectMgr_GetFieldD4OrZero();
  Unit_C_Send2c9ProgressThenDropSpline(*(undefined4 *)(iVar1 + 300));
  return;
}

