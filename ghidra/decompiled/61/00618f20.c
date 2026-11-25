
undefined4 Movement_C_MatchOrQueueMove(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  iVar2 = MoveInfo_ClampStep1500_XorMask75a0(param_1,param_2,&param_2,0,0);
  if (iVar2 != 0) {
    Movement_DropSplineZeroSpeed84();
    Movement_Relink118OrSplineIfIdle();
    return 1;
  }
  CPlayerMoveEvent_QueueAt38(param_2 + param_1,param_3,0,0,param_4,iVar1);
  return 0;
}

