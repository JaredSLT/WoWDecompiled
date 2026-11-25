
undefined4 __thiscall
MoveInfo_ClampStep1500_XorMask75a0(int param_1,int param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xa4) != 0) {
    param_6 = 1;
  }
  if (-1 < (int)*(uint *)(param_1 + 0x40)) {
    *(int *)(param_1 + 0xac) = *param_3;
    *(int *)(param_1 + 0xa8) = param_2;
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x80000000;
  }
  iVar3 = thunk_ObjectMgr_GetFieldD4OrZero();
  if (param_2 - *(int *)(iVar3 + 0x128) < 0) {
    RetOnly_303(s_eventTime__d__lastUpdate__d_00861560,param_2,*(int *)(iVar3 + 0x128));
    param_2 = *(int *)(iVar3 + 0x128);
  }
  iVar4 = *param_3 - *(int *)(param_1 + 0xac);
  iVar5 = param_2 - *(int *)(param_1 + 0xa8);
  if (iVar4 < 1) {
    iVar4 = 0;
  }
  else {
    *(int *)(param_1 + 0xac) = *param_3;
  }
  *param_4 = iVar4 - iVar5;
  iVar4 = Movement_Step(iVar4,iVar5);
  if (param_6 == 0) {
    if (((*(uint *)(param_1 + 0x40) & 0x20ff) == 0) && (cVar2 = Movement_HasPendingEvent(), cVar2 == '\0')) {
      iVar5 = *param_4 + (iVar4 - *(int *)(param_1 + 0x140));
      *param_4 = iVar5;
      if (0x5dc < iVar5 + 500U) {
        iVar5 = (~((int)(iVar5 + 500U) >> 0x1f) & 0x5dcU) - 500;
      }
      *param_4 = iVar5;
      if ((iVar5 - *(int *)(param_1 + 0xa8)) + param_2 < 0) {
        *param_4 = *(int *)(param_1 + 0xa8) - param_2;
      }
      *(int *)(param_1 + 0x140) = iVar4;
    }
    iVar4 = *param_4;
    if (0x5dc < iVar4 + 500U) {
      iVar4 = (~((int)(iVar4 + 500U) >> 0x1f) & 0x5dcU) - 500;
    }
    *param_4 = iVar4;
    *(int *)(param_1 + 0xa8) = iVar4 + param_2;
    if (*(int *)(iVar3 + 0x128) - (iVar4 + param_2) < 0) {
      return 0;
    }
  }
  else {
    *(int *)(param_1 + 0xa8) = *param_4 + param_2;
  }
  uVar1 = *(uint *)(param_1 + 0x40);
  if (((uVar1 & 0x2000) == 0) || (param_4 = (int *)0x1, *(float *)(param_1 + 0xa0) == DAT_007ffd74))
  {
    param_4 = (int *)0x0;
  }
  if ((param_5 == 0) || (param_6 != 0)) {
    *(uint *)(param_1 + 0x40) = (uVar1 ^ param_3[4]) & 0x75a07dff ^ uVar1;
  }
  else {
    *(uint *)(param_1 + 0x40) = (uVar1 ^ param_3[4]) & 0x75a01dff ^ uVar1;
  }
  Movement_CopyPosDupThenSpeed0(param_3);
  MoveLimit_PassTransportOrZero_ToFollower(param_3);
  if ((*(uint *)(param_1 + 0x40) & 0x2000) == 0) {
    MoveBasis_OrientByFlags40(0);
    if ((uVar1 & 0x2000) != 0) {
      Unit_C_FallGapPitchOrSendC9(param_2,uVar1,param_4);
    }
  }
  else {
    MoveLimit_Copy38EaseInto7c(param_3,uVar1);
  }
  if (param_6 == 0) {
    MoveInfo_AddDtToField58_IfFlags200f(*(int *)(param_1 + 0xa8),*(int *)(iVar3 + 0x128) - *(int *)(param_1 + 0xa8));
  }
  if ((*(uint *)(param_1 + 0x40) & 0x20ff) == 0) {
    Unit_C_ApplyLiquidHeight(param_2,1);
  }
  Movement_UnlinkEventOrError57();
  return 1;
}

