
void __fastcall ZeroCount33c_Seek0_SetIndexMinus1(int param_1)

{
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined4 *)(param_1 + 0x344) = 0;
  CSimpleMessageScrollFrame_BuildLine(0);
  *(undefined4 *)(param_1 + 0x350) = 0;
  *(undefined4 *)(param_1 + 0x344) = 0xffffffff;
  return;
}

