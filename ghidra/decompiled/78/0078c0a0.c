
void __thiscall OnFlag1_Write_PtrPlus8_PlusIndex_And_PtrPlusC(int param_1)

{
  int *in_stack_00000010;
  undefined4 *in_stack_00000014;
  int *in_stack_00000018;
  
  if (param_1 == 1) {
    *in_stack_00000018 = *(int *)(*in_stack_00000010 + 8) + in_stack_00000010[1];
    *in_stack_00000014 = *(undefined4 *)(*in_stack_00000010 + 0xc);
  }
  return;
}

