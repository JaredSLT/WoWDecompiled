
undefined4 __thiscall AddressList_NodeAt(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 0x20) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x24) + (param_2 % *(uint *)(param_1 + 0x20)) * 4);
}

