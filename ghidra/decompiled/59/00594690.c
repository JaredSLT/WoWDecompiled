
undefined4 __thiscall Node1e_SetFlagSlot26bcReturn0(int param_1,int param_2)

{
  *(undefined1 *)(param_2 + 0x1e) = 1;
  *(undefined1 *)(param_2 + 0x1f) = 0;
  *(int *)(param_1 + 0x26bc + *(int *)(*(int *)(param_2 + 8) + 8) * 4) = param_2;
  return 0;
}

