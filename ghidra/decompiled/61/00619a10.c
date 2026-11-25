
void __fastcall Movement_RootWithSpline(int param_1)

{
  Movement_StopAxesThenSetRoot();
  if (*(int *)(param_1 + 0xa4) != 0) {
    Movement_C_CommitSplinePosSetBit1();
  }
  Unit_C_SplineBit4OrSend2c9Unlink(1);
  return;
}

