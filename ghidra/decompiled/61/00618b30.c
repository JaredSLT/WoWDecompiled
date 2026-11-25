
void MoveLimit_PassTransportOrZero_ToFollower(undefined4 param_1)

{
  undefined8 uVar1;
  
  uVar1 = MoveLimit_CopyTransportPosOrZero(param_1);
  Movement_SwapTransportAndFacing(uVar1);
  return;
}

