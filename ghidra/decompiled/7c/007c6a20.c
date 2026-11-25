
void __thiscall Movement_C_StoreSplineId28(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xa4) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x28) = param_2;
  }
  TaxiArcLength(0,0);
  return;
}

