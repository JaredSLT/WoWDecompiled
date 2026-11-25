
undefined4 Movement_C_StartStrafeB8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = Movement_C_MatchOrQueueMove(param_1,param_2,4 - (uint)(param_3 != 0),0);
  if (iVar1 != 0) {
    iVar1 = MoveBasis_Copy10OrientByFlags_2(param_3);
    if (iVar1 != 0) {
      Object_RelinkNodeAt118();
      return 1;
    }
  }
  return 0;
}

