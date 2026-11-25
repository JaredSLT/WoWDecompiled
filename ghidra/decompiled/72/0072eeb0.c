
void __thiscall LCDStreamingText_SetElapsedFromTick(int param_1,int param_2)

{
  *(int *)(param_1 + 0x40) = param_2 - *(int *)(param_1 + 0x50);
  return;
}

