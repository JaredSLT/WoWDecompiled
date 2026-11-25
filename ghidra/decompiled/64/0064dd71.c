
void __fastcall OrParam1IntoParam2(uint param_1,uint *param_2)

{
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  (&stack0x00000004)[param_1] = (&stack0x00000004)[param_1] | (byte)param_1;
  *param_2 = *param_2 | param_1;
  SErr_FormatShowCrashDialog(in_stack_00000010,in_stack_0000001c,&stack0x00000020,in_stack_00000014,
               in_stack_00000018);
  return;
}

