
void __fastcall CommandOpcode_WhenFourthZero(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_4 == 0) {
    CommandOpcode(param_2,param_3,0xffffffff,0,0x3f800000,0,1);
  }
  return;
}

