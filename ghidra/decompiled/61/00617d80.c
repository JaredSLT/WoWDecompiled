
undefined4 __thiscall Movement_C_OpcodeBE_StopTurn(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = Movement_C_MatchOrQueueMove(param_2,param_3,10,0);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = thunk_MoveBasis_Copy10OrientByFlags();
  if ((*(uint *)(param_1 + 0x40) & 0x20ff) == 0) {
    cVar1 = Movement_HasPendingEvent();
    if (cVar1 == '\0') {
      Unit_C_SplineBit4OrSend2c9Unlink(1);
    }
  }
  return uVar3;
}

