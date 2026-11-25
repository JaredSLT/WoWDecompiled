
void __thiscall VirtualAllocStream_StorePosCallEnd(int param_1,int param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
            (*(uint *)(param_1 + 0x1c) + param_2 & ~*(uint *)(param_1 + 0x1c),0);
  return;
}

