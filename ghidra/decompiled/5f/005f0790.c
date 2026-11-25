
void __thiscall Player_C_Set1d68FlushOrReleaseStop(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1d68) != param_2) {
    *(int *)(param_1 + 0x1d68) = param_2;
    if (param_2 == 0) {
      uVar3 = 1;
      uVar2 = thunk_ServerLink_TruncTickOrTsc(1);
      Client_GetTickPtr(uVar2);
      InputControl_FlushMoveKeys(uVar2,uVar3);
      return;
    }
    cVar1 = Unit_C_Bit10At110A0OrQword1d28();
    if (cVar1 != '\0') {
      Player_C_ReleaseLoot(0);
    }
    cVar1 = Guid_ReadQwordNonZero();
    if (cVar1 != '\0') {
      ActivePlayer_StopAttackAndCancelCast();
    }
  }
  return;
}

