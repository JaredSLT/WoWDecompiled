
void Movement_InputStopPitch(undefined4 param_1)

{
  Unit_C_EndLocalAndReleaseLoot(1,0);
  Movement_QueueStopPitch(param_1);
  return;
}

