
void __thiscall WalkField330DownToNonzero(int param_1,int param_2)

{
  do {
    param_2 = param_2 + -1;
    if (param_2 < 0) {
      return;
    }
  } while (*(int *)(*(int *)(param_1 + 0x330) + param_2 * 4) == 0);
  return;
}

