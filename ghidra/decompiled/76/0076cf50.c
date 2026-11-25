
void __thiscall CSimpleModel_DispatchCommandIfReady(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x318) != 0) {
    CommandOpcode(0xffffffff,param_2,0xffffffff,0,0x3f800000,0,1);
  }
  return;
}

