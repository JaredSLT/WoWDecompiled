
void __fastcall FrameScript_EventObject_Release(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      FrameScript_ClearEventObject();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AVFrameScript_EventObject___00872990,0xfffffffe,0);
  }
  return;
}

