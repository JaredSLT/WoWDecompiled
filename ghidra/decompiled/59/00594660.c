
void __thiscall Node1e_SetFlagClear1fAddA8(int param_1,int param_2,undefined4 param_3,int param_4)

{
  *(undefined1 *)(param_2 + 0x1e) = 1;
  *(undefined1 *)(param_2 + 0x1f) = 0;
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + param_4;
  return;
}

