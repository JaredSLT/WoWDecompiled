
void __fastcall Movement_C_CommitSplinePosSetBit1(int param_1)

{
  uint *puVar1;
  
  Movement_C_WritePos10IfBeyondLimit(*(int *)(param_1 + 0xa4) + 0x58);
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x20) =
       *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x24);
  puVar1 = (uint *)(*(int *)(param_1 + 0xa4) + 0x18);
  *puVar1 = *puVar1 | 1;
  return;
}

