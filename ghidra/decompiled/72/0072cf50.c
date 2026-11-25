
undefined4 __thiscall ReturnOneIfSlot0xb8SetAndSlot200Clear(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0xb8 + param_2 * 4) != 0) && (*(int *)(param_1 + 200 + param_2 * 4) == 0))
  {
    return 1;
  }
  return 0;
}

