
void __fastcall Unit_C_QueueAnimIdBeOr0(int param_1)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0xb2c) != 0) {
    cVar1 = ReturnOneIfNonNullAndField8Set();
    if (cVar1 != '\0') {
      CommandOpcode(0xffffffff,0xbe,0xffffffff,0,0x3f800000,1,1);
      return;
    }
    CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
  }
  return;
}

