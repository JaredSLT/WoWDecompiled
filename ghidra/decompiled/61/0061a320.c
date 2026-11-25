
undefined4 __thiscall Movement_ApplyStopPitch(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = Movement_C_MatchOrQueueMove(param_2,param_3,0xd,0);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = thunk_MoveBasis_Copy10OrientByFlags_2();
  if ((*(uint *)(param_1 + 0x40) & 0x20ff) == 0) {
    cVar1 = Movement_HasPendingEvent();
    if (cVar1 == '\0') {
      Unit_C_SplineBit4OrSend2c9Unlink(1);
    }
  }
  return uVar3;
}

