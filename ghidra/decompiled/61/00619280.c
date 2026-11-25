
undefined4 Movement_C_MatchOrQueueFacing10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  iVar1 = param_1;
  iVar3 = MoveInfo_ClampStep1500_XorMask75a0(param_1,param_2,&param_1,0,0);
  if (iVar3 != 0) {
    Movement_DropSplineZeroSpeed84();
    Movement_Relink118OrSplineIfIdle();
    return 1;
  }
  if (*(int *)(iVar2 + 8) == 0 && *(int *)(iVar2 + 0xc) == 0) {
    param_2 = *(undefined4 *)(iVar2 + 0x30);
  }
  else {
    param_2 = *(undefined4 *)(iVar2 + 0x20);
  }
  CPlayerMoveEvent_QueueAt38(param_1 + iVar1,0x10,0,0,param_2,iVar2);
  return 0;
}

