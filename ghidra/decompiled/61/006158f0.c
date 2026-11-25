
undefined4 __fastcall Movement_HasPendingEvent(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  return CONCAT31((int3)(uVar1 >> 8),uVar1 != 0);
}

