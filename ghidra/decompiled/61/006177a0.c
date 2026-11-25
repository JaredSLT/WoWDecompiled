
void CPlayerMoveEvent_QueueVec38(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  
  iVar2 = CPlayerMoveEvent_AllocOrReuse();
  *(undefined1 *)(iVar2 + 0x4d) = param_3;
  *(undefined4 *)(iVar2 + 0x48) = param_4;
  *(undefined4 *)(iVar2 + 0x38) = *param_5;
  *(undefined4 *)(iVar2 + 0x3c) = param_5[1];
  *(undefined4 *)(iVar2 + 0x40) = param_6;
  *(undefined4 *)(iVar2 + 0x44) = param_7;
  cVar1 = Movement_HasPendingEvent();
  uVar3 = extraout_EDX;
  if (param_8 != 0) {
    CPlayerMoveEvent_CopyMaskedInfo();
    uVar3 = extraout_EDX_00;
  }
  CPlayerMoveEvent_InsertByTime(uVar3);
  Object_RelinkNodeAt118();
  if ((param_8 != 0) && (cVar1 == '\0')) {
    iVar2 = thunk_ObjectMgr_GetFieldD4OrZero();
    uVar3 = *(undefined4 *)(iVar2 + 0x128);
    Movement_SetFacingIfEventMatches(uVar3);
    Movement_StoreFacingDtIfFar(uVar3);
  }
  return;
}

