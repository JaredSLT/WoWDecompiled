
void MoveInfo_ResetStoredPos_ThenDrainUnlink0(undefined4 param_1)

{
  Movement_C_ResetInfoAndStorePos(param_1);
  MoveInfo_DrainEvents_ThenSplineUnlink(0);
  return;
}

