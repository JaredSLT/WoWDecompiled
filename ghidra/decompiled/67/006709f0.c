
void __fastcall MapDef_QueueAnim(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(uint *)(param_1 + 8) & 8) != 0) {
    ModelList138_CommandOpcode4(param_2,param_3);
    return;
  }
  if (((*(uint *)(param_1 + 8) & 0x40) != 0) && (*(int *)(param_1 + 0x88) != 0)) {
    CommandOpcode(0xffffffff,param_2,0xffffffff,0,0x3f800000,1,1);
  }
  return;
}

