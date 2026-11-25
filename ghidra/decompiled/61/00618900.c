
void __thiscall Movement_MaskFlags40_FillFacing(int param_1,undefined4 param_2,int param_3)

{
  *(uint *)(param_3 + 0x10) = *(uint *)(param_1 + 0x40) & 0x75a07dff;
  Movement_FillFacingAndTransport(param_2,param_3);
  return;
}

