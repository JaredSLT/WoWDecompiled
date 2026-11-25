
void __fastcall DynamicObject_C_QueueAnim(int param_1)

{
  if ((*(byte *)(param_1 + 400) & 2) != 0) {
    CommandOpcode(0xffffffff,0x9e,0xffffffff,0,0x3f800000,1,1);
    return;
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
    return;
  }
  CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
  return;
}

