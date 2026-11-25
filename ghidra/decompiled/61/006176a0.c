
void CPlayerMoveEvent_QueueAt38(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = CPlayerMoveEvent_AllocOrReuse();
  *(undefined4 *)(iVar3 + 0x38) = param_5;
  *(undefined1 *)(iVar3 + 0x4d) = param_3;
  *(undefined4 *)(iVar3 + 0x48) = param_4;
  cVar2 = Movement_HasPendingEvent();
  if (param_6 != 0) {
    CPlayerMoveEvent_CopyMaskedInfo();
  }
  CPlayerMoveEvent_InsertByTime(iVar3);
  Object_RelinkNodeAt118();
  if ((param_6 != 0) && (cVar2 == '\0')) {
    iVar3 = thunk_ObjectMgr_GetFieldD4OrZero();
    uVar1 = *(undefined4 *)(iVar3 + 0x128);
    Movement_SetFacingIfEventMatches(uVar1);
    Movement_StoreFacingDtIfFar(uVar1);
  }
  return;
}

