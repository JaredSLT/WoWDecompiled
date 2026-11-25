
void __thiscall Field40_Bit400_ThenForwardArg(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffbff;
    Movement_SetFixedZ800IfArg0(param_2);
    return;
  }
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x400;
  Movement_SetFixedZ800IfArg0(0);
  return;
}

