
void Movement_InputStartStrafe(undefined4 param_1,undefined4 param_2)

{
  Unit_C_EndLocalAndReleaseLoot(1,0);
  Movement_QueueStartStrafe(param_1,param_2);
  return;
}

