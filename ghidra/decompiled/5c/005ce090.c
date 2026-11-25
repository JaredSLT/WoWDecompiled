
int __thiscall SlotStride_ReadMaybeDoubled(int param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x5c) & 1) != 0) {
    return *(int *)(*(int *)(param_1 + 0xa0 + param_2 * 4) + 0xc) << 1;
  }
  return *(int *)(*(int *)(param_1 + 0xa0 + param_2 * 4) + 0xc);
}

