
void CommandOpcode_WhenSecondZeroAndFourthLive(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  if (((param_2 == 0) && (param_4 != (int *)0x0)) && (*param_4 != 0)) {
    CommandOpcode(0xffffffff,param_1,0xffffffff,0,0x3f800000,1,1);
  }
  return;
}

