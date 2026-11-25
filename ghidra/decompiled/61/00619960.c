
undefined4 __thiscall Movement_ApplySetPitch(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Movement_C_MatchOrQueueMove(param_2,param_3,0x11,*(undefined4 *)(param_3 + 0x34));
  if (iVar2 != 0) {
    if ((*(uint *)(param_1 + 0x40) & 0x20ff) == 0) {
      cVar1 = Movement_HasPendingEvent();
      if (cVar1 == '\0') {
        Unit_C_SplineBit4OrSend2c9Unlink(1);
      }
    }
    return 1;
  }
  return 0;
}

