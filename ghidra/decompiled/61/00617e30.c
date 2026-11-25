
undefined4 Movement_C_SetWalkBit100(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = Movement_C_MatchOrQueueMove(param_1,param_2,0xf - (uint)(param_3 != 0),0);
  if (iVar1 != 0) {
    MoveBasis_Copy10OrientByFlags_11(param_3);
    return 1;
  }
  return 0;
}

