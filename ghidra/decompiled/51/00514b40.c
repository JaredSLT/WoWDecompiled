
bool __fastcall InputControl_RecentMouseMove(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  iVar2 = InputControl_MouseMoveElapsed(uVar1);
  if (iVar2 == 0) {
    return false;
  }
  iVar2 = Field34_ReturnIndexedDwordIfLe14();
  return (uint)(iVar2 - *(int *)(param_1 + 0x10)) < 2;
}

