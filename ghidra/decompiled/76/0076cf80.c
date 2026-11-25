
undefined4 __thiscall CSimpleModel_CommandOpcodeIf318Ret1(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x318) != 0) {
    CommandOpcode(0xffffffff,param_2,0xffffffff,param_3,0x3f800000,0,1);
  }
  return 1;
}

