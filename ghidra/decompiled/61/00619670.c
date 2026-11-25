
void Movement_ApplyCheatWalkSpeed(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Movement_C_MatchOrQueueMove(param_1,param_2,0x16,param_3);
  if (iVar1 == 0) {
    return;
  }
  MoveBasis_Copy10OrientByFlags_8(param_3);
  return;
}

