
void __thiscall InputControl_FlushMoveKeys(int param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x2c2);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = Movement_ReadCollisionTick();
  if ((iVar4 != 0) && (param_2 - param_1 < 0)) {
    param_2 = param_1;
  }
  if ((param_3 == 0) || (iVar4 = InputControl_TurnStrafeAllowed(iVar3), iVar4 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (param_3 != 0) {
    iVar4 = InputControl_FieldA0Bit18IfMoveOk(iVar3);
    bVar2 = true;
    if (iVar4 != 0) goto LAB_005146c1;
  }
  bVar2 = false;
LAB_005146c1:
  if (bVar1) {
    InputControl_ApplyForward(param_2,iVar3);
    InputControl_ApplyStrafe(param_2,iVar3);
  }
  else {
    if (!bVar2) {
      Unit_C_EndInteraction(0,1);
    }
    if ((*(uint *)(param_1 + 4) & 0x10000) != 0) {
      iVar4 = *(int *)(*(int *)(iVar3 + 0x118) + 0xa4);
      if ((iVar4 == 0) || ((*(byte *)(iVar4 + 0x18) & 4) != 0)) {
        thunk_PlayerMove_InsertEventKind2(param_2);
      }
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffeffff;
    }
    if ((*(uint *)(param_1 + 4) & 0x20000) != 0) {
      iVar4 = *(int *)(*(int *)(iVar3 + 0x118) + 0xa4);
      if ((iVar4 == 0) || ((*(byte *)(iVar4 + 0x18) & 4) != 0)) {
        thunk_Movement_QueueStopStrafe(param_2);
      }
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffdffff;
    }
    if ((*(uint *)(param_1 + 4) & 0x1000) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffffefff;
    }
  }
  if (bVar2) {
    InputControl_ApplyTurn(param_2,iVar3);
    if ((*(uint *)(*(int *)(iVar3 + 0x118) + 0x40) & 0x200000) != 0) {
      InputControl_ApplyPitch(param_2,iVar3);
      return;
    }
  }
  else {
    if ((*(uint *)(param_1 + 4) & 0x40000) != 0) {
      iVar4 = *(int *)(*(int *)(iVar3 + 0x118) + 0xa4);
      if ((iVar4 == 0) || ((*(byte *)(iVar4 + 0x18) & 4) != 0)) {
        thunk_Movement_QueueStopTurn(param_2);
      }
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffbffff;
    }
    if ((*(uint *)(param_1 + 4) & 0x80000) != 0) {
      iVar4 = *(int *)(*(int *)(iVar3 + 0x118) + 0xa4);
      if (((iVar4 == 0) || ((*(byte *)(iVar4 + 0x18) & 4) != 0)) &&
         ((*(uint *)(*(int *)(iVar3 + 0x118) + 0x40) & 0x200000) != 0)) {
        Movement_InputStopPitch(param_2);
      }
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfff7ffff;
    }
  }
  return;
}

