
void __fastcall IfParam1_Store_Param2Times4_And_Stack10Plus8(int param_1,int param_2)

{
  int in_stack_00000010;
  int *in_stack_00000014;
  undefined4 *in_stack_00000018;
  
  if (param_1 == 1) {
    *in_stack_00000014 = param_2 * 4;
    *in_stack_00000018 = *(undefined4 *)(in_stack_00000010 + 8);
  }
  return;
}

