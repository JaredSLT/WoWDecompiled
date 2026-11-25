
void __thiscall CACHEENTRY_ReleaseSlot228AndClear248(int param_1,int param_2,int param_3)

{
  param_3 = param_2 * 0x10 + param_3;
  if (*(int *)(param_1 + 0x228 + param_3 * 4) != 0) {
    CACHEENTRY_ReleaseWhenRefBcHitsZero();
    *(undefined4 *)(param_1 + 0x228 + param_3 * 4) = 0;
  }
  *(undefined4 *)(param_1 + 0x248 + param_3 * 4) = 0;
  return;
}

