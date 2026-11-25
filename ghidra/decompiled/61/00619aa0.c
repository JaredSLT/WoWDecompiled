
void __fastcall Movement_ApplyFlagsOrRelink118(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((((*(int *)(param_1 + 0xa4) == 0) ||
       (uVar1 = *(uint *)(*(int *)(param_1 + 0xa4) + 0x18), (uVar1 & 4) != 0)) ||
      ((uVar1 & 0x200) == 0)) && ((*(uint *)(param_1 + 0x40) & 0x800) == 0)) {
    Movement_Relink118IfLive();
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x40);
  if (((uVar1 & 0x2000) == 0) || (*(float *)(param_1 + 0xa0) == DAT_007ffd74)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  Movement_ClearFallBits6000();
  Movement_Clear1f8000XorLow4();
  iVar3 = thunk_ObjectMgr_GetFieldD4OrZero();
  Movement_ApplyFlagChanges(*(undefined4 *)(iVar3 + 0x128),0,uVar1 & 0xfffff7ff,uVar4,0);
  if ((*(uint *)(param_1 + 0x40) & 0x20ff) == 0) {
    cVar2 = Movement_HasPendingEvent();
    if (cVar2 == '\0') {
      Unit_C_SplineBit4OrSend2c9Unlink(1);
    }
  }
  return;
}

