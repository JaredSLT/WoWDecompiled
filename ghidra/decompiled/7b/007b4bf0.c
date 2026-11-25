
void __thiscall StoreA8_IfAboveGlobalElseZero(int param_1,float param_2)

{
  if (DAT_007ffd74 < param_2) {
    *(float *)(param_1 + 0xa8) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return;
}

