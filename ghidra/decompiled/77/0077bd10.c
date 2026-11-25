
int __thiscall Field330LowWordPlusIndex(int param_1,int param_2)

{
  return (*(uint *)(*(int *)(param_1 + 0x330) + param_2 * 4) & 0xffff) + param_2;
}

