
undefined4 __thiscall Movement_C_OpcodeB7_Stop(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  iVar3 = Movement_C_MatchOrQueueMove(param_2,param_3,2,0);
  if (iVar3 != 0) {
    iVar3 = Movement_C_ClearForwardBack(uVar1);
    if ((iVar3 != 0) && ((*(uint *)(param_1 + 0x40) & 0xc) == 0)) {
      if ((*(uint *)(param_1 + 0x40) & 0x20ff) == 0) {
        cVar2 = Movement_HasPendingEvent();
        if (cVar2 == '\0') {
          Unit_C_SplineBit4OrSend2c9Unlink(1);
        }
      }
      return 1;
    }
  }
  return 0;
}

