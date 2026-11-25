
int Code_558bec8b_12(int param_1,int param_2)

{
  if (*(uint *)(param_2 + 0x100) < *(uint *)(param_1 + 0x100)) {
    return 1;
  }
  return -(uint)(*(uint *)(param_1 + 0x100) < *(uint *)(param_2 + 0x100));
}

